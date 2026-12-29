> **[Sodoku C++ v0.9.5](../NOTAS_v0.9.5.md) · 29/12/2026 · DIRECTIVAS v1.7.** Las secciones fechadas previas documentan versiones anteriores.

Se mantienen los cinco módulos y las dependencias. PowerShell es una herramienta externa de compilación.

# Arquitectura de Sodoku C++

> **P4 + D10 — normalizacion autorizada aplicada el 15/12/2026.** Se conservan P4, v0.9.4, DIRECTIVAS v1.4 y el balance15cerradas/5pendientes. Validacion manual y Windows real pendientes; sin cierre o publicacion.

> **CIERRE DEFINITIVO DEL PAQUETE 3 — registro del 14/12/2026 UTC.** El autor aprueba la validación manual en DELL/Zorin OS y autoriza cerrar **ARQ-05, ARQ-06, ARQ-07 y ARQ-16** sobre la implementación publicada en 0dfe0c97a1973d3dfa97653b3e6b98d52ed7d6b5. **20 registros originales = 15 cerradas y 5 pendientes**. **Windows real PENDIENTE para la validación integral**, sin bloquear este cierre ni agregar una incidencia. Programa v0.9.4 y DIRECTIVAS v1.4 conservados. Código, estética, datos y 35 cuerpos Mermaid intactos; no se repiten compilaciones o pruebas. Publicación documental autorizada solo en integration/backdoor-17-18; sin PR, merge a main ni paquete 4. La fecha exacta de las pruebas manuales no fue informada; las secciones fechadas y los TXT anteriores mantienen su contexto histórico. [Informe de cierre definitivo](../informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_3_20261214.txt).

> **CIERRE DEFINITIVO DEL PAQUETE 2 — 11/12/2026.** El autor confirma validación manual satisfactoria en DELL/Zorin OS sobre 30deece7282a63bf86ca13e9435a358402bc6b62. **ARQ-14, ARQ-15 e INC-EOF-01 CERRADAS; salida administrativa [100] APROBADA**, con nivel >=2 y excluyendo MSGPAUSA. **20 registros originales = 11 cerradas + 9 pendientes**. La compilación real en Windows de esta revisión queda **PENDIENTE de validación multiplataforma**, como seguimiento separado, sin nueva incidencia ni reapertura del cierre. Se conservan el paquete 1, las 45 validaciones aprobadas, los 35 cuerpos Mermaid, O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11. Programa v0.9.4 y DIRECTIVAS v1.4. Esta revisión es exclusivamente documental, sin compilar, ejecutar, commit, push, PR, merge ni inicio del paquete 3. Los apartados fechados anteriores y los TXT conservan sus estados históricos; este cierre prevalece como estado vigente. [Registro y alcance del cierre](../incidencias/REGISTRO_FINALIZACION_V14.md); [implementación y evidencias previas](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt). [Informe de cierre definitivo incorporado](../informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt).

> **Cierre formal del paquete 1 — 09/12/2026.** Base `e72a71d40d30739369b3438d3dd11ee9b763b3d9`. El autor aprueba las validaciones manuales realizadas en DELL, Zorin OS, los días 08 y 09/12/2026, y cierra ARQ-02/03/04 en los recorridos expresamente informados. Balance original: **8 cerradas y 12 pendientes de 20**. BackDoor [7] conserva su aprobación funcional y estética. No se certifican rutas adicionales; O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11 se mantienen aparte, sin impedir el cierre autorizado dentro de su alcance. Código y 35 Mermaid intactos, sin nuevas pruebas. Las menciones anteriores a aceptación P1 pendiente o 15 pendientes son antecedentes del estado previo. Las nuevas observaciones se registran separadamente, sin convertirse en incidencias ni autorizar implementación. Cierre documental local sin commit/push. [Registro vigente](../incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones para futuras intervenciones](../incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md).

