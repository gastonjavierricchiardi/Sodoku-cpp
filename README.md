# Sodoku C++ v0.9.5

Juego de consola en C++17 con ingreso libre, modo competitivo, guardado de partidas y ranking. Esta versión del 29 de diciembre de 2026 incluye código fuente, documentación y scripts de compilación. La distribución de ejecutables queda pendiente de la firma digital.

[Notas de v0.9.5](docs/NOTAS_v0.9.5.md) · [Compilación Windows](docs/COMPILACION_WINDOWS.md) · [Diagramas](docs/diagramas/README.md) · [Validación y pendientes](docs/incidencias/REGISTRO_FINALIZACION_V14.md).

## Compilar en Linux o Zorin OS

Desde la raíz, con GCC y un directorio de salida nuevo, para probar sin mezclar datos con partidas anteriores:

```bash
destino=$(mktemp -d) && g++ -std=c++17 -Wall -Wextra -pthread src/archivos.cpp src/pantalla.cpp src/varios.cpp src/Sodoku.cpp src/backdoor.cpp -o "$destino/sodoku" && (cd "$destino" && ./sodoku)
```

El programa busca partidas y ranking en el directorio de ejecución. Conservá ese directorio si querés reanudar la prueba. El script histórico `scripts/build_linux.sh` genera `sodoku` en la raíz.

## Compilar en Windows 11

En Windows PowerShell 5.1, desde la carpeta `scripts`:

```powershell
.\build_windows.ps1
```

Con MinGW-w64, el destino predeterminado es `src/sodoku.exe`. Cerrá el juego antes de recompilar. Un destino explícito existente se rechaza.

## Antecedentes de v0.9.4

Las instrucciones y los estados que siguen corresponden a versiones anteriores. Para v0.9.5 usá las instrucciones de arriba.

> **Revisión vigente OBS-P4-07 a 11 — 23/12/2026.** Programa v0.9.4; DIRECTIVAS v1.6. Los cambios nuevos se verificaron automáticamente y su aceptación manual sigue pendiente. El autor validó la base `3f0dd77` en Zorin OS y Windows 11 entre el 21 y el 22/12/2026; esa evidencia no certifica los cambios nuevos ni el script para PowerShell 5.1. Se conservan 15 incidencias cerradas y 5 pendientes, sin publicación. Las secciones fechadas anteriores mantienen su carácter histórico.

# Sodoku C++

> **P4 + D10 — normalizacion autorizada aplicada el 15/12/2026.** Se conservan P4, v0.9.4, DIRECTIVAS v1.4 y el balance15cerradas/5pendientes. Validacion manual y Windows real pendientes; sin cierre o publicacion.

> **CIERRE DEFINITIVO DEL PAQUETE 3 — registro del 14/12/2026 UTC.** El autor aprueba la validación manual en DELL/Zorin OS y autoriza cerrar **ARQ-05, ARQ-06, ARQ-07 y ARQ-16** sobre la implementación publicada en 0dfe0c97a1973d3dfa97653b3e6b98d52ed7d6b5. **20 registros originales = 15 cerradas y 5 pendientes**. **Windows real PENDIENTE para la validación integral**, sin bloquear este cierre ni agregar una incidencia. Programa v0.9.4 y DIRECTIVAS v1.4 conservados. Código, estética, datos y 35 cuerpos Mermaid intactos; no se repiten compilaciones o pruebas. Publicación documental autorizada solo en integration/backdoor-17-18; sin PR, merge a main ni paquete 4. La fecha exacta de las pruebas manuales no fue informada; las secciones fechadas y los TXT anteriores mantienen su contexto histórico. [Informe de cierre definitivo](docs/informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_3_20261214.txt).

Proyecto de Sudoku por consola en C++, con modo de juego competitivo, persistencia de partidas, validaciones lógicas y herramientas internas de administración.

## Estado del proyecto

Este repositorio está activo y versionado con Git/GitHub.

### Importante

- La compilación habitual del proyecto se hace **desde consola**.
- Los scripts de `scripts/` existen, pero deben considerarse auxiliares.
- La fuente real del proyecto está en `src/`.

## Estructura actual

```text
Sodoku-cpp/
├── src/        # código fuente y headers del proyecto
├── include/    # reservado / actualmente sin uso relevante
├── scripts/    # scripts auxiliares de compilación y verificación
├── docs/       # changelog, convenciones, directivas y UX
├── README.md
├── LICENSE
└── .gitignore
```

## Código fuente principal

Actualmente el proyecto compila con estos archivos fuente:

- `src/archivos.cpp`
- `src/pantalla.cpp`
- `src/varios.cpp`
- `src/Sodoku.cpp`
- `src/backdoor.cpp`

Y utiliza sus headers correspondientes dentro de `src/`.

## Compilación manual recomendada

### Linux / Zorin OS

