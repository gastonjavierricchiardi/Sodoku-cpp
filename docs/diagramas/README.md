> **[Sodoku C++ v0.9.5](../NOTAS_v0.9.5.md) · 29/12/2026 · DIRECTIVAS v1.7.** Las secciones fechadas previas documentan versiones anteriores.

35 diagramas. Solo cambia la etiqueta de créditos en UI-NAV. El mapa actualizado de varios.cpp figura en [Funciones](FUNCIONES.md).

> **Revisión vigente OBS-P4-07 a 11 — 23/12/2026.** Programa v0.9.4; DIRECTIVAS v1.6. Los cambios nuevos se verificaron automáticamente y su aceptación manual sigue pendiente. El autor validó la base `3f0dd77` en Zorin OS y Windows 11 entre el 21 y el 22/12/2026; esa evidencia no certifica los cambios nuevos ni el script para PowerShell 5.1. Se conservan 15 incidencias cerradas y 5 pendientes, sin publicación. Las secciones fechadas anteriores mantienen su carácter histórico.

# Documentación gráfica de Sodoku C++

> **P4 + D10 — normalizacion autorizada aplicada el 15/12/2026.** Se conservan P4, v0.9.4, DIRECTIVAS v1.4 y el balance15cerradas/5pendientes. Validacion manual y Windows real pendientes; sin cierre o publicacion.

> **CIERRE DEFINITIVO DEL PAQUETE 3 — registro del 14/12/2026 UTC.** El autor aprueba la validación manual en DELL/Zorin OS y autoriza cerrar **ARQ-05, ARQ-06, ARQ-07 y ARQ-16** sobre la implementación publicada en 0dfe0c97a1973d3dfa97653b3e6b98d52ed7d6b5. **20 registros originales = 15 cerradas y 5 pendientes**. **Windows real PENDIENTE para la validación integral**, sin bloquear este cierre ni agregar una incidencia. Programa v0.9.4 y DIRECTIVAS v1.4 conservados. Código, estética, datos y 35 cuerpos Mermaid intactos; no se repiten compilaciones o pruebas. Publicación documental autorizada solo en integration/backdoor-17-18; sin PR, merge a main ni paquete 4. La fecha exacta de las pruebas manuales no fue informada; las secciones fechadas y los TXT anteriores mantienen su contexto histórico. [Informe de cierre definitivo](../informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_3_20261214.txt).

> **CIERRE DEFINITIVO DEL PAQUETE 2 — 11/12/2026.** El autor confirma validación manual satisfactoria en DELL/Zorin OS sobre 30deece7282a63bf86ca13e9435a358402bc6b62. **ARQ-14, ARQ-15 e INC-EOF-01 CERRADAS; salida administrativa [100] APROBADA**, con nivel >=2 y excluyendo MSGPAUSA. **20 registros originales = 11 cerradas + 9 pendientes**. La compilación real en Windows de esta revisión queda **PENDIENTE de validación multiplataforma**, como seguimiento separado, sin nueva incidencia ni reapertura del cierre. Se conservan el paquete 1, las 45 validaciones aprobadas, los 35 cuerpos Mermaid, O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11. Programa v0.9.4 y DIRECTIVAS v1.4. Esta revisión es exclusivamente documental, sin compilar, ejecutar, commit, push, PR, merge ni inicio del paquete 3. Los apartados fechados anteriores y los TXT conservan sus estados históricos; este cierre prevalece como estado vigente. [Registro y alcance del cierre](../incidencias/REGISTRO_FINALIZACION_V14.md); [implementación y evidencias previas](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt). [Informe de cierre definitivo incorporado](../informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt).

> **Cierre formal del paquete 1 — 09/12/2026.** Base `e72a71d40d30739369b3438d3dd11ee9b763b3d9`. El autor aprueba las validaciones manuales realizadas en DELL, Zorin OS, los días 08 y 09/12/2026, y cierra ARQ-02/03/04 en los recorridos expresamente informados. Balance original: **8 cerradas y 12 pendientes de 20**. BackDoor [7] conserva su aprobación funcional y estética. No se certifican rutas adicionales; O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11 se mantienen aparte, sin impedir el cierre autorizado dentro de su alcance. Código y 35 Mermaid intactos, sin nuevas pruebas. Las menciones anteriores a aceptación P1 pendiente o 15 pendientes son antecedentes del estado previo. Las nuevas observaciones se registran separadamente, sin convertirse en incidencias ni autorizar implementación. Cierre documental local sin commit/push. [Registro vigente](../incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones para futuras intervenciones](../incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md).