> **Actualización vigente — paquete 1, 05/12/2026.** Base `3099d8d9cd445f8ec50c6245eeaacdfa27ec98e9`, cambios locales sin publicar; programa v0.9.4, DIRECTIVAS v1.4. Implementación y validación automatizada dentro del alcance aprobado; revisión/validación manual pendiente. Los apartados fechados H/I/AUD/C/D conservan sus antecedentes, no prevalecen sobre el contrato de paquete 1 descrito al final. Los Mermaid ajustados representan el código local actual; las etiquetas `Lnnn` siguen identificando líneas del TXT histórico, nunca líneas nuevas de fuente. Informe consolidado: [INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt](../informes/INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt).

Estado: Fase A aprobada.

- Versión declarada del programa: **0.9.4**.
- Commit del informe base: **`d9cc5c6904db2f79930b9d5757a04766cd67502d`**.
- Fecha del informe base: **19/11/2026**.
- Fuente técnica base: [INFORME_ARQUITECTURA_SODOKU.txt, L1–L8](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1-L8).
- Código actualizado contrastado: **`5c48cd4889ee3c94813ffea99269ae95ff6b80ee`**.
- Evidencia incremental del **24/11/2026**: [§0, L7–L27](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L7-L27).
- Estado de esta actualización: **aprobada para publicación en `docs/diagramas-sodoku`**.

Esta arquitectura conserva el modelo del informe base y añade el contraste estático de `5c48cd4` mediante el informe incremental. Las relaciones entre módulos permanecen iguales. Las citas al TXT original siguen siendo evidencia histórica de `d9cc5c6`; la actualización de ubicaciones se consulta por separado. Su ejecución en cada camino y su vigencia posterior requieren verificación. No se reproduce material de autenticación de BackDoor.

## 1. Módulos y llamadas

Las flechas indican llamadas directas entre módulos. Los identificadores M01–M12 corresponden a la sección 5.2 del informe. Las responsabilidades proceden de la [sección 1, L75–L90](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L75-L90).

```mermaid
flowchart TB
    S["Sodoku.cpp<br/>Entrada, creacion y continuidad de partidas"]
    A["archivos.cpp<br/>Persistencia, ranking y mensajes"]
    B["backdoor.cpp<br/>Acceso y administración"]
    P["pantalla.cpp<br/>Máscara y visualización de rankings"]
    V["varios.cpp<br/>Generación, resolución, consola y leerEntero"]

    S -->|M01| A
    S -->|M02| B
    S -->|M03| P
    S -->|M04| V
    A -->|M05| S
    A -->|M06| P
    A -->|M07| V
    B -->|M08| S
    B -->|M09| A
    B -->|M10| V
    P -->|M11| A
    V -->|M12| A
```

| Relación verificada | Ejemplos de llamadas | Referencia exacta al informe |
| --- | --- | --- |
| M01: Sodoku → archivos | Guardar/cargar partida, actualizar ranking y mostrar mensajes | §5.2, [L820–L832](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L820-L832) |
| M02: Sodoku → backdoor | `validarNivelDeAcceso`, `subMenuBackDoor` | §5.2, [L833–L839](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L833-L839) |
| M03: Sodoku → pantalla | `limpiarMascara`, marcado de coordenadas, `mostrarScores` | §5.2, [L840–L851](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L840-L851) |
| M04: Sodoku → varios | Generación, resolución y utilidades de consola | §5.2, [L852–L891](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L852-L891) |
| M05: archivos → Sodoku | `cargarPartidaDesdeArchivo` → `mostrarMatriz` | §5.2, [L892–L893](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L892-L893) |
| M06: archivos → pantalla | `cargarPartidaDesdeArchivo` → `limpiarMascara` | §5.2, [L894–L895](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L894-L895) |
| M07: archivos → varios | Colores, restauración de color y `MSGPAUSA` | §5.2, [L896–L908](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L896-L908) |
| M08: backdoor → Sodoku | Mostrar, limpiar y fijar el tablero | §5.2, [L909–L912](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L909-L912) |
| M09: backdoor → archivos | Validación, guardado, borrado de ranking y exportación | §5.2, [L913–L918](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L913-L918) |
| M10: backdoor → varios | Consola, colores y pausas | §5.2, [L919–L927](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L919-L927) |
| M11: pantalla → archivos | `mostrarScores` → `cargarScores` | §5.2, [L928–L929](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L928-L929) |
| M12: varios → archivos | `generarTableroAleatorio` → `mostrarError` | §5.2, [L930–L931](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L930-L931) |