Desde la raíz del proyecto:

```bash
g++ -std=c++17 -Wall -Wextra \
    src/archivos.cpp src/pantalla.cpp src/varios.cpp src/Sodoku.cpp src/backdoor.cpp \
    -o sodoku
```

Ejecutar:

```bash
./sodoku
```

---

### Windows con MinGW-w64 (MSYS2 o cross-compile)

> **Validación multiplataforma pendiente — 11/12/2026.** El autor cerró el paquete 2
> sobre 30deece tras compilación y validación manual satisfactorias en DELL/Zorin OS.
> La compilación REAL en Windows de esta revisión permanece **PENDIENTE**;
> las instrucciones siguientes y las sondas sintéticas no acreditan ese resultado.
> Es un seguimiento separado, sin nueva incidencia ni reapertura del cierre.
> [Cierre y balance vigentes](docs/incidencias/REGISTRO_FINALIZACION_V14.md).
> [Informe de cierre definitivo](docs/informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt).


#### Opción habitual 64 bits

```bash
x86_64-w64-mingw32-g++ -std=c++17 -Wall -Wextra -pthread \
    src/archivos.cpp src/pantalla.cpp src/varios.cpp src/Sodoku.cpp src/backdoor.cpp \
    -static -lwinpthread \
    -o sodoku.exe
```

#### Opción 32 bits

```bash
i686-w64-mingw32-g++ -std=c++17 -Wall -Wextra \
    src/archivos.cpp src/pantalla.cpp src/varios.cpp src/Sodoku.cpp src/backdoor.cpp \
    -static \
    -o sodoku_32bit.exe
```

## Scripts auxiliares

Los scripts de la carpeta `scripts/` deben reflejar esta estructura real del proyecto:

- los fuentes están en `src/`
- la compilación no debe asumir `.cpp` en la raíz

Si un script no coincide con esto, debe corregirse antes de usarse como referencia.

## Documentación

En `docs/` se conserva documentación de trabajo del proyecto:

- `CHANGELOG_Sodoku_C++.md`
- `CHANGELOG_Sodoku_C++Historico.md`
- `CONVENCIONES.md`
- `DIRECTIVAS.md`
- `UX.md`

## Licencia

Este proyecto se distribuye bajo licencia **MIT**. Ver archivo `LICENSE`.

## Seguimiento de validacion — paquete 3 local

La implementación local del paquete3 sobre1fe4276 conserva v0.9.4. La compilación
real en Windows sigue PENDIENTE; las pruebas Linux y los35 Mermaid no la sustituyen.
Cierre de incidencias pendiente del autor. No se inicia paquete4.


## Ajuste puntual de victoria P3 — 12/12/2026

Se corrige el orden temporal dentro de jugarPartida: despues de escribir un
valor OK se compara MATRIZ con SOLUCION; si completa la partida se captura el
instante final, se acumula una sola vez y se pone tsSesionInicio=0 ANTES del
aviso rojo de numero agotado y su MSGPAUSA. El aviso, su pausa, colores,
mascara y navegacion conservan el orden visible anterior. S/C se actualizan
en el punto de cierre posterior al aviso, como antes.

El resumen y el ranking reutilizan ese instante y total, sin otra suma ni
lectura de reloj tras el Enter. La espera de iniciales y el Enter final tampoco
se incluyen. Sin victoria, el aviso no cierra el segmento y suspender sigue
acumulando normalmente. EOF durante el aviso o iniciales no duplica tiempo
ni fabrica un score. No hay funciones o globales nuevas; tiempoFin se reutiliza
en el alcance de la iteracion.

Verificacion actual: P3-T01–T22 (174 registros normales,173 procesos y una
comprobacion reutilizada),25 ASan/UBSan,10 controles focalizados y seis recorridos
completos (cinco por pipe y uno por PTY con reloj real). En el PTY se demoraron
2,2s en el aviso,2,2s en iniciales y2,2s en el Enter final: resumen/score346s,
correspondientes a345 anteriores+1 de sesion, timestamp del ultimo valor.
35 Mermaid se verifican sin agregar bloques; FL-05 y ED-01B reflejan el orden.
Windows real y cierre del autor siguen PENDIENTES; balance11/9. Sin commit,
push,PR,merge ni cierre de incidencias.


## Cierre definitivo del paquete 3 — registro 14/12/2026

El autor confirma compilación sin advertencias, acumulación y recuperación de tiempos,
cancelación/confirmación de reemplazo, rechazo de archivos defectuosos, reconstrucción
válida de SOLUCION antigua, igualdad de duración entre resumen/ranking, contador
de agotados correcto y guardados satisfactorios. Es evidencia comunicada por el autor,
no una nueva ejecución de Codex ni un número de ensayos independientes.

