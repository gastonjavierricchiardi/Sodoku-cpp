# Compatible con Windows PowerShell 5.1. No ejecuta el juego ni requiere administrador.
[CmdletBinding()]
param(
    [string]$OutputPath,
    [string]$CompilerPath
)

$ErrorActionPreference = 'Stop'
$previousPath = $env:PATH
$temporaryExecutable = $null
$defaultOutput = -not $PSBoundParameters.ContainsKey('OutputPath')
$backup = $null

try {
    $projectRoot = [System.IO.Path]::GetFullPath((Join-Path $PSScriptRoot '..'))
    $sourceNames = @('archivos.cpp', 'pantalla.cpp', 'varios.cpp', 'Sodoku.cpp', 'backdoor.cpp')
    $sources = @()
    foreach ($sourceName in $sourceNames) {
        $sourcePath = Join-Path (Join-Path $projectRoot 'src') $sourceName
        if (-not (Test-Path -LiteralPath $sourcePath -PathType Leaf)) {
            throw "No existe el fuente: $sourcePath"
        }
        $sources += $sourcePath
    }

    if ([string]::IsNullOrWhiteSpace($CompilerPath)) {
        $knownCompiler = 'C:\msys64\mingw64\bin\g++.exe'
        if (Test-Path -LiteralPath $knownCompiler -PathType Leaf -ErrorAction SilentlyContinue) {
            $CompilerPath = $knownCompiler
        } else {
            $compilerCommand = Get-Command 'g++.exe' -CommandType Application -ErrorAction SilentlyContinue | Select-Object -First 1
            if ($null -eq $compilerCommand) {
                throw 'No se encuentra g++.exe de MinGW-w64 en la ruta conocida ni en PATH.'
            }
            $CompilerPath = $compilerCommand.Source
        }
    }
    if (-not (Test-Path -LiteralPath $CompilerPath -PathType Leaf)) {
        throw "No existe el compilador: $CompilerPath"
    }
    $compiler = (Get-Item -LiteralPath $CompilerPath).FullName

    if ($defaultOutput) {
        $OutputPath = Join-Path (Join-Path $projectRoot 'src') 'sodoku.exe'
    } elseif ([string]::IsNullOrWhiteSpace($OutputPath)) {
        throw 'OutputPath no puede estar vacio.'
    } elseif (-not [System.IO.Path]::IsPathRooted($OutputPath)) {
        $OutputPath = Join-Path (Get-Location).Path $OutputPath
    }
    $destination = [System.IO.Path]::GetFullPath($OutputPath)
    if (-not $defaultOutput -and (Test-Path -LiteralPath $destination)) {
        throw "El destino ya existe; no se sobrescribira: $destination"
    }
    $outputDirectory = [System.IO.Path]::GetDirectoryName($destination)
    [System.IO.Directory]::CreateDirectory($outputDirectory) | Out-Null
    $temporaryExecutable = Join-Path $outputDirectory ('.sodoku-' + [guid]::NewGuid().ToString('N') + '.exe')

    # PATH cambia solo durante esta compilacion, para encontrar las herramientas de MinGW.
    $compilerDirectory = [System.IO.Path]::GetDirectoryName($compiler)
    $env:PATH = $compilerDirectory + [System.IO.Path]::PathSeparator + $previousPath
    $compilerArguments = @('-std=c++17', '-Wall', '-Wextra', '-pthread') + $sources + @('-static', '-lwinpthread', '-o', $temporaryExecutable)
    $global:LASTEXITCODE = $null
    & $compiler @compilerArguments
    $compilerExitCode = $global:LASTEXITCODE
    if ($null -eq $compilerExitCode -or $compilerExitCode -ne 0) {
        throw "La compilacion fallo; codigo del compilador: $compilerExitCode"
    }
    if (-not (Test-Path -LiteralPath $temporaryExecutable -PathType Leaf)) {
        throw 'El compilador no genero un ejecutable nuevo.'
    }
    if ((Get-Item -LiteralPath $temporaryExecutable -Force).Length -le 0) {
        throw 'El ejecutable nuevo esta vacio.'
    }

    # Verificar las firmas DOS y PE antes de sustituir el ejecutable anterior.
    $reader = [System.IO.BinaryReader]::new([System.IO.File]::OpenRead($temporaryExecutable))
    try {
        if ($reader.BaseStream.Length -lt 64 -or $reader.ReadUInt16() -ne 0x5A4D) {
            throw 'La salida no es un ejecutable Windows.'
        }
        $reader.BaseStream.Position = 60
        $offset = $reader.ReadInt32()
        if ($offset -lt 64 -or $offset -gt ($reader.BaseStream.Length - 24)) {
            throw 'Cabecera PE incompleta.'
        }
        $reader.BaseStream.Position = $offset
        if ($reader.ReadUInt32() -ne 0x4550) {
            throw 'Firma PE incorrecta.'
        }
    } finally {
        $reader.Dispose()
    }

    if ($defaultOutput -and [System.IO.File]::Exists($destination)) {
        $backup = $temporaryExecutable + '.bak'
        try {
            [System.IO.File]::Replace($temporaryExecutable, $destination, $backup)
        } catch {
            if ([System.IO.File]::Exists($backup) -and -not [System.IO.File]::Exists($destination)) {
                [System.IO.File]::Move($backup, $destination)
            }
            throw "No se pudo reemplazar $destination. Cierre el juego si esta en uso o bloqueado y revise los permisos. $($_.Exception.Message)"
        }
        [System.IO.File]::Delete($backup)
    } else {
        # Un destino explicito nunca se sobrescribe, incluso ante una colision tardia.
        [System.IO.File]::Move($temporaryExecutable, $destination)
    }
    Write-Output "Compilacion completada: $destination"
} catch {
    [Console]::Error.WriteLine('Error de compilacion: ' + $_.Exception.Message)
    exit 1
} finally {
    $env:PATH = $previousPath
    if ($temporaryExecutable -and (Test-Path -LiteralPath $temporaryExecutable -PathType Leaf)) {
        Remove-Item -LiteralPath $temporaryExecutable -Force -ErrorAction SilentlyContinue
    }
}