Las inclusiones locales directas constituyen dependencias de compilación adicionales a las llamadas:

| Unidad | Cabeceras locales incluidas | Referencia exacta al informe |
| --- | --- | --- |
| `Sodoku.cpp` | `Sodoku.h`, `archivos.h`, `backdoor.h`, `constantes.h`, `pantalla.h`, `varios.h` | §5.1, [L776–L782](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L776-L782) |
| `archivos.cpp` | `Sodoku.h`, `archivos.h`, `backdoor.h`, `constantes.h`, `pantalla.h`, `varios.h` | §5.1, [L785–L791](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L785-L791) |
| `backdoor.cpp` | `Sodoku.h`, `archivos.h`, `constantes.h`, `pantalla.h`, `varios.h` | §5.1, [L794–L799](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L794-L799) |
| `pantalla.cpp` | `Sodoku.h`, `archivos.h`, `constantes.h`, `pantalla.h`, `varios.h` | §5.1, [L804–L809](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L804-L809) |
| `varios.cpp` | `Sodoku.h`, `archivos.h`, `constantes.h`, `varios.h` | §5.1, [L812–L816](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L812-L816) |

Las dependencias entre cabeceras están inventariadas en [§5.1, L772–L818](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L772-L818). Incluir una cabecera no demuestra una llamada: BackDoor incluye `pantalla.h`, pero el informe no registra una llamada directa de `backdoor.cpp` a `pantalla.cpp`. Los ciclos entre módulos están descritos en [§5.4, L945–L954](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L945-L954).

## 2. Persistencia y estado compartido

En este diagrama, las líneas sin flecha representan acceso a datos en memoria. Las flechas dobles indican lectura y escritura de archivos; la flecha de CSV indica exportación. Los identificadores G y E se definen en la tabla siguiente y no son símbolos del programa.

```mermaid
flowchart LR
    S["Sodoku.cpp"]
    B["backdoor.cpp"]
    P["pantalla.cpp"]
    V["varios.cpp"]
    A["archivos.cpp"]

    G[("Estado compartido<br/>C, S, M, P, R, matrices y tiempos; sin N")]
    Q[("SCORES[3][5]<br/>En memoria, definido en archivos.cpp")]
    N[("RNG<br/>Definido en varios.cpp")]
    F[("Partidas y temporales propios<br/>YYYYMMDD-HHMMSS.txt")]
    R[("Ranking persistido<br/>scores.txt")]
    C[("Exportación<br/>matriz_YYYYMMDD-HHMMSS.csv")]

    S ---|G01| G
    B ---|G02| G
    P ---|G03| G
    V ---|G04| G
    A ---|G05| G
    A ---|G06| Q
    P ---|G07| Q
    V ---|G08| N
    A ---|"P3: respaldo/restauracion sin consumir RNG"| N
    A <-->|E01| F
    A <-->|E02| R
    A -->|E03| C
```

| Relaciones verificadas | Alcance | Referencia exacta al informe |
| --- | --- | --- |
| G01–G05 | Los cinco módulos acceden a datos del tablero o de la máscara; otros indicadores se detallan debajo | §6, [L973–L1020](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L973-L1020) |
| G06–G07 | `archivos.cpp` administra `scores`; `pantalla.cpp` lo utiliza para presentarlo | §6, [L1021–L1023](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1021-L1023) |
| G08 | El generador aleatorio se utiliza en la mezcla de posiciones y en el resolvedor | §6, [L1024–L1026](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1024-L1026) |
| E01 | Guardado y carga de partidas | §7.7–§7.8, [L1124–L1151](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1124-L1151); formato en §8.2, [L1212–L1228](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1212-L1228) |
| E02 | Lectura, actualización en memoria y persistencia del ranking | §7.10, [L1166–L1177](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1166-L1177); formato en §8.3, [L1230–L1237](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1230-L1237) |
| E03 | Exportación de `MATRIZ` a CSV | §8.4, [L1239–L1244](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1239-L1244) |

