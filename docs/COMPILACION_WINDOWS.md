# Compilación nativa de Sodoku C++ v0.9.5 en Windows

Con Windows PowerShell 5.1 y MinGW-w64, desde la carpeta `scripts`, sin administrador:

```powershell
.\build_windows.ps1
```

El script resuelve la raíz desde `$PSScriptRoot`. Busca `C:\msys64\mingw64\bin\g++.exe` y después `g++.exe` en PATH. Admite rutas con espacios. Compila archivos.cpp, pantalla.cpp, varios.cpp, Sodoku.cpp y backdoor.cpp con `-std=c++17 -Wall -Wextra -pthread -static -lwinpthread`. No cambia el directorio ni las políticas de seguridad. Restaura PATH incluso al fallar. No ejecuta el juego.

Sin `-OutputPath`, escribe en `src\sodoku.exe`. Primero compila a un temporal en el mismo directorio. Comprueba de inmediato el código de salida, el tamaño y las firmas MZ y PE. Esto comprueba la cabecera, no la firma digital ni la ejecución. Si existe el destino usa `File.Replace` con respaldo transitorio. Si el archivo está en uso, cerrá el juego y reintentá. Nunca borra primero el ejecutable anterior. Un destino explícito se protege incluso si se crea durante la compilación. Los destinos relativos se resuelven desde la carpeta de invocación.

Ejemplo con ambos parámetros opcionales y destino nuevo:

```powershell
.\build_windows.ps1 -CompilerPath 'C:\msys64\mingw64\bin\g++.exe' -OutputPath (Join-Path $env:TEMP ([guid]::NewGuid().ToString() + '.exe'))
```

## Qué se comprobó en Windows

El autor ejecutó el nuevo script sin parámetros en un HP OMEN con Windows 11, Windows PowerShell 5.1 y MinGW-w64 GCC 15.2.0. La compilación sobre los fuentes de `e380663` terminó en `src/sodoku.exe`. El autor aceptó este alcance el 29/12/2026 para distribuir las fuentes.

Los 11 controles de error y sustitución de esta revisión se realizaron con un compilador simulado bajo PowerShell en Linux. Queda sin verificar el bloqueo real de un ejecutable en Windows con esta revisión. Las pruebas de la versión anterior se registran por separado.

## Cómo repetir las pruebas de protección

Usá una copia de prueba sin datos ni ejecutables personales. Ejecutá cada instrucción desde `scripts` en la misma consola.

1. Primera compilación y recompilación. Comprobar dos éxitos, tamaño positivo y conservación del entorno.

```powershell
$ruta=$env:PATH; $dir=$PWD.Path; .\build_windows.ps1; .\build_windows.ps1; Get-Item ..\src\sodoku.exe; ($ruta -ceq $env:PATH) -and ($dir -ceq $PWD.Path)
```

2. Forzar un compilador ausente y un destino explícito ocupado. Esperar dos errores y el mismo hash.

```powershell
$exe=(Resolve-Path ..\src\sodoku.exe).Path; $previo=(Get-FileHash $exe).Hash; .\build_windows.ps1 -CompilerPath '.\inexistente.exe'; .\build_windows.ps1 -OutputPath $exe; $previo -eq (Get-FileHash $exe).Hash
```

3. Bloquear el archivo para escritura y reemplazo sin ejecutar el juego. Esperar error claro, hash intacto, PATH y carpeta sin cambios, y ninguna ruta temporal.

```powershell
$f=[IO.File]::Open($exe,'Open','Read','Read'); try { .\build_windows.ps1 } finally { $f.Dispose() }; ($previo -eq (Get-FileHash $exe).Hash) -and ($ruta -ceq $env:PATH) -and ($dir -ceq $PWD.Path); Get-ChildItem ..\src -Force -Filter '.sodoku-*'
```

4. En la copia descartable, provocar un error de compilación con un fuente inválido, confirmar que el hash se conserva y descartar solo la copia. Registrar resultado y versión. Ante un bloqueo de seguridad, registrar la limitación sin desactivar protecciones.

Las pruebas reales anteriores se detallan en el [registro](incidencias/REGISTRO_FINALIZACION_V14.md). Los scripts históricos .sh se conservan. La distribución de binarios sigue suspendida.

## Procedimiento histórico del 23/12/2026, sustituido para v0.9.5

# Compilación nativa Windows — OBS-P4-07 a 11

Programa v0.9.4; revisión del 23/12/2026; DIRECTIVAS v1.6. Este procedimiento permite compilar para pruebas; no distribuye ejecutables.

## Uso en Windows PowerShell 5.1

Desde la raíz del proyecto, como usuario normal, en una sola línea física:

```powershell
& ".\scripts\build_windows.ps1" -OutputPath "$env:TEMP\Sodoku-Pruebas\sodoku-obs-07-11.exe"
```

También se puede invocar sin parámetros para crear una carpeta temporal exclusiva. Ejemplo con rutas que contienen espacios:

```powershell
& "D:\Mis proyectos\Sodoku-cpp\scripts\build_windows.ps1" -CompilerPath "C:\msys64\mingw64\bin\g++.exe" -OutputPath "D:\Pruebas Sodoku\sodoku-nuevo.exe"
```

No requiere administrador, `Set-ExecutionPolicy` ni cambios de seguridad. Si el entorno impide ejecutar el script, registrar la restricción y el resultado NO VERIFICADA, sin desactivar protecciones. El script no inicia el juego. Para repetir la compilación, usar otro destino si el anterior ya existe.

## Contrato

- La raíz se resuelve desde `PSScriptRoot`; no cambia el directorio del usuario. Un destino relativo se interpreta respecto del directorio desde el que se invoca el script.
- `CompilerPath` es opcional. Si no se indica, se busca `C:\msys64\mingw64\bin\g++.exe` y luego `g++.exe` en `PATH`.
- Se usan los cinco archivos reales de `src`: `archivos.cpp`, `pantalla.cpp`, `varios.cpp`, `Sodoku.cpp` y `backdoor.cpp`.
- Argumentos: `-std=c++17 -Wall -Wextra -pthread`; después de los fuentes, `-static -lwinpthread`.
- `PATH` se ajusta temporalmente al directorio del compilador y se restaura en `finally`, tanto ante éxito como ante error.
- Se comprueba la variable automática `LASTEXITCODE` inmediatamente después del compilador; el éxito previo de un comando Git no acredita la compilación.
- Se usa un archivo temporal único en el directorio de destino. Solo se anuncia éxito tras obtener código `0` y un archivo nuevo no vacío. `File.Move` con dos argumentos rechaza la sobrescritura, incluso ante una colisión tardía. Solo se elimina el temporal propio.
- Si falta el compilador, no arranca, falla, no produce archivo, genera uno vacío o el destino ya existe, se devuelve error. No se anuncia un éxito falso ni se alteran los binarios del autor, las partidas o el ranking.
- La salida predeterminada queda fuera del repositorio. No incorporar ejecutables, instaladores ni artefactos. Se conservan `scripts/build_linux.sh` y `scripts/build_windows.sh` como auxiliares históricos; el `.sh` de Windows corresponde a compilación cruzada, no al flujo nativo PowerShell.

## Evidencia y límites

El autor ejecutó MinGW en Windows 11 real sobre la base `3f0dd77` el 22/12/2026. Eso no certifica este script ni el código de OBS-P4-07 a 11. Se acreditaron 12 ensayos de PowerShell Core 7.4.6 en Linux con compilador simulado: ausencia, fallo y error de arranque del compilador; ejecutable previo; código `0` sin archivo o con archivo vacío; rutas con espacios, búsqueda en `PATH`, destinos relativos y predeterminados; restauración de `PATH` y colisión tardía. Los ejecutables de esas simulaciones son datos ficticios, no binarios Windows. La sintaxis se diseñó para PowerShell 5.1; **Windows PowerShell 5.1 y la nueva compilación MinGW real siguen PENDIENTES DE VERIFICACIÓN**.

[Registro manual y evaluación](incidencias/REGISTRO_FINALIZACION_V14.md); [script](../scripts/build_windows.ps1). La publicación, firma y distribución del ejecutable requieren aprobación separada. El único informe consolidado se entrega externamente en `/workspace/INFORME_IMPLEMENTACION_OBS_P4_07_A_11_20261223.txt`; no se crea un enlace a un archivo que todavía no está incorporado al repositorio.

## Aceptación mínima en OMEN — pendiente

Estimación: 20–25 minutos con MinGW-w64 instalado y datos ficticios preparados; las instalaciones o restricciones de seguridad requieren tiempo adicional.

1. Prioridad alta, 5 min: abrir Windows PowerShell 5.1 sin administrador e invocar el script desde otra carpeta, con rutas con espacios y un destino nuevo fuera del repositorio. Comprobar el resultado exitoso, un ejecutable nuevo no vacío, el mismo directorio de trabajo y `PATH` restaurado.
2. Prioridad alta, 5 min: comprobar destino existente, compilador ausente y fallo de compilación en una copia ficticia. Debe fallar sin anunciar éxito ni alterar el ejecutable previo. No modificar fuentes originales ni políticas de seguridad.
3. Prioridad alta, 6–8 min: ejecutar manualmente el binario nuevo y comprobar textos, caracteres, colores de valores y fijas vacías, fijación sin pendientes y editor. Revisar S/N completas, `2` de [12] y `100` autorizado en una sesión descartable. El script nunca ejecuta el juego automáticamente.
4. Prioridad alta, 4–7 min: victoria de prueba, pregunta exacta, X, error, una pausa, reintento y S/N; preservar resumen, ranking y tablero. Registrar el hash del ejecutable y las versiones del compilador y PowerShell, junto con los resultados del estado nuevo.

Estos recorridos todavía no están acreditados en Windows real. Un bloqueo del sistema se registra como NO VERIFICADA sin desactivar protecciones. No sustituirlos por los cuatro recorridos históricos sobre la base `3f0dd77`.