Estado: Fases A, B y C aprobadas; sincronización documental con `5c48cd4` aprobada y publicada.

## Fuente de arquitectura

- [Informe de arquitectura completo](../informes/INFORME_ARQUITECTURA_SODOKU.txt), conservado íntegro como evidencia histórica de `d9cc5c6`.
- [Informe incremental de arquitectura](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt), con ubicaciones, hashes, diferencias y pendientes de `5c48cd4`.
- Versión declarada del programa: **0.9.4**.
- Commit del informe base: [`d9cc5c6904db2f79930b9d5757a04766cd67502d`](https://github.com/gastonjavierricchiardi/Sodoku-cpp/commit/d9cc5c6904db2f79930b9d5757a04766cd67502d).
- Fecha del análisis estático base: **19/11/2026**.
- Código actualizado contrastado: [`5c48cd4889ee3c94813ffea99269ae95ff6b80ee`](https://github.com/gastonjavierricchiardi/Sodoku-cpp/commit/5c48cd4889ee3c94813ffea99269ae95ff6b80ee).
- Fecha del contraste incremental: **24/11/2026**.

El informe base se conserva íntegramente, manteniendo su contenido y el contexto original de elaboración. Identifica firmas, líneas, llamadas, dependencias, estado compartido, flujos y observaciones pendientes. Sus comprobaciones estáticas no equivalen a pruebas de ejecución.

## Estado de los diagramas

- [Arquitectura de Sodoku C++](ARQUITECTURA.md): primer documento Mermaid, aprobado para la Fase A. Representa los cinco módulos C++, sus dependencias y llamadas, la persistencia y el estado global compartido, con referencias al informe y pendientes de verificación.
- [Funciones y llamadas de Sodoku C++](FUNCIONES.md): documento aprobado para la Fase B. Incluye las 50 funciones implementadas, sus firmas y 14 diagramas Mermaid de llamadas, con referencias al informe TXT.
- [Flujos del programa](FLUJOS.md): documento aprobado para la Fase C. Incluye 12 diagramas Mermaid, con el ajuste FL-06 aprobado y referencias a los informes TXT.
- [Estados de las partidas](ESTADOS.md): documento aprobado para la Fase C. Incluye 6 diagramas Mermaid de estados, transiciones, banderas y permisos, con referencias a los informes TXT.
- [Interfaz de consola y navegación](INTERFAZ.md): documento aprobado para la Fase C. Incluye maquetas documentales y un diagrama Mermaid de navegación, distinguiendo la evidencia estática de los detalles pendientes.

Se conservan los **16 diagramas Mermaid de las Fases A y B** y sus relaciones. La Fase C incorpora **19 diagramas Mermaid** aprobados, para un total de **35**. Las etiquetas `Lnnn` siguen señalando líneas del TXT base; el informe incremental aporta la correspondencia con el código actualizado. El informe inicial contiene 18 observaciones; el balance vigente y sus cierres se detallan abajo, sin reescribir esa evidencia.

El informe incremental registró **INC-5C48CD4-01** como pendiente y separada de ARQ-14. El 05/12/2026 se autorizó su cierre por obsolescencia del recorrido, sin atribuir causa original ni duplicación; véase el [registro de cierres y validaciones v1.4](../incidencias/REGISTRO_FINALIZACION_V14.md). Antecedente: [§8, L298–L322](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L298-L322).

La Fase C fue revisada y aprobada; su publicación en `docs/diagramas-sodoku` está autorizada. No se autoriza el inicio de nuevas fases.

La trazabilidad de cada diagrama deberá indicar el informe y la revisión de código utilizados. Un cambio posterior del código no actualiza automáticamente la vigencia de la evidencia.

## Documentos de referencia

- [Plan de documentación gráfica](../PLAN_DIAGRAMAS_SODOKU.md), conservado en su ubicación actual.
- [Directivas del proyecto](../DIRECTIVAS.md).
- [Convenciones de desarrollo](../CONVENCIONES.md).
- [Flujos de usuario documentados](../UX.md).


## Cierre ARQ-01 e INC-JUG-01 — aprobado el 02/12/2026

Base de implementación `2a69a16a51a24868323cdd3bfd9589104399dffc`, rama `integration/backdoor-17-18`; corrección publicada y validada en `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`. El autor aprobó el cierre el 02/12/2026 tras pruebas manuales satisfactorias en Zorin OS. Se conserva el diagnóstico íntegro como antecedente; sus propuestas y estados describen la sesión previa.

- [Diagnóstico aprobado y preservado](../informes/INFORME_REVISION_ARQ_01_INC_JUG_01_20261202.txt).
- [Implementación, controles de contrato y anexo de persistencia](../informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L9-L31).

La implementación previa actualizó solo FL-04 entre los 35 Mermaid; este cierre conserva íntegros los 35 bloques. Los registros históricos mantienen sus referencias; ARQ-01 e INC-JUG-01 quedan cerradas con los dos informes preservados y la validación manual comunicada por el autor. No se cierran automáticamente las demás observaciones ni INC-EOF-01. No se inicia BD-02.2.B.

**Balance actual de la línea base — 05/12/2026:** ARQ-01 conserva su cierre; ARQ-09/10/11 e INC-5C48CD4-01 quedan CERRADAS por autorización del autor. Siguen PENDIENTES ARQ-02–ARQ-08, ARQ-12–ARQ-18 e INC-EOF-01 (ALTA): **15 pendientes de 20 registros**. INC-JUG-01 queda cerrada por separado. Los antecedentes y cifras históricas se preservan; véase el [registro de cierres y validaciones v1.4](../incidencias/REGISTRO_FINALIZACION_V14.md).

Los tiempos acumulados y persistidos continúan pendientes. La validación del autor cubre reanudaciones, conservación y protección de datos, fijación administrativa, nueva generación limpia y recuperación de las tres matrices.

## BD-02.3 / INC-JUG-02 — cierre aprobado el 02/12/2026

**BD-02.3 / INC-JUG-02 — cierre funcional y documental aprobado el 02/12/2026. Commit validado: `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`; base de implementación `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** `procesarIngresoUsuario()` reconoce 98 en FILA y COLUMNA, después de la extracción numérica y antes del rango, solo con `cin.good()`. FILA conserva su retorno previo ante EOF; COLUMNA no añade recuperación de EOF. VALOR conserva su reconocimiento existente. Los llamadores autentican, limpian MASCARA y regresan a FILA. No se amplía a selectores, confirmaciones, contraseñas ni herramientas. **BD-02.3 e INC-JUG-02 quedan CERRADAS dentro de su alcance.** El autor confirmó 10/10 pruebas manuales satisfactorias en Zorin OS: acceso por FILA/COLUMNA/VALOR en ambos modos, rechazo de credenciales incorrectas, protección de fijas y continuidad/reanudación/recuperación. Es evidencia comunicada por el autor, no ejecutada por Codex en Zorin. Los TXT anteriores se conservan como evidencia previa al cierre. [Diagnóstico íntegro](../informes/INFORME_DIAGNOSTICO_BD_02_03_INC_JUG_02_20261202.txt); [implementación y verificaciones](../informes/INFORME_IMPLEMENTACION_BD_02_03_INC_JUG_02_20261202.txt).

Se actualiza únicamente FL-06 entre los 35 bloques Mermaid; los otros 34 permanecen íntegros. Las fases documentales aprobadas y el cierre ARQ-01/INC-JUG-01 se conservan. La corrección se publicó en 088bc10 y ahora se aprueba su cierre funcional y documental; BD-02.3.A permanece local y sin autorización de publicación.

## BD-02.3.A — cierre aprobado el 02/12/2026

Base `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`. Se conservan el reconocimiento oculto de 98, la salida 0, la cancelación 99 en VALOR y el rechazo por rango sin contar fallos en FILA/COLUMNA. Solo cambian los tres mensajes de presentación; 10 no adquiere un código especial. Autenticación, permisos, errores, pausas, datos y banderas quedan intactos. El menú principal [98] está fuera de este cambio.

[Informe incremental completo: cambios, líneas y equivalencia antes/después](../informes/INFORME_INCREMENTAL_BD_02_03_A_20261202.txt). Las 10/10 pruebas manuales comunicadas por el autor cierran BD-02.3/INC-JUG-02 en 088bc10; BD-02.3.A queda **CERRADA el 02/12/2026**, con **3/3 pruebas manuales satisfactorias en Zorin OS** confirmadas por el autor sobre `1b27c5801cdb23c13d3969ea01be962d4dd415d7`: compilación sin advertencias, presentación correcta, cancelación por fuera de rango sin penalización y acceso oculto 98 operativo. Esta evidencia manual complementa las pruebas aisladas anteriores; no fue ejecutada por Codex. La implementación publicada en 1b27c58 actualizó solo tres rótulos de presentación de FL-06; este cierre conserva íntegros los 35 Mermaid, sin nuevos cambios de decisiones, relaciones o etiquetas. Quedan 19 pendientes del conjunto previo al alta de INC-JUG-02; esta incidencia queda cerrada. No se cierran las restantes, incluidos tiempos e INC-EOF-01 ALTA/PENDIENTE. [Informe de cierre y observación ARQ-14](../informes/INFORME_CIERRE_BD_02_03_A_20261202.txt).

## Registro de formalización y análisis — 05/12/2026 (previo a implementar P1)

DIRECTIVAS **v1.4** conserva la metodología v1.3 y el programa v0.9.4. Cierres autorizados: **ARQ-09, ARQ-10, ARQ-11 e INC-5C48CD4-01**, con antecedentes preservados. El balance vigente es **15 pendientes**, sin reabrir los cierres anteriores. [registro de cierres y validaciones v1.4](../incidencias/REGISTRO_FINALIZACION_V14.md). Las menciones previas a 19 pendientes corresponden a sus revisiones históricas.

**O12: 14/17 comprobaciones agrupadas aprobadas y tres parcialmente verificadas**, no fallidas; BD-02.2.A sigue **15/18**. El registro conserva las tres descripciones y todas las observaciones del autor. La aprobación visual de [ACTIVADO] pertenece a D; la política B de paquete 1 se autorizó después y requiere su propia validación manual.

Paquete 1: análisis/diseño integral de estados y de ambos permisos, más ajuste de colores autorizado de [18]. Paquete 2: salida rápida oculta 100 en todos los selectores y confirmaciones internos del BackDoor, con autorización nivel >=2. En aquella etapa de análisis, el código y los 35 diagramas permanecieron intactos; el diseño aprobado se entregó en el único TXT [INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt](../informes/INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt), actualmente incorporado al repositorio.

## Paquete 1 implementado — 05/12/2026, revisión local sobre 3099d8d

Decisiones D01–D12 aprobadas, alternativa B. `iniciarJuego()` crea; `jugarPartida()` solo juega/reanuda un contexto válido. `bool generarTableroAleatorio(int nivel)` comunica éxito y restaura SOLUCION ante fracaso. Se elimina la bandera redundante `esPartidaNueva`. Seleccionar nueva/dificultad y cancelar no altera la partida anterior ni revoca sus permisos. Nueva exitosa reinicia contexto, conserva configuración endGame y limpia marcas previas antes de fijar pistas.

Contrato de permisos: P persiste en el tablero hasta revocar o reemplazar; R persiste durante navegación y se gasta al empezar el resolvedor competitivo confirmado y prevalidado. N/EOF antes del intento no lo gasta. Fallo del solver o N tras preview sí dejan el intento usado. En libre no se requiere ni consume R. Conceder ambos en [18] no cambia S/C/M/datos; usar P en [2] y confirmar sí reabre S=false/C=true. P no reinicia fallos, no evita Game Over ni habilita escrituras públicas sobre fijas. AUD-10 conserva victorias intencionales con ranking/puntuación normal y SOLUCION específica; múltiples soluciones matemáticas siguen aceptadas.

Reset total unificado en limpiarTablero para [3], BD[13] y preparación del fixture BD[5]; BD[7] borra solo MATRIZ y conserva contexto/fijas. Al volver de BackDoor después de un reset/fixture, el bucle anterior termina sin jugar/puntuar el tablero reemplazado. [1] público solo ingresa libre; para un tablero competitivo se orienta a [2] o [3]. BD[10] conserva su editor independiente y sus guardias. La protección de celdas fijas y la fijación administrativa deliberada de vacías se mantienen.

Reserva D11: normalizar M/C/S/nivel de carga y banners, preservar cierre VICTORIA de un tablero editado, revocar P/R solo tras aceptar. **No reconstruir SOLUCION ausente en archivos antiguos**; continúa cero y su terminación competitiva normal no se garantiza hasta paquete3. No cambiar formato, normalizar fijas guardadas ni corregir tiempos persistidos. DURACION_S continúa0, tiempo de sesión/ranking y localtime siguen pendientes.

Corrección estética de [18]: recuperar verde después de presentar cada estado; ACTIVO verde, INACTIVO rojo, pausasdefault. Mantener texto/alineación/separadores; el cambio del aviso conjunto es funcional D07, separado de la estética. No se implementa salida interna100: queda para paquete2 con nivel>=2.

Validación de esta revisión: compilación GCC C++17 -Wall -Wextra -pthread y pruebas aisladas con snapshots directos, fallos controlados, ASan/UBSan, persistencia en procesos distintos y recorridos PTY de la aplicación completa. El informe consolidado [INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt](../informes/INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt) se conserva en el repositorio. Los resultados exactos y las 35 validaciones Mermaid se registran en ese TXT; no se reinterpretan evidencias históricas ni se afirma prueba manual en Zorin.

ARQ-02/03/04: implementación y verificación automática efectuadas, **PENDIENTES de revisión/validación manual y cierre**. Conservar 15 pendientes, los cuatro cierres autorizados, INC-EOF-01 ALTA/PENDIENTE, ARQ-14 P3/PENDIENTE, O12 histórico14/17 más tres parcialmente verificadas y BD-02.2.A 15/18. El alcance acotado no cierra ARQ-07/08/14 ni la cobertura general EOF. Sin commit, push, PR, merge o cambio de rama; programa v0.9.4 y DIRECTIVASv1.4.

Documentos actualizados: [Arquitectura](ARQUITECTURA.md), [Funciones](FUNCIONES.md), [Flujos](FLUJOS.md), [Estados](ESTADOS.md), [Interfaz](INTERFAZ.md). Las fases aprobadas permanecen como antecedentes; la implementación P1 y sus ajustes están publicados hasta e72a71d. El paquete 1 queda cerrado formalmente el 09/12/2026 por el autor; estos cambios documentales locales no se publican en esta tarea.

## Cierre definitivo P1 — 09/12/2026

Paquete 1 cerrado por autorización expresa; se mantienen las fases A/B/C y sus 35 Mermaid. No se inicia paquete 2. Balance original actualizado: ocho cerradas y doce pendientes, con observaciones nuevas separadas. [Registro de cierre](../incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones para futuros trabajos](../incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md). Código y diagramas intactos; sin commit/push/merge.

## Paquete 2 — revisión local del 10/12/2026

Se actualizan las cinco vistas existentes para lectores, pausa única, EOF/bad y
100administrativo en 17 puntos con nivel >= 2. La estructura permanece en35 Mermaid,
sin crear nuevos documentos ni diagramas. Los identificadores y referencias
históricas siguen referidos a sus fuentes; el mapa vigente está en FUNCIONES.

Informe completo incorporado: [Informe consolidado del paquete 2](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt).
Implementación publicada en 30deece el 11/12/2026; cierre manual y documental aprobado por el autor.
El paquete 1 permanece cerrado.

### Verificación automática de esta revisión

45/45 grupos conformes: 644 procesos instrumentados normales, 163 con ASan/UBSan
sin diagnósticos y cuatro recorridos de la aplicación completa con PTY.
Los 35 Mermaid se parsearon y renderizaron; 23 bloques actualizados y 12 idénticos.
Firmas públicas 51/51 compatibles, 53 prototipos y 54 implementaciones totales.
GCC 14.2, C++17 -Wall -Wextra -pthread: sin errores ni advertencias.
La evidencia del 10/12 corresponde al diagnóstico previo. El autor confirmó
validación manual satisfactoria en DELL/Zorin OS el 11/12 sobre 30deece y autorizó
el cierre de ARQ-14, ARQ-15 e INC-EOF-01; no se repitió la batería automatizada.


## Cierre definitivo del paquete 2 — 11/12/2026

Paquete 2 CERRADO por el autor sobre 30deece; ARQ-14, ARQ-15 e INC-EOF-01 cerradas
y salida administrativa [100] aprobada. Balance original: 11 cerradas y 9 pendientes.
Las cinco vistas cambian solo en estatus y evidencia: los 35 cuerpos Mermaid son
idénticos a los publicados. No se ejecutó un nuevo parse/render para este cierre.
Compilación real en Windows de esta revisión: PENDIENTE por separado.
Informe completo incorporado: [cierre definitivo del paquete 2](../informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt).
El TXT conserva íntegro el estado de la revisión previa a esta publicación.
Sin commit, push, PR, merge ni inicio del paquete 3.


## Paquete 3 — revision local, 12/12/2026

Las cinco vistas se actualizan para el contrato temporal, D11 y persistencia
comprobada. Se conservan 35 Mermaid, IDs historicos y etiquetas Lnnn.
Informe único incorporado: [INFORME_IMPLEMENTACION_PAQUETE_3_20261212.txt](../informes/INFORME_IMPLEMENTACION_PAQUETE_3_20261212.txt).
El TXT conserva íntegra su captura de implementación anterior a la publicación.
No se cierran incidencias: balance11/9, Windows real pendiente.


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


### Resultado tecnico local de la implementacion P3 — 12/12/2026

GCC C++17 -Wall -Wextra -pthread: sin errores ni advertencias.
P3-T01–T22: 174 verificaciones normales en 22 grupos (173 procesos y una
comprobacion reutilizada de T01 para T06), 25 ejecuciones ASan/UBSan sin
diagnosticos y seis recorridos completos (cinco por pipe y uno por PTY con reloj real).
Los 35 Mermaid se parsearon/renderizaron:11 actualizados y24 identicos.
Son pruebas aisladas, no validaciones manuales DELL/Zorin ni Windows real.
Firmas51/51 compatibles (100%),53prototipos y54implementaciones sin funciones
nuevas. git diff --check correcto. Datos y TXT originales conservados.
ARQ-05/06/07/16 y el cierre de paquete3 quedan PENDIENTES del autor; balance11/9.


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

Seguimiento para el cierre final en main: **PENDIENTE revisar y conciliar las
modificaciones locales del autor en [ApuntaMemoriaDePendientes.md](../ApuntaMemoriaDePendientes.md) y
luego incorporarlas en la integración final autorizada**. No se consideran ya
recuperadas o incorporadas: este entorno tiene ese archivo sin cambios locales.
Se preserva su contenido actual. No se autoriza ni ejecuta un merge en esta tarea.
Este seguimiento no agrega un registro al balance original ni inicia el paquete 4.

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

Se conservan35 bloques: 2 arquitectura, 14 funciones, 12 flujos, 6 estados y 1 interfaz.
Solo se modifican bloques afectados; D10 comenzo como inventario; la normalizacion autorizada se registra abajo.
Aceptacion manual/visual pendiente; sin nueva fase o publicacion autorizada.

## D10 — normalizacion de15identificadores, 15/12/2026

Se actualizan nombres y referencias vigentes, conservando registros previos e informes historicos.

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

## Revisión OBS-P4-07 a 11 — 23/12/2026

DIRECTIVAS v1.6 y programa v0.9.4. Se conservan los 35 bloques Mermaid: 2 de arquitectura, 14 de funciones, 12 de flujos, 6 de estados y 1 de interfaz, sin agregar fases ni documentos de diagramas. Solo se actualizan los contratos, las vistas y las llamadas afectados; se preservan los identificadores y las referencias históricas. `ARQUITECTURA.md` no cambia: se mantienen los cinco módulos, el estado global, la persistencia y las dependencias. El script PowerShell es una herramienta de compilación, no un módulo del juego.

[Compilación Windows](../COMPILACION_WINDOWS.md); [registro de evidencia manual, pendientes y evaluación para fuentes y documentación](../incidencias/REGISTRO_FINALIZACION_V14.md). La evidencia real de Windows sobre la base `3f0dd77` no sustituye la del estado nuevo. Se conservan 15 incidencias cerradas y 5 pendientes; la aceptación manual nueva sigue pendiente y no se publica. Informe consolidado externo: `/workspace/INFORME_IMPLEMENTACION_OBS_P4_07_A_11_20261223.txt`.