Las rutas de partidas, rankings y CSV son relativas al directorio de trabajo del proceso, según [§8.1, L1201–L1210](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1201-L1210). No se presupone que los archivos se almacenen siempre en `src/`.

La consulta de ranking recarga datos en memoria sin crear el archivo ausente. `guardarScores()` conserva la capacidad de crear o sobrescribir el archivo cuando se solicita persistencia: [§7.10, L1166–L1177](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1166-L1177).

### Datos globales representados

| Grupo | Variables | Referencia exacta al informe |
| --- | --- | --- |
| Tablero y máscara | `MATRIZ`, `SOLUCION`, `CELDAFIJA`, `MASCARA` | §6, [L973–L984](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L973-L984) |
| Presentación | `CARACTERPAUSA` | §6, [L985–L987](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L985-L987) |
| Partida y reanudación | `partidaEnCurso`, `nivelCargado`, `SODOKU_RESUELTO`; `esPartidaNueva` histórica, retirada en P1 | §6, [L991–L999](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L991-L999) y [L1012–L1014](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1012-L1014) |
| Modo y permisos | `modoPruebasHabilitado`, `modoCompetitivo`, `resolucionAutomaticaHabilitada` | §6, [L1000–L1008](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1000-L1008) |
| Intentos y tiempo | `endGame`, `intentosFallidos`, `tsSesionInicio`, `duracionAcumulada` | §6, [L988–L990](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L988-L990), [L1009–L1011](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1009-L1011) y [L1015–L1020](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1015-L1020) |
| Ranking y aleatoriedad | `scores`, `rng` | §6, [L1021–L1026](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1021-L1026) |

El acceso compartido no atribuye a cada módulo escritura sobre todas las variables del grupo. El informe distingue las referencias nominales de las mutaciones transitivas por parámetros: [§6, L1032–L1035](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1032-L1035).

## 3. Verificación y pendientes

**Verificado en el informe:** los cinco módulos, los 12 pares de llamadas M01–M12, las relaciones de persistencia y las referencias de estado compartido representadas. Las flechas no implican que todas las ramas se ejecuten en una misma partida.

**Pendiente de verificación:**

- Comportamiento en ejecución por plataforma, terminal y combinación de opciones: [§13, L1614–L1620](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1614-L1620).
- Integridad de archivos ante fallos de persistencia: [§8.4, L1239–L1244](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1239-L1244).
- Clasificación exhaustiva de efectos por alias y parámetros de arreglos: [§6, L1032–L1035](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1032-L1035).
- Vigencia de estas relaciones para revisiones posteriores a `5c48cd4`: [§15, L1654–L1662](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1654-L1662).

No se dibujan llamadas hipotéticas para completar esos pendientes. Los estados de partida descritos por el informe requieren condiciones y banderas específicas; este documento no desarrolla todavía una máquina de estados.

La correspondencia estática registrada es de **50/50 firmas únicas** y **52/52 declaraciones compatibles**, ambas del 100 %, sin equivaler a cobertura funcional: [§13, L1570–L1582](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1570-L1582). El informe mantiene **18 observaciones abiertas**; este documento no las corrige ni las cierra: [§13, L1600–L1604](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1600-L1604).

Las Fases A y B fueron aprobadas. Esta actualización previa a la Fase C fue aprobada para su publicación.

## 4. Actualización de trazabilidad a `5c48cd4`

El informe histórico permanece intacto. El código de `main` se integró mediante un merge normal local; la revisión del código contrastado y el commit de integración se distinguen en [§0, L7–L27](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L7-L27). El alcance y las diferencias están descritos en [§1, L29–L46](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L29-L46).

