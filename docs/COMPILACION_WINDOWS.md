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