ARQ-05/06/07/16 quedan CERRADAS dentro del alcance aprobado de paquete 3.
La reserva D11 queda aceptada en su política autorizada: reconstrucción competitiva
ausente/toda cero, sin atribuir solución original o única; referencias competitivas
parciales o defectuosas se rechazan, preservando fijas vacías, partidas libres y
referencias completas válidas.
No se altera ninguna regla al registrar este cierre. Balance: 15 cerradas y 5 pendientes de 20 originales;
Windows real sigue PENDIENTE para validación integral. O12 histórico 14/17 más 3 parciales,
BD-02.2.A 15/18 y otros seguimientos conservan su alcance, sin cierres por inferencia.

## Paquete 4 — implementacion tecnica 15/12/2026; aceptacion pendiente

Base 9ea43f3c7402c50f35170601057fcec8d42dac2f, rama integration/backdoor-17-18.
Prevalecen las decisiones definitivas del autor: D02 solo terminal, D04 publico
en ambos modos, D06 reservas [14]/[19] conservadas. Programa v0.9.4 / DIRECTIVAS v1.4;
v0.9.5 se establecera solo tras validacion integral/publicacion autorizada.
Registro P4 previo a D10 (el cierre de incidencias sigue pendiente):20 originales = 15 cerradas
y 5 pendientes (ARQ-08/12/13/17/18). Windows real PENDIENTE; O12 historico 14/17
mas 3 parciales y BD-02.2.A 15/18 se conservan, sin certificar pruebas adicionales.
Informe unico externo: INFORME_IMPLEMENTACION_PAQUETE_4_20261215.txt en /workspace/;
no se agrega un enlace ficticio a un TXT aun no incorporado al repositorio.
TXT historicos y sus etiquetas Lnnn intactos; la nueva trazabilidad los complementa.

P4 conserva GCC C++17 -Wall -Wextra -pthread, v0.9.4 y DIRECTIVAS v1.4.
Las consultas/metadatos/presentacion implementadas no son publicacion 0.9.5 ni
certificacion Windows. Documentacion vigente en docs/diagramas y DIRECTIVAS;
el inventario inicial fue aprobado y sus15renombrados se aplican en D10, descrito abajo.

## D10 — normalizacion de15identificadores, 15/12/2026

Se actualizan nombres y referencias vigentes, conservando registros previos e informes historicos.

[Tabla completa de15renombrados autorizados y alcance](docs/CONVENCIONES.md#d10-normalizacion-autorizada).

La global CARACTERPAUSA se conserva; solo su parametro homonimo y declaracion
usan caracterPausa. ANCHO es local al menu. scores.txt mantiene nombre y contenido.
Las21modificaciones P4 previas se preservan; pantalla.cpp y varios.h se suman
por referencias necesarias:23archivos modificados, sin stage/commit/publicacion.
La normalizacion no modifica tipos, valores, funciones disponibles, algoritmos,
formatos, mensajes, colores o version. Las fichas historicas conservan nombres
originales; los rotulos actuales usan la equivalencia, sin renumerar Lnnn/Fnn.
Balance15cerradas/5pendientes; Windows real y aceptacion manual pendientes.
Informe unico externo: INFORME_NORMALIZACION_D10_PAQUETE_4_20261215.txt.
El informe P4 anterior se conserva integro; no se agregan enlaces a un TXT externo
aun no incorporado al repositorio.

## Revisión OBS-P4-07 a 11 — 23/12/2026

Las decisiones Sí/No usan una pregunta estándar y exigen respuestas completas; el contexto se presenta antes de preguntar. La pregunta posterior al ranking conserva su excepción expresa. Cuando no quedan números libres por fijar, se muestra un aviso y una sola pausa, sin pedir confirmación ni volver a fijar las celdas. Las vistas administrativas distinguen números blancos y verdes, `F` y guion. BackDoor [12] conserva `2 = Salir` como vía independiente. No cambian la autenticación, la continuidad, el algoritmo de resolución, los formatos ni la versión v0.9.4.

Compilación nativa con PowerShell 5.1: [contrato y ejemplos en una sola línea](docs/COMPILACION_WINDOWS.md) y [script build_windows.ps1](scripts/build_windows.ps1). Se conservan los scripts `.sh`. La alternativa nativa no sobrescribe ejecutables existentes ni inicia el juego. **El autor validó Windows 11 real sobre la base `3f0dd77`; el estado nuevo y el script para PowerShell 5.1 siguen pendientes de validación en ese entorno.**

[Registro de evidencia manual, pendientes y evaluación para publicar fuentes y documentación](docs/incidencias/REGISTRO_FINALIZACION_V14.md). Esta intervención no cierra las cinco incidencias, no publica cambios ni cambia la versión a v0.9.5. Informe consolidado externo: `/workspace/INFORME_IMPLEMENTACION_OBS_P4_07_A_11_20261223.txt`.