- **M12:** `generarTableroAleatorio()` → `mostrarError()` conserva la misma relación; el sitio pasa de `src/varios.cpp:145` a `src/varios.cpp:146`. La referencia original al TXT L931 se complementa con [§4, L149–L174](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L149-L174).
- **G08:** `rng` permanece en `src/varios.cpp:17`; las definiciones de sus usuarios `vaciarCeldas()` y `resolverSudoku()` pasan a las líneas 197 y 259. Véanse [§3, L108–L147](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L108-L147) y el mapa del TXT base en [§5, L176–L253](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L176-L253).
- Los dos bloques Mermaid de este documento permanecen íntegros. Junto con los catorce de `FUNCIONES.md`, se conservan los **16 diagramas y todas sus relaciones**. Las etiquetas `Lnnn` continúan identificando líneas del informe base; no son números del código actualizado.
- Antecedente de la actualización 5c48cd4: las **18 observaciones ARQ-01–ARQ-18 figuraban pendientes** e **INC-5C48CD4-01** se registró separada de ARQ-14. Los cierres posteriores y el balance vigente de **15 pendientes** se detallan abajo y en el registro v1.4, sin reescribir esta evidencia: [§8, L298–L322](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L298-L322).

La actualización fue aprobada para publicación; la Fase C permanece sin iniciar.


## 5. BD-01 — alcance y registro independiente

BD-01 sobre `ad8f06c` conserva módulos, firmas, dependencias y variables compartidas; los dos grafos arquitectónicos no cambian. El acceso administrativo normal pasa a SuperUsuario exclusivamente, sin retirar guardias internas. El tratamiento de EOF es acotado y no equivale a cobertura transversal. Los 19 pendientes históricos se conservan; se agrega por separado [INC-EOF-01](../incidencias/INC-EOF-01.md), prioridad **ALTA**, **PENDIENTE**, con los grupos A–F del diagnóstico consolidado. No se reescriben los informes históricos ni se declara resuelta ARQ-01.

## 6. Cierre documental ARQ-01 / INC-JUG-01 — 02/12/2026

**Cierre ARQ-01 e INC-JUG-01 aprobado el 02/12/2026. Commit validado: `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** El autor confirmó en Zorin OS más de cinco reanudaciones sin regenerar, conservación de tablero/dificultad/celdas fijas, fijación administrativa de vacías, protección de fijas, nuevas partidas sin marcas heredadas y guardado/recuperación de MATRIZ, SOLUCION y CELDAFIJA. Esta validación manual fue comunicada por el autor; complementa los resultados aislados del [informe de implementación](../informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L138-L226), que se conserva íntegro como evidencia previa al cierre. Los problemas de tiempos acumulados y persistidos, la doble generación y las restantes incidencias continúan pendientes. No se modifica el formato de partidas.

**Balance actual de la línea base — 05/12/2026:** ARQ-01 conserva su cierre; ARQ-09/10/11 e INC-5C48CD4-01 quedan CERRADAS por autorización del autor. Siguen PENDIENTES ARQ-02–ARQ-08, ARQ-12–ARQ-18 e INC-EOF-01 (ALTA): **15 pendientes de 20 registros**. INC-JUG-01 queda cerrada por separado. Los antecedentes y cifras históricas se preservan; véase el [registro de cierres y validaciones v1.4](../incidencias/REGISTRO_FINALIZACION_V14.md).

Los dos diagramas arquitectónicos no cambian: no se agregan módulos, firmas, dependencias ni variables. Las menciones de pendientes en §3–5 describen las revisiones históricas correspondientes; el balance vigente es el de este cierre.

**BD-02.3 / INC-JUG-02 — cierre funcional y documental aprobado el 02/12/2026. Commit validado: `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`; base de implementación `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** `procesarIngresoUsuario()` reconoce 98 en FILA y COLUMNA, después de la extracción numérica y antes del rango, solo con `cin.good()`. FILA conserva su retorno previo ante EOF; COLUMNA no añade recuperación de EOF. VALOR conserva su reconocimiento existente. Los llamadores autentican, limpian MASCARA y regresan a FILA. No se amplía a selectores, confirmaciones, contraseñas ni herramientas. **BD-02.3 e INC-JUG-02 quedan CERRADAS dentro de su alcance.** El autor confirmó 10/10 pruebas manuales satisfactorias en Zorin OS: acceso por FILA/COLUMNA/VALOR en ambos modos, rechazo de credenciales incorrectas, protección de fijas y continuidad/reanudación/recuperación. Es evidencia comunicada por el autor, no ejecutada por Codex en Zorin. Los TXT anteriores se conservan como evidencia previa al cierre. [Diagnóstico íntegro](../informes/INFORME_DIAGNOSTICO_BD_02_03_INC_JUG_02_20261202.txt); [implementación y verificaciones](../informes/INFORME_IMPLEMENTACION_BD_02_03_INC_JUG_02_20261202.txt).

