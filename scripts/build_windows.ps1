# Compatible con Windows PowerShell 5.1. No ejecuta el juego ni requiere administrador.
[CmdletBinding()]
param(
    [string]$OutputPath,
    [string]$CompilerPath
)

$ErrorActionPreference = 'Stop'
$previousPath = $env:PATH
$temporaryExecutable = $null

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

    if ([string]::IsNullOrWhiteSpace($OutputPath)) {
        $outputDirectory = Join-Path ([System.IO.Path]::GetTempPath()) ('Sodoku-cpp-build-' + [guid]::NewGuid().ToString('N'))
        $OutputPath = Join-Path $outputDirectory 'sodoku.exe'
    } elseif (-not [System.IO.Path]::IsPathRooted($OutputPath)) {
        $OutputPath = Join-Path (Get-Location).Path $OutputPath
    }
    $destination = [System.IO.Path]::GetFullPath($OutputPath)
    if (Test-Path -LiteralPath $destination) {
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

    # Move de dos argumentos rechaza destinos existentes, incluso ante una colision tardia.
    [System.IO.File]::Move($temporaryExecutable, $destination)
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