SIN IMPACTO en los dos grafos arquitectónicos: mismo módulo de ingreso, mismas llamadas entre módulos y estado global compartido. No se incorporan funciones, tipos, constantes o variables. La ampliación de puntos de entrada no agrega una dependencia ni cambia persistencia.

## BD-02.3.A — cierre aprobado el 02/12/2026

Base `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`. Se conservan el reconocimiento oculto de 98, la salida 0, la cancelación 99 en VALOR y el rechazo por rango sin contar fallos en FILA/COLUMNA. Solo cambian los tres mensajes de presentación; 10 no adquiere un código especial. Autenticación, permisos, errores, pausas, datos y banderas quedan intactos. El menú principal [98] está fuera de este cambio.

[Informe incremental completo: cambios, líneas y equivalencia antes/después](../informes/INFORME_INCREMENTAL_BD_02_03_A_20261202.txt). Las 10/10 pruebas manuales comunicadas por el autor cierran BD-02.3/INC-JUG-02 en 088bc10; BD-02.3.A queda **CERRADA el 02/12/2026**, con **3/3 pruebas manuales satisfactorias en Zorin OS** confirmadas por el autor sobre `1b27c5801cdb23c13d3969ea01be962d4dd415d7`: compilación sin advertencias, presentación correcta, cancelación por fuera de rango sin penalización y acceso oculto 98 operativo. Esta evidencia manual complementa las pruebas aisladas anteriores; no fue ejecutada por Codex. La implementación publicada en 1b27c58 actualizó solo tres rótulos de presentación de FL-06; este cierre conserva íntegros los 35 Mermaid, sin nuevos cambios de decisiones, relaciones o etiquetas. Quedan 19 pendientes del conjunto previo al alta de INC-JUG-02; esta incidencia queda cerrada. No se cierran las restantes, incluidos tiempos e INC-EOF-01 ALTA/PENDIENTE. [Informe de cierre y observación ARQ-14](../informes/INFORME_CIERRE_BD_02_03_A_20261202.txt).

## Registro de formalización y análisis — 05/12/2026 (previo a implementar P1)

DIRECTIVAS **v1.4** conserva la metodología v1.3 y el programa v0.9.4. Cierres autorizados: **ARQ-09, ARQ-10, ARQ-11 e INC-5C48CD4-01**, con antecedentes preservados. El balance vigente es **15 pendientes**, sin reabrir los cierres anteriores. [registro de cierres y validaciones v1.4](../incidencias/REGISTRO_FINALIZACION_V14.md). Las menciones previas a 19 pendientes corresponden a sus revisiones históricas.

**O12: 14/17 comprobaciones agrupadas aprobadas y tres parcialmente verificadas**, no fallidas; BD-02.2.A sigue **15/18**. El registro conserva las tres descripciones y todas las observaciones del autor. La aprobación visual de [ACTIVADO] pertenece a D; la política B de paquete 1 se autorizó después y requiere su propia validación manual.

Paquete 1: análisis/diseño integral de estados y de ambos permisos, más ajuste de colores autorizado de [18]. Paquete 2: salida rápida oculta 100 en todos los selectores y confirmaciones internos del BackDoor, con autorización nivel >=2. En aquella etapa de análisis, el código y los 35 diagramas permanecieron intactos; el diseño aprobado se entregó en el único TXT [INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt](../informes/INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt), actualmente incorporado al repositorio.

## Paquete 1 — arquitectura vigente

Los cinco módulos y los doce pares de dependencia entre módulos permanecen. `iniciarJuego()` es el único coordinador de nueva partida y el único llamador de `bool generarTableroAleatorio(int nivel)`; `jugarPartida()` ya no genera. `limpiarTablero()` centraliza el reset lógico total y llama a `limpiarMascara()`; BackDoor [7] deja de usarlo para conservar su alcance parcial. No hay módulos, funciones, tipos o globales nuevos; se elimina `esPartidaNueva`.

P y R pertenecen al tablero actual y son independientes de S y de la autenticación. La concesión conjunta ya no reabre la partida; la reapertura ocurre al usar [2] con P y confirmar. R sobrevive navegación, se gasta al empezar un intento competitivo confirmado y prevalidado. P no se gasta al resolver ni reabrir. Nueva partida/carga/fixture/reset aceptados revocan ambos. El ranking conserva AUD-10 y puntuación normal para victorias intencionales.

La carga normaliza M/C/S/nivel sin alterar formato o fijas. La referencia SOLUCION ausente en archivos antiguos **no se reconstruye**: reserva D11 para paquete 3. Tiempos y errores generales de persistencia siguen pendientes. Los dos diagramas conservan módulos/relaciones; solo se precisan responsabilidades y datos. Las 15 incidencias pendientes no se cierran por esta actualización automatizada.

## Cierre formal del paquete 1 — 09/12/2026

Solo se actualizan aceptación y trazabilidad: no cambian módulos, dependencias, responsabilidades o los dos diagramas de arquitectura. Validaciones del autor en DELL/Zorin OS los días 8 y 9/12/2026, limitadas a lo expresamente informado. [Estado y alcance del cierre](../incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones separadas](../incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md). No hay nuevas compilaciones o pruebas. Los TXT anteriores conservan sus resultados históricos.

## Paquete 2 — entrada compartida, 10/12/2026

Se reutiliza el módulo varios.cpp para leerEntero(int&, bool), sin nuevo módulo,
global o estado de partida. Los enlaces M04/M07/M10 ya representaban dependencias
de Sodoku/archivos/BackDoor hacia varios; ahora incluyen el lector común.
El auxiliar S/N tiene linkage interno en backdoor.cpp. Ningún permiso concede
identidad administrativa: la salida 100 comprueba nivel >=2 en cada intérprete.

La persistencia y las relaciones del segundo diagrama no cambian. EOF de stdin
no se confunde con EOF de ifstream. No se modifica formato, ranking, tiempos,
reconstrucción D11 ni ninguna implementación cerrada de paquete 1.

Informe consolidado incorporado: [Informe consolidado del paquete 2](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt). Publicación autorizada el
11/12/2026 exclusivamente en integration/backdoor-17-18; implementación publicada en 30deece y cierre manual aprobado.


## Cierre definitivo del paquete 2 — 11/12/2026

Commit validado: 30deece7282a63bf86ca13e9435a358402bc6b62.
ACTUALIZAR estatus y trazabilidad; SIN IMPACTO en módulos, dependencias, estado
global o persistencia. Los dos bloques arquitectónicos permanecen idénticos.
ARQ-14, ARQ-15 e INC-EOF-01 cerradas; [100] aprobado; nueve registros pendientes.
La compilación real en Windows es una validación pendiente, no un cambio arquitectónico.


## Paquete 3 — contrato implementado localmente, 12/12/2026

Base 1fe4276e1be68c11f3fc4f5ecab2b44ef075891f. D01–D10 y las nueve decisiones
del autor aprobadas para implementar; el cierre de ARQ-05/06/07/16 permanece
PENDIENTE de validación manual. No se trasladan pruebas manuales históricas
como resultados de esta revisión. No cambian programa v0.9.4 ni DIRECTIVAS v1.4.

Tiempo: duracionAcumulada guarda segmentos cerrados; tsSesionInicio es el
segmento activo y0 significa inactivo. Se suman una vez al suspender/finalizar;
las horas corresponden a la ultima sesion. Resumen y score congelan el mismo
total antes de iniciales. INICIO sigue siendo fecha del guardado. Un archivo
sin tiempo usa0, no hereda el anterior. Persistencia rechaza negativos y valores
mayores que INT_MAX; tiempo de ejecución/snapshot se satura en INT_MAX
(2147483647 segundos en este compilador) y los deltas negativos se toman como0.
No se promete reloj monotono ante ajustes del reloj del sistema.
Las fechas deben poder formatearse en YYYY (1..9999): un inicio o guardado
fuera de rango se rechaza antes de cambiar datos. Si al finalizar no se puede
formatear una fecha valida, se usa la copia de inicio para el timestamp; eso
no certifica una hora final exacta con el reloj del sistema fuera de rango.

Carga: validar candidato antes de preguntar. Texto exacto aprobado:
Hay una partida en curso. Si cargás una partida guardada, se reemplazará la actual. ¿Deseás continuar? (S/N):
S publica; N/EOF/invalida conserva el estado anterior. No se extiende100 a esta
confirmación pública. Competitivo sin SOLUCION o toda0 se reconstruye en copia
con el solver existente, sin generar partida ni consumir el rng global.
Competitivo parcial no nulo o defectuoso se rechaza. Referencias completas
válidas, VICTORIA de cierre editado, modo libre y fijas vacías se conservan.
La referencia reconstruida es compatible, no necesariamente la original ni única.

Escritura: temporal reservado en el mismo directorio y una apertura comprobada.
Partidas se publican con enlace exclusivo: una colisión nunca sobrescribe.
Ranking se publica por rename solo después de flush/close; guardarScores y
resetScores devuelven bool y el fallo restaura RAM/archivo anterior.
El éxito de BackDoor[15] depende del bool, con la misma guardia >=2.
Los temporales preexistentes no se eliminan ni se listan. Un sistema de archivos
que no soporte enlace/rename devuelve error seguro; Windows real sigue pendiente.
No se garantiza durabilidad ante corte eléctrico ni coordinación general entre
procesos concurrentes que editen rankings.

Agotados: contar los dígitos con >=9 apariciones según MATRIZ, al comenzar el
bucle y tras jugada válida; no acumular eventos ni persistir otro contador.
No cambiar colores, F/guion, máscaras, avisos o protección de fijas.

Informe único incorporado: [INFORME_IMPLEMENTACION_PAQUETE_3_20261212.txt](../informes/INFORME_IMPLEMENTACION_PAQUETE_3_20261212.txt).
Evidencias complementarias en
/workspace/PAQUETE_3_IMPLEMENTACION_20261212/. No se reescriben los TXT históricos.
Balance11 cerradas/9pendientes; O12 histórico 14/17 más 3 parciales y BD-02.2.A 15/18
se conservan. Sin commit/push/PR/merge ni inicio del paquete4.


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

Control §7: ACTUALIZAR aceptación/registro; SIN IMPACTO en módulos, firmas,
llamadas, estados, interfaz o cuerpos Mermaid. Se preserva su validación anterior
por identidad de los 35 bloques; no hay nueva compilación, prueba o renderizado.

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

SIN CAMBIO estructural de sus dos diagramas. M12 varios->archivos ya existe
por generarTableroAleatorio->mostrarError; ahora incluye resolverSudoku->sudokuValido
en el retorno terminal (detalle V1). Cinco modulos, globales, formatos y persistencias
conservados. Constantes.h es unica autoridad de version/fecha/hora ya existentes.

## D10 — normalizacion de15identificadores, 15/12/2026

Se actualizan nombres del estado compartido y RNG/SCORES; cinco modulos y relaciones sin cambios.

[Tabla completa de15renombrados autorizados y alcance](../CONVENCIONES.md#d10-normalizacion-autorizada).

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
