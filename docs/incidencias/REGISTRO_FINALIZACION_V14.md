> **[Sodoku C++ v0.9.5](../NOTAS_v0.9.5.md) · 29/12/2026 · DIRECTIVAS v1.7.** Las secciones fechadas previas documentan versiones anteriores.

## Cierre técnico del paquete 4 — 29/12/2026

Base de prueba en integración `e3806633c574024e4e83465e5b47528c7346032a`. El autor aprobó el cierre de ARQ-08, ARQ-12 y ARQ-13. El balance pasa de 15 cerradas y 5 pendientes a **18 cerradas y 2 pendientes**. Ambos pendientes se mantienen en seguimiento para la publicación de fuentes.

| Registro | Estado aprobado | Evidencia y límites |
| --- | --- | --- |
| ARQ-08 | Cerrada | Control de rango en `sudokuValido`, comprobación terminal de `resolverSudoku` y prevalidación de [8]. Regresiones P4 recuperadas, 69/69 y 16/16 con sanitizadores, incluidos tableros completos inválidos. No se exige unicidad matemática. |
| ARQ-12 | Cerrada | La fijación pública está autorizada. Se probaron la fijación acumulativa, el aviso sin cambios y la protección de vacías fijas. La herramienta [20] mantiene su nivel. |
| ARQ-13 | Cerrada | Principal [7] valida y [9] muestra créditos. BackDoor [11] anuncia la desfijación. [14] y [19] permanecen reservadas por decisión expresa. Se verificaron las confirmaciones y los retornos. |
| ARQ-17 | Pendiente | La compilación completa funciona en ambas plataformas sobre la base. Persisten dependencias de inclusión y `using namespace std` en las seis cabeceras. No se certifica su autonomía. |
| ARQ-18 | Pendiente | Se separaron la compilación y la referencia de la versión. El autor fijó el 29/12/2026 a las 08:52:54 en Buenos Aires como hora de aprobación. El cierre requiere comprobar la antigüedad y verificar la publicación en GitHub. |

### Validación del autor sobre e380663

- DELL Latitude 3410, Zorin OS. Avance rápido y compilación C++17 satisfactorios. Z03.1 a Z03.20 completadas sin fallas funcionales comunicadas. Se probaron fijación, desfijación, editor, vacías fijas, S/N y rechazo de respuestas numéricas anteriores, cancelaciones, Hard Reset, victoria, ranking, permisos y salida total. G28 quedó segundo con 00:57 y cero errores.
- HP OMEN, Windows 11, Windows PowerShell 5.1.26100.10248 y MinGW-w64 GCC 15.2.0. Compilación nativa de 3.751.718 bytes. W01 a W15 recorridas, con conformidad provisional de W11. Se descartan las observaciones de binarios anteriores. Se recompiló como `src/sodoku.exe` y se reiniciaron los recorridos sin fallas funcionales demostradas. G28 quedó primero con 00:15 y cero errores. El script anterior se probó con espacios, restauración de PATH, destinos existentes, compilador ausente y error deliberado.
- El autor probó por separado el script nuevo en OMEN con los fuentes de `e380663`. Al ejecutarlo sin parámetros desde `scripts` compiló en `src/sodoku.exe`. El 29/12/2026 se aceptó ese alcance. Los 11 controles de la revisión nueva se simularon en PowerShell sobre Linux. La compilación en OMEN no certifica el bloqueo real del EXE ni la compilación nativa de los metadatos finales de v0.9.5.
- En competitivo [8] consume R. Tras el ranking, N conserva los permisos activos, sin renovar R si se consumió. S revoca P y R. Se comprobó otra victoria con ambos activos sin volver a consumir R y se conservaron el tablero y las marcas en memoria. Cancelar dificultad no demostró revocar por sí solo. La secuencia histórica sin aislar conserva su incertidumbre.

**OBS-P4-12, estética postergada.** Hard Reset [13] muestra solo MATRIZ. Una fija vacía puede aparecer como punto. Evaluar en el futuro la vista de [20]. No se implementa ni se suma al balance original.

Se revisaron los apuntes del autor en Zorin y en main. La petición de conservar la fila al corregir una columna queda para otra versión. Se conservan los antecedentes de O12 y BD-02.2.A.

> **Revisión vigente OBS-P4-07 a 11 — 23/12/2026.** Programa v0.9.4; DIRECTIVAS v1.6. Los cambios nuevos se verificaron automáticamente y su aceptación manual sigue pendiente. El autor validó la base `3f0dd77` en Zorin OS y Windows 11 entre el 21 y el 22/12/2026; esa evidencia no certifica los cambios nuevos ni el script para PowerShell 5.1. Se conservan 15 incidencias cerradas y 5 pendientes, sin publicación. Las secciones fechadas anteriores mantienen su carácter histórico.

# Registro de finalización v1.4 — cierre actualizado el 14/12/2026

> **P4 + D10 — normalizacion autorizada aplicada el 15/12/2026.** Se conservan P4, v0.9.4, DIRECTIVAS v1.4 y el balance15cerradas/5pendientes. Validacion manual y Windows real pendientes; sin cierre o publicacion.

> **CIERRE DEFINITIVO DEL PAQUETE 3 — registro del 14/12/2026 UTC.** El autor aprueba la validación manual en DELL/Zorin OS y autoriza cerrar **ARQ-05, ARQ-06, ARQ-07 y ARQ-16** sobre la implementación publicada en 0dfe0c97a1973d3dfa97653b3e6b98d52ed7d6b5. **20 registros originales = 15 cerradas y 5 pendientes**. **Windows real PENDIENTE para la validación integral**, sin bloquear este cierre ni agregar una incidencia. Programa v0.9.4 y DIRECTIVAS v1.4 conservados. Código, estética, datos y 35 cuerpos Mermaid intactos; no se repiten compilaciones o pruebas. Publicación documental autorizada solo en integration/backdoor-17-18; sin PR, merge a main ni paquete 4. La fecha exacta de las pruebas manuales no fue informada; las secciones fechadas y los TXT anteriores mantienen su contexto histórico. [Informe de cierre definitivo](../informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_3_20261214.txt).

> **CIERRE DEFINITIVO DEL PAQUETE 2 — 11/12/2026.** El autor confirma validación manual satisfactoria en DELL/Zorin OS sobre 30deece7282a63bf86ca13e9435a358402bc6b62. **ARQ-14, ARQ-15 e INC-EOF-01 CERRADAS; salida administrativa [100] APROBADA**, con nivel >=2 y excluyendo MSGPAUSA. **20 registros originales = 11 cerradas + 9 pendientes**. La compilación real en Windows de esta revisión queda **PENDIENTE de validación multiplataforma**, como seguimiento separado, sin nueva incidencia ni reapertura del cierre. Se conservan el paquete 1, las 45 validaciones aprobadas, los 35 cuerpos Mermaid, O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11. Programa v0.9.4 y DIRECTIVAS v1.4. Esta revisión es exclusivamente documental, sin compilar, ejecutar, commit, push, PR, merge ni inicio del paquete 3. Los apartados fechados anteriores y los TXT conservan sus estados históricos; este cierre prevalece como estado vigente. [Registro y alcance del cierre](REGISTRO_FINALIZACION_V14.md); [implementación y evidencias previas](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt). [Informe de cierre definitivo incorporado](../informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt).

> **Cierre formal del paquete 1 — 09/12/2026.** Base `e72a71d40d30739369b3438d3dd11ee9b763b3d9`. El autor aprueba las validaciones manuales realizadas en DELL, Zorin OS, los días 08 y 09/12/2026, y cierra ARQ-02/03/04 en los recorridos expresamente informados. Balance original: **8 cerradas y 12 pendientes de 20**. BackDoor [7] conserva su aprobación funcional y estética. No se certifican rutas adicionales; O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11 se mantienen aparte, sin impedir el cierre autorizado dentro de su alcance. Código y 35 Mermaid intactos, sin nuevas pruebas. Las menciones anteriores a aceptación P1 pendiente o 15 pendientes son antecedentes del estado previo. Las nuevas observaciones se registran separadamente, sin convertirse en incidencias ni autorizar implementación. Cierre documental local sin commit/push. [Registro vigente](REGISTRO_FINALIZACION_V14.md); [observaciones para futuras intervenciones](OBSERVACIONES_POST_PAQUETE_1_20261209.md).

Base de código del registro original del 05/12/2026: `3099d8d9cd445f8ec50c6245eeaacdfa27ec98e9`, rama `integration/backdoor-17-18`; programa v0.9.4. Registro documental autorizado por el autor. No implica cambios de código ni una publicación nueva. Los TXT históricos permanecen íntegros.

## Cierres autorizados y antecedentes preservados

| Registro | Estado desde 05/12/2026 | Justificación y límite | Antecedentes |
| --- | --- | --- | --- |
| ARQ-09 | CERRADA POR DECISIÓN FUNCIONAL / OBSOLETA COMO DEFECTO | La unicidad matemática no es requisito de entrega: el autor aceptó múltiples soluciones y validación competitiva contra SOLUCION de la partida. No se afirma que se haya implementado un generador de solución única. | [H L1418–L1422](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1418-L1422); decisión expresa del autor en BD-02.4 y ratificación del plan el 05/12/2026. |
| ARQ-10 | CERRADA POR OBSOLESCENCIA DEL ESCENARIO MULTINIVEL | Solo SuperUsuario es autenticable; los niveles 0/1 retornan antes del selector. CSV no queda expuesto a esos niveles por la entrada actual. No se agregó una guardia local a [16], ni se autorizó reactivar perfiles reservados. | [H L1423–L1425](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1423-L1425); BD-01/BD-02.1; código `src/backdoor.cpp:76–86` y `541–543` en 3099d8d. |
| ARQ-11 | CERRADA POR CORRECCIÓN YA INTEGRADA (AUD-12) | [17] ya no anuncia ni solicita un doble factor inexistente; su guardia es >=2. Se registra la corrección incorporada, no una implementación de segundo factor. | [H L1426–L1428](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1426-L1428); [AUD-12 L32–L57](../informes/INFORME_INCREMENTAL_AUD12_BACKDOOR_17.txt#L32-L57); `src/backdoor.cpp:544–552` en 3099d8d. |
| INC-5C48CD4-01 | CERRADA POR OBSOLESCENCIA DEL RECORRIDO | El recorrido desde libre con nivel1 y opción oculta dejó de pertenecer a la configuración operativa. La causa original de las dos salidas no fue demostrada; no se declara duplicación con ARQ-14 ni una reparación de esa causa. | [I L298–L322](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L298-L322); `src/backdoor.cpp:76–86`; autorización del autor del 05/12/2026. |

**Balance vigente al 14/12/2026: 15 cerradas y 5 pendientes de los 20 registros originales.**
Cerradas: ARQ-01/02/03/04/05/06/07/09/10/11/14/15/16, INC-5C48CD4-01 e INC-EOF-01.
Pendientes: ARQ-08/12/13/17/18. El cierre actual agrega únicamente ARQ-05/06/07/16
a los once cierres previos, por autorización expresa y validación manual comunicada.
No hay altas, fusiones ni reclasificaciones de prioridad. INC-JUG-01/02, O12,
BD-02.2.A, las observaciones posteriores a P1, Windows y la conciliación futura
de los apuntes locales del autor se siguen aparte, sin sumarse al registro original.

## Clasificación vigente tras el cierre — 14/12/2026

- **Imprescindibles pendientes (3):** ARQ-08/13/18.
- **Conveniente pendiente (1):** ARQ-12.
- **Postergable (1):** ARQ-17, salvo impedimento concreto en la plataforma objetivo.
- **Cerradas de la línea base (15):** ARQ-01/02/03/04/05/06/07/09/10/11/14/15/16,
  INC-5C48CD4-01 e INC-EOF-01. Las cuatro bajas son cierres autorizados de paquete3.

Esta clasificación de impacto no borra las prioridades P2/P3 históricas ni convierte automáticamente propuestas de código en autorizaciones de implementación.

## O12 — resultado comunicado por el autor

Se registran **14/17 comprobaciones agrupadas aprobadas y tres parcialmente verificadas**, no fallidas. Es evidencia comunicada por el autor, no pruebas manuales ejecutadas por Codex. La lista siguiente identifica los tres grupos descritos por el autor sin inventar una correspondencia con los identificadores del plan anterior de doce renglones:

1. Con una partida competitiva suspendida, habilitar resolución desde el BackDoor del menú principal, seleccionar [8], cancelar y verificar el consumo del permiso.
2. Ingresar al BackDoor mediante 98 durante una partida y regresar sin perder la continuidad.
3. Comprobar las revocaciones automáticas al regresar al menú principal.

Observaciones del autor, conservadas:

- Al habilitar ambos permisos desde la jugabilidad y regresar al menú principal, el permiso de resolución automática se revoca, mientras que el permiso de ingreso a tablero resuelto permanece activo.
- Al habilitar nuevamente la resolución desde el menú principal, [8] permite continuar. Se probó cancelar con N y posteriormente se observó el permiso inactivo.
- La revocación al abandonar la jugabilidad es un comportamiento heredado que debe reconsiderarse bajo el enfoque v1.4, no necesariamente conservarse.
- El código oculto 100 debe permitir la salida total del programa desde todos los selectores y confirmaciones internos del BackDoor, respetando el nivel de acceso requerido.
- Los indicadores [ACTIVADO] del menú principal fueron aprobados visualmente.
- Se detectó la incidencia estética de colores en [18], cuya corrección está autorizada.

No se eleva ningún grupo parcial a aprobado por una observación aislada. BD-02.4.D permanece con validación manual parcial; BD-02.2.A conserva **15/18**. Los resultados de 3099d8d no se reinterpretan como pruebas de las políticas que aún se están diseñando. No se exige conservar una regla heredada solo para que siga vigente una prueba antigua.

## Ajuste estético autorizado de [18] — alcance exacto

Referencia: `src/backdoor.cpp:562–572` de 3099d8d. Todo el selector principal de permisos, incluidos encabezados, opciones, separadores y prompt, debe mostrarse en verde; ACTIVO verde e INACTIVO rojo. Recuperar el verde después de los resetColor asociados a la presentación de estados. Las pausas mantienen el color predeterminado de la terminal. **No modificar textos, alineación o separadores.** El submenú conjunto ya fue aprobado visualmente y no requiere cambios estéticos.

En la etapa anterior de análisis solo se diseñó el ajuste: dos llamadas a colorTexto("verde") después de los resetColor de las antiguas L565/L569. No se modificó código en aquella etapa de análisis/diseño; la implementación posterior se registra al final.

## Plan original de paquetes — antecedente del 05/12/2026

- **Paquete 1:** análisis/diseño de continuidad, cancelaciones, estados, revisión integral de ambos permisos y ajuste estético anterior. No se decide conservar revocaciones o el efecto S2 por mera compatibilidad. Las nuevas reglas funcionales se presentan conjuntamente para aprobación antes de implementarlas.
- **Paquete 2:** incorporar salida rápida oculta 100 desde todos los selectores y confirmaciones internos del BackDoor, con la autorización de salida total nivel >=2. Revisar lectores compartidos y contexto para no extender ese código a contraseña o juego ordinario. No se implementa ni se inicia su refactor durante el paquete 1.
- No se modifica código fuente, headers, credenciales, partidas, rankings, permisos ejecutables o datos originales. No hay compilación, ejecución, commit, push, PR, merge ni cambio de rama en esta etapa.

El único TXT consolidado de análisis/diseño se conserva en el repositorio como [INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt](../informes/INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt). Las evidencias complementarias quedan en `/workspace/`; no se reescriben informes históricos ni se exige su entrega separada.

## Paquete 1 implementado — 05/12/2026, revisión local sobre 3099d8d

Decisiones D01–D12 aprobadas, alternativa B. `iniciarJuego()` crea; `jugarPartida()` solo juega/reanuda un contexto válido. `bool generarTableroAleatorio(int nivel)` comunica éxito y restaura SOLUCION ante fracaso. Se elimina la bandera redundante `esPartidaNueva`. Seleccionar nueva/dificultad y cancelar no altera la partida anterior ni revoca sus permisos. Nueva exitosa reinicia contexto, conserva configuración endGame y limpia marcas previas antes de fijar pistas.

Contrato de permisos: P persiste en el tablero hasta revocar o reemplazar; R persiste durante navegación y se gasta al empezar el resolvedor competitivo confirmado y prevalidado. N/EOF antes del intento no lo gasta. Fallo del solver o N tras preview sí dejan el intento usado. En libre no se requiere ni consume R. Conceder ambos en [18] no cambia S/C/M/datos; usar P en [2] y confirmar sí reabre S=false/C=true. P no reinicia fallos, no evita Game Over ni habilita escrituras públicas sobre fijas. AUD-10 conserva victorias intencionales con ranking/puntuación normal y SOLUCION específica; múltiples soluciones matemáticas siguen aceptadas.

Reset total unificado en limpiarTablero para [3], BD[13] y preparación del fixture BD[5]; BD[7] borra solo MATRIZ y conserva contexto/fijas. Al volver de BackDoor después de un reset/fixture, el bucle anterior termina sin jugar/puntuar el tablero reemplazado. [1] público solo ingresa libre; para un tablero competitivo se orienta a [2] o [3]. BD[10] conserva su editor independiente y sus guardias. La protección de celdas fijas y la fijación administrativa deliberada de vacías se mantienen.

Reserva D11: normalizar M/C/S/nivel de carga y banners, preservar cierre VICTORIA de un tablero editado, revocar P/R solo tras aceptar. **No reconstruir SOLUCION ausente en archivos antiguos**; continúa cero y su terminación competitiva normal no se garantiza hasta paquete3. No cambiar formato, normalizar fijas guardadas ni corregir tiempos persistidos. DURACION_S continúa0, tiempo de sesión/ranking y localtime siguen pendientes.

Corrección estética de [18]: recuperar verde después de presentar cada estado; ACTIVO verde, INACTIVO rojo, pausasdefault. Mantener texto/alineación/separadores; el cambio del aviso conjunto es funcional D07, separado de la estética. No se implementa salida interna100: queda para paquete2 con nivel>=2.

Validación de esta revisión: compilación GCC C++17 -Wall -Wextra -pthread y pruebas aisladas con snapshots directos, fallos controlados, ASan/UBSan, persistencia en procesos distintos y recorridos PTY de la aplicación completa. El informe consolidado [INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt](../informes/INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt) se conserva en el repositorio. Los resultados exactos y las 35 validaciones Mermaid se registran en ese TXT; no se reinterpretan evidencias históricas ni se afirma prueba manual en Zorin.

ARQ-02/03/04: implementación y verificación automática efectuadas, **PENDIENTES de revisión/validación manual y cierre**. Conservar 15 pendientes, los cuatro cierres autorizados, INC-EOF-01 ALTA/PENDIENTE, ARQ-14 P3/PENDIENTE, O12 histórico14/17 más tres parcialmente verificadas y BD-02.2.A 15/18. El alcance acotado no cierra ARQ-07/08/14 ni la cobertura general EOF. Sin commit, push, PR, merge o cambio de rama; programa v0.9.4 y DIRECTIVASv1.4.

## Consolidación y cierre definitivo del paquete 1 — 09/12/2026

Base de esta revisión documental: `e72a71d40d30739369b3438d3dd11ee9b763b3d9`, programa v0.9.4, DIRECTIVAS v1.4. Se completa el borrador documental del 08/12 con la confirmación expresa recibida el 09/12. Las validaciones manuales fueron realizadas por el autor en DELL, Zorin OS, los días 8 y 9 de diciembre de 2026; no se asigna un día o cantidad individual a cada recorrido. No se recompila, no se ejecuta el programa ni se repiten pruebas. Los informes previos conservan su contenido histórico, incluido el TXT de consolidación provisional del 08/12 entregado fuera del repositorio.

### Implementaciones y evidencias recuperadas

| Etapa publicada | Resultado automático histórico recuperado | Alcance / evolución |
| --- | --- | --- |
| [P1 · 2dc9bf8](../informes/INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt) (L23; 5620 líneas) | 211/211 casos; 21/21 ASan/UBSan; 4/4 recorridos PTY; 1 fallo(s) controlado(s) | D01–D12, alternativa B, reserva D11. 11 hashes fuente coinciden con el commit publicado. |
| [NAV · 2577342](../informes/INFORME_CORRECCION_NAVEGACION_PRESENTACION_PAQUETE_1_20261207.txt) (L21; 1617 líneas) | 61/61 casos; 3/3 recorridos PTY; 1 fallo(s) controlado(s) | [2] recupera S/N y dificultad directa; cancela sin pérdida. |
| [LEY · 656d92f](../informes/INFORME_AJUSTE_LEYENDAS_NUEVA_PARTIDA_PRUEBAS_20261207.txt) (L24; 1682 líneas) | 83/83 casos; 4/4 recorridos PTY; 6 fallo(s) controlado(s) | Leyendas específicas verdes; N de pruebas prepara nueva dificultad. |
| [BD7 · 6d2ce11](../informes/INFORME_CORRECCION_BD_7_Y_FIJAS_VACIAS_20261207.txt) (L22; 947 líneas) | 83/83 casos; 4/4 recorridos PTY | Borra solo libres, conserva fijas/contexto y representa fija vacía F. |
| [CONF · abeb625](../informes/INFORME_CONFIRMACION_VISUAL_BACKDOOR_7_20261208.txt) (L24; 1015 líneas) | 91/91 casos; 4/4 recorridos PTY | Vistas de MATRIZ/CELDAFIJA, S/N completo y EOF; pausa única. |
| [ESP · e72a71d](../informes/INFORME_AJUSTE_ESPACIADO_BACKDOOR_7_20261208.txt) (L63; 132 líneas) | 1/1 recorridos PTY | Una línea en blanco entre tablas; sin cambio de lógica. |

Son resultados de intervenciones/versiones distintas, con reutilización de escenarios; **no se suman como una batería única sin duplicados**. Los 24 cotejos visuales de BD7 están incluidos en sus 83 casos. Las pruebas de inicialización real y persistencia en procesos separados complementan P1. Las compilaciones registradas fueron correctas sin advertencias; los 35 Mermaid se validaron en sus intervenciones y aquí solo se comprueba su conservación byte por byte. Ninguna lectura de JSON/hashes de hoy es una ejecución nueva del producto.

### Validación manual y alcance del cierre de [7]

- **[7] APROBADO FUNCIONAL Y ESTÉTICAMENTE**, comunicado por el autor al autorizar este cierre el 08/12/2026. Cubre la herramienta integrada hasta e72a71d: conservar fijas/contexto, vistas y confirmación y separación visual. No se inventa cantidad de pruebas, fecha de ejecución o sistema operativo; la instrucción no los detalla. No se añade otra incidencia ni se resta del balance de ARQ por esta aprobación.
- BD-01 y BD-02.1 conservan sus cierres anteriores: 22/22 y 5/5 comprobaciones manuales satisfactorias comunicadas por el autor en Zorin OS, respectivamente. Acreditan sus alcances históricos de autenticación y niveles deshabilitados; no las políticas nuevas P/R de P1.
- ARQ-01 e INC-JUG-01 conservan el cierre manual previo del 02/12/2026 sobre 9827663: más de cinco reanudaciones, datos/fijas, generación limpia y guardado/recuperación, según el autor en Zorin OS. Es antecedente, no una repetición de pruebas sobre P1.
- BD-02.3/INC-JUG-02 y BD-02.3.A conservan sus validaciones manuales 10/10 y 3/3 sobre sus commits respectivos. No se convierten en validación de las políticas posteriores de P/R o reset.
- La confirmación actual aporta la aceptación manual que faltaba para los recorridos de ARQ-02/03/04. No se convierte una mera autorización de publicación en prueba manual, no se eleva O12 histórico (14/17 y tres parciales) ni BD-02.2.A (15/18), y no se certifica un recorrido adicional por inferencia.

O12 mantiene el registro histórico, pero cualquier confirmación restante debe usar el esperado vigente de P1: navegar conserva P/R; N antes del resolvedor conserva R; el intento competitivo confirmado y prevalidado consume R aunque después se rechace la sobreescritura. No se exige reproducir las revocaciones heredadas como criterio de aceptación ni se convierten sus observaciones en fallos nuevos.

### Cierres expresos de ARQ-02, ARQ-03 y ARQ-04 — 09/12/2026

**Evidencia manual comunicada y aprobada por el autor: DELL, Zorin OS, 8 y 9 de diciembre de 2026.** No son pruebas ejecutadas por Codex. No se inventa cantidad de ensayos, distribución por fecha, tres dificultades, EOF, plataformas adicionales u otros pasos no informados.

| Registro | Evidencia automática preservada | Validación manual expresamente aprobada | Decisión |
| --- | --- | --- | --- |
| ARQ-02 | P1-T02/03/05 (I L1286–L1292), NAV R02/R05 y LEY R10/R13/R14; cancelación/EOF/fallo de generación en sus ensayos históricos. | Cancelación de nueva partida desde reanudación y modo de pruebas, conservando el contexto anterior. | **CERRADA el 09/12/2026**, base e72a71d, por autorización expresa del autor. |
| ARQ-03 | D02/D05–D08/D11 y P1-T08–12/17–24/28 (I L1298–L1338), según sus versiones. | Reapertura autorizada, rechazo y aceptación de resolución automática, recuperación de partida guardada, Game Over, victoria y registro de ranking. | **CERRADA el 09/12/2026**, para la coherencia de estados dentro del alcance aprobado. No certifica exactitud temporal, contador de agotados o compatibilidad integral sin SOLUCION. |
| ARQ-04 | D09, P1-T26/27 (I L1334–L1336), BD7/CONF y aprobación de [7]. | Cancelación y confirmación del borrado principal [3], reset BackDoor [13], reemplazo mediante BackDoor [5] y borrado parcial [7]. | **CERRADA el 09/12/2026**, dentro del alcance funcional de limpiezas y conservación/reemplazo de contexto aprobado. No amplía el cierre a mejoras informativas futuras de [13]. |

I = [informe de implementación P1](../informes/INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt). Antecedentes originales: [H, ARQ-02/03/04 L1377–L1391](../informes/INFORME_ARQUITECTURA_SODOKU.txt). El informe provisional del 08/12 dejó el cierre pendiente por ausencia de confirmación; la autorización actual resuelve esa falta de evidencia sin repetir pruebas ni reescribir aquel TXT. El cierre no transforma las nuevas observaciones en defectos de estas tres incidencias ni las reabre automáticamente.

### Balance y destino al cierre de P1 — antecedente del 09/12/2026

**20 registros originales = 8 cerradas + 12 pendientes.** Se agregan a los cinco cierres previos únicamente ARQ-02/03/04 por la autorización de hoy. INC-JUG-01/02, aprobaciones de herramientas, O12 y BD-02.2.A siguen separados. Las siete nuevas observaciones no se incorporan automáticamente al registro original ni alteran el balance.

| Destino de seguimiento | Registros | Estado/límite |
| --- | --- | --- |
| Paquete 2, entradas/pausas/administración | ARQ-14, INC-EOF-01, ARQ-15 | Pausas, lecturas/EOF y contratos de entrada. INC-EOF-01 sigue ALTA/PENDIENTE; ARQ-14 P3/PENDIENTE. Salida oculta 100 sigue planificada con nivel>=2; incluir la nueva confirmación de [7] en el inventario futuro, sin implementarla. El formato de iniciales puede requerir coordinación con ranking. |
| Paquete 3, persistencia/ranking/tiempo | ARQ-05/06/07/16 y reserva D11 | Tiempo acumulado/persistido, localtime, coherencia/parser, referencia SOLUCION ausente y fallos de disco. No cambiar formatos ni prometer compatibilidad funcional completa de archivos antiguos sin referencia. |
| Paquetes posteriores, sin numeración adicional aprobada aquí | ARQ-08/12/13/17/18 | Precondiciones globales de validación/solver, política de fijación pública, opciones parciales, portabilidad/cabeceras y metadatos/documentación. ARQ-17 conserva carácter postergable salvo bloqueo concreto. No se afirma resuelta toda ARQ-08 por la prevalidación de [8] del P1. |

Esta asignación es trazabilidad del trabajo restante, **no diseño técnico nuevo ni autorización para iniciar los paquetes**. Deja ocho imprescindibles pendientes, tres convenientes y uno postergable, conservando sus prioridades anteriores; las tres bajas son cierres autorizados. No cierra ARQ-18 por actualizar solo esta documentación.

### Estado formal de esta consolidación

**PAQUETE 1 CERRADO FORMALMENTE el 09/12/2026 por el autor**, con base e72a71d y dentro del alcance autorizado; ARQ-02/03/04 cerradas y [7] aprobado. La evidencia manual se limita a los recorridos informados arriba. O12 histórico parcial, BD-02.2.A 15/18, reserva D11 y los 12 pendientes permanecen como seguimientos separados, no se convierten en pruebas realizadas ni se reabren por este cierre. Las nuevas observaciones no son condiciones pendientes para este cierre delimitado ni una autorización para corregirlas. Código, arquitectura, jugabilidad, estética y 35 Mermaid intactos. Sin compilación, ejecución, repetición de pruebas, commit, push o merge; no se inicia paquete 2.

### Nuevas observaciones — registro separado, sin implementación

El autor comunicó cuatro observaciones para paquete 3 (confirmar carga que reemplaza una partida, coherencia de horas/duración, 18 segundos frente a ranking 02:24 y contador de números agotados) y tres de jugabilidad/presentación (redibujado de victoria sin máscara ?, evaluar leyenda verde en [1] e información de BackDoor [13]). Se conservan separadamente en [Observaciones posteriores al paquete 1](OBSERVACIONES_POST_PAQUETE_1_20261209.md). No se asignan IDs ARQ/INC, prioridades, causas o estado de defecto confirmado; no se agregan a los 20 registros originales, no se duplican incidencias y no autorizan implementación o una nueva intervención.

## Paquete 2 — actualización técnica del 10/12/2026

La revisión del 10/12 dejó ARQ-14(P3), ARQ-15(P3) e INC-EOF-01(ALTA) técnicamente
corregidas. El autor confirmó validación manual y autorizó cerrar las tres el 11/12.
Las prioridades históricas se conservan como antecedentes. No se duplica el registro
de pausas: el balance vigente pasa a 11 cerradas/9 pendientes, sin nuevas altas.

Evidencia del autor 10/12, DELL/Zorin previa al cambio: fila abc/15,columna abc y
valor abc requirieron dos Enter; columna->fila aceptado;99 sin pausa,jugada incorrecta
con un fallo yvalor 15 aprobados. Esta evidencia identifica el problema, no acredita
la aceptación de la implementación nueva.

100 se incorpora en 17 puntos BackDoor solo con nivel >= 2, antes de efectos y con
rechazo de datos posteriores; no en acuses. La confirmación de [7] está incluida.
Se preservan paquete 1,ARQ-02/03/04 cerradas,O12 histórico14/17 + 3 parciales,BD-02.2.A 15/18,
reserva D11 y las observaciones separadas para paquetes posteriores.
No se inicia paquete 3. Publicación del paquete 2 autorizada el 11/12/2026,
con cierre manual posterior aprobado y sin merge a main. Informe consolidado incorporado: [Informe consolidado del paquete 2](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt).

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

**PAQUETE 2 CERRADO FORMALMENTE** por autorización expresa del autor sobre
30deece7282a63bf86ca13e9435a358402bc6b62, posterior a su publicación y corrección
textual. Se cierran ARQ-14, ARQ-15 e INC-EOF-01 y se aprueba la salida [100]
en su alcance implementado. Las siete observaciones futuras y O12/BD-02.2.A
se conservan aparte, sin incorporarlos al registro original.

### Evidencia manual comunicada por el autor — DELL/Zorin OS, 11/12/2026

| Evidencia comunicada por el autor | Resultado aprobado y límite |
| --- | --- |
| Compilación en DELL/Zorin OS. | Satisfactoria. El autor no cuantifica advertencias ni aporta una compilación Windows de esta revisión. |
| FILA con abc y 15. | Una sola pausa. |
| COLUMNA con abc. | Una sola pausa y retorno a FILA, navegación expresamente conservada. |
| VALOR con abc y 15. | Comportamiento correcto; no se inventa un conteo manual de Enter que no fue informado. |
| Cancelación 99, jugada incorrecta y rechazo de 1abc. | Satisfactorios. No se asigna un campo específico a 1abc, porque no fue indicado. |
| BackDoor [7], confirmación 100 1. | Rechazo correcto y una pausa. |
| BackDoor [7], confirmación 100. | Salida total correcta. |
| Ctrl+D durante FILA. | Retorno correcto a la terminal, sin bloqueo. |

### Decisión de cierre y evidencia combinada

| Registro | Prioridad histórica | Evidencia automatizada preservada | Decisión actual |
| --- | --- | --- | --- |
| ARQ-14 | P3; imprescindible en plan v1.4 | P2-T01–07 y revisión de acuses/errores, con el alcance de su informe. | CERRADA el 11/12/2026 tras validación manual y autorización del autor; sin duplicar la observación. |
| ARQ-15 | P3; conveniente en plan v1.4 | Lectura completa en 22 sitios numéricos e iniciales ASCII alfanuméricas; P2-T11/12/15/20/21/22/36. | CERRADA el 11/12/2026 por autorización expresa y evidencia combinada; sin inventar un ensayo manual de iniciales. |
| INC-EOF-01 | ALTA | 30 lecturas x 3 cortes = 90 casos EOF; badbit, pausas y retornos con datos aislados. | CERRADA el 11/12/2026; Ctrl+D manual en FILA, autorización expresa y validación automática restante. |

Los ocho renglones manuales son agrupaciones del mensaje, no ocho ensayos
independientes ni certificación manual de los 30 campos EOF o los 17 puntos [100].
Las iniciales y los lectores no informados conservan su validación automatizada.
No se atribuye a Codex la ejecución de las pruebas manuales del autor.

Salida administrativa [100]: **APROBADA** en selectores y confirmaciones internos,
nivel >=2, incluida [7], excluyendo MSGPAUSA, autenticación e ingreso ordinario.
El ensayo manual nuevo cubre [7]; los otros puntos conservan su evidencia
automática aprobada y la autorización formal de cierre.

### Balance definitivo y trabajo restante

**20 originales = 11 cerradas + 9 pendientes**, sin altas ni fusiones.
Cerradas: ARQ-01/02/03/04/09/10/11/14/15, INC-5C48CD4-01 e INC-EOF-01.
Pendientes: ARQ-05/06/07/08/12/13/16/17/18.
Clasificación: seis imprescindibles (05/07/08/13/16/18), dos convenientes (06/12)
y una postergable (17), con sus prioridades históricas. Las cifras 8/12 y el plan
del cierre P1 corresponden al 09/12; no son el balance actual.

### Validación multiplataforma pendiente, sin nueva incidencia

La compilación REAL en Windows de esta revisión está **PENDIENTE**. No se
realizó aquí y no se acredita mediante Linux/Zorin, pruebas de max, ASan/UBSan,
compilación cruzada ni resultados de otros commits. Tampoco se declara una falla
Windows no reproducida. Este seguimiento no suma un registro, reabre el paquete 2
ni cierra ARQ-17/18. Se mantiene la versión v0.9.4 y DIRECTIVAS v1.4.

Reserva D11, tiempos, O12 histórico 14/17 más tres parciales y BD-02.2.A 15/18
siguen separados. Las observaciones y los paquetes posteriores no se inician.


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

### Evidencia manual exacta comunicada por el autor

Entorno: DELL/Zorin OS. Fecha de registro de aprobación 14/12/2026 UTC;
fecha de ejecución y número de ensayos individuales no informados.

| Evidencia agrupada comunicada | Resultado |
| --- | --- |
| Compilación sin advertencias. | APROBADA POR EL AUTOR. |
| Acumulación y recuperación de tiempos. | APROBADA POR EL AUTOR. |
| Cancelación y confirmación de reemplazo de partidas. | APROBADA POR EL AUTOR. |
| Rechazo de archivos defectuosos. | APROBADA POR EL AUTOR. |
| Reconstrucción válida de SOLUCION en partidas antiguas. | APROBADA POR EL AUTOR. |
| Coincidencia de duración entre resumen y ranking. | APROBADA POR EL AUTOR. |
| Contador de números agotados correcto. | APROBADA POR EL AUTOR. |
| Guardados satisfactorios. | APROBADA POR EL AUTOR. |

Los ocho renglones son agrupaciones del mensaje, no 8/8 ensayos independientes.
La evidencia manual complementa el informe de implementación 0dfe0c9 y la
validación automatizada conservada:174 verificaciones/22 grupos, 25 ASan/UBSan,
10 focalizadas y 6 recorridos completos (5pipe+1PTY). No se repiten aquí.
El PTY previo comprobó 346 s en resumen/score con 345 anteriores + 1 de sesión,
tras demoras de 2,2 s en aviso, iniciales y Enter final; no es una prueba manual del autor.

| Registro | Prioridad histórica | Cierre actual y límite |
| --- | --- | --- |
| ARQ-05 | P2 | CERRADA 14/12/2026: tiempo activo, recuperación y duración congelada coherente; no acredita Windows. |
| ARQ-06 | P2 | CERRADA 14/12/2026: copia de horas y aceptación del funcionamiento temporal; no se inventa otra prueba manual independiente de localtime. |
| ARQ-07 | P2 | CERRADA 14/12/2026: validación/compatibilidad aprobadas; no se aceptan archivos defectuosos ni se exige unicidad. |
| ARQ-16 | P2 | CERRADA 14/12/2026: guardados aprobados y evidencia automática de fallos preservada; no se afirman cortes eléctricos o todos los fallos de disco probados manualmente. |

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

| Registro | Estado tecnico P4, sin cierre del autor |
| --- | --- |
| ARQ-08 | D01 y D02 terminal implementadas; PENDIENTE aceptacion. |
| ARQ-12 | Fijacion publica en ambos modos por decision expresa; PENDIENTE aceptacion. |
| ARQ-13 | [7]/[9] implementadas y[11] rotulada;[14]/[19] reservadas por decision. PENDIENTE aceptacion. |
| ARQ-18 | Metadatos/contratos/rutas conciliados; PENDIENTE aceptacion. |
| ARQ-17 | D10 normalizado por autorizacion posterior; Windows real/portabilidad PENDIENTE. |

Las tres observaciones visuales se implementan por D11-D13, sin nuevos IDs.
La conciliacion de cambios locales del autor en ApuntaMemoriaDePendientes sigue
reservada al cierre final en main; no se modifica ahora ese archivo.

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

## OBS-P4-02: resuelta por diseño

<a id="obs-p4-02-resuelta-por-diseno"></a>

**Estado: RESUELTA POR DECISIÓN DE DISEÑO. Fecha y autorización del autor: 17/12/2026.** Base `e09b59c3b2437baef771ce8d4e83410f4082cbff`, rama `integration/backdoor-17-18`, programa v0.9.4. Registro documental alineado con DIRECTIVAS v1.5, sin cambio funcional.

Se conservan `0` para navegación simple contextual, `0 0` en BackDoor [8]/[11], `0 0 0` en [10] y `100` para salida total de SuperUsuario con nivel >=2. Entradas agrupadas, separadas y mixtas, confirmaciones, `VALOR=0` del editor, contratos de `99` y guardias intactos. No se interpreta la cantidad de ceros como seguridad.

Fundamento permanente: **la simplicidad de la jugabilidad pública es inamovible; la complejidad administrativa debe ser proporcional a la naturaleza, importancia, impacto y responsabilidad de cada operación**. Se adopta una convención consciente, sin atribuir retrospectivamente una intención original no demostrada. [Inventario funcional aprobado y fundamento](../CONVENCIONES.md#obs-p4-02-convencion-de-salida-e-inventario); [DIRECTIVAS §7.12](../DIRECTIVAS.md#712-obs-p4-02--convención-consciente-de-salida-17122026).

Evidencias: [análisis OBS-P4-02](../informes/INFORME_ANALISIS_OBS_P4_02_20261217.txt), §§3/5–11; [implementación de P2, L909–L911 y L1124–L1146](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt#L909-L911); [cierre de P2](../informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt). El análisis contiene 12 resultados recuperados T13/T14, no pruebas nuevas ni una aprobación manual adicional.

OBS-P4-02 se registra **separadamente**, no se suma a los 20 originales ni cierra otra incidencia: **15 cerradas y 5 pendientes** (ARQ-08/12/13/17/18). No se cierra P4 ni se certifican sus recorridos manuales pendientes. Windows real sigue pendiente; O12 histórico 14/17 más tres parciales y BD-02.2.A 15/18 permanecen. No se modifica código, datos, versión, permisos ni los 35 cuerpos Mermaid. Sin commit, push, PR o merge.

## OBS-P4-01 a OBS-P4-06 — aplicación autorizada, 17/12/2026

Base `e09b59c3b2437baef771ce8d4e83410f4082cbff`, con la documentación OBS-P4-02 pendiente preservada. Programa v0.9.4 y DIRECTIVAS v1.5 sin cambio de normativa/metodología; este apartado registra la autorización aplicada, no crea una nueva regla general ni cierra P4.

| Observación | Decisión y resultado técnico |
| --- | --- |
| OBS-P4-01 | Principal [10] y BackDoor [20] consultan `hayCeldasFijas()`. Si hay marcas, muestran su representación, advierten que se conservarán y que solo se fijarán las restantes con números, y piden S/N completo. S fija; N/entrada inválida/EOF no fijan. Sin marcas previas se conserva la ejecución anterior. Las fijas vacías deliberadas se preservan. |
| OBS-P4-02 | RESUELTA POR DECISIÓN DE DISEÑO en su registro anterior. Código y fundamento íntegros: 0 contextual, pares en [8]/[11], triple en [10], 100 exclusivo con nivel >=2, agrupación/separación/mezcla y confirmaciones particulares. |
| OBS-P4-03 | BackDoor [11] muestra `La celda [fila,columna] ha sido desfijada.` con coordenadas dinámicas; mismo emoji, color, pausa y operación. |
| OBS-P4-04 | Se conserva continuidad y relación con P/R: suspender, reanudar o volver del BackDoor no revoca permisos ni genera tableros. P acompaña al tablero; R se consume al iniciar el solver competitivo confirmado y prevalidado. Reemplazos/reset aceptados conservan sus revocaciones. La autorización de pruebas se separa de la autenticación y no otorga escritura pública sobre fijas. |
| OBS-P4-05 | Después de mostrar el ranking de victoria y su pausa, solo si P o R sigue activo se pregunta `¿Desea desactivar todos los permisos administrativos? (S/N)`. S cambia exclusivamente P/R a false; N/EOF conserva. Inválida: error con una pausa y reintento. No se pregunta en consulta pública de ranking, Game Over, iniciales/guardado fallidos o sin permisos. No se cambia victoria, tiempo congelado, datos ni archivo de ranking. |
| OBS-P4-06 | BackDoor [13] restituye rojo después de mostrar la matriz para la advertencia y el prompt. Se mantienen atributos propios del tablero y el reset existente de color en resultados, EOF y salida. Confirmaciones 0/1/100 y lógica intactas. |

Fundamento OBS-P4-04: separar continuidad del contexto y autorización excepcional evita perder una partida o un permiso solo por navegar; las revocaciones siguen vinculadas al tablero reemplazado, al uso autorizado o a una decisión expresa, no a una navegación accidental. Esto conserva la finalidad de AUD-10 y las pruebas con ranking normal, sin cambiar autenticación/guardias. Salir del programa con el 0 del principal conserva la revocación existente de R; no equivale a suspender la partida. La pregunta de OBS-P4-05 es una decisión explícita posterior a la victoria, no un Hard Reset ni una nueva partida.

Balance general intacto: **15 cerradas y 5 pendientes** de 20 originales (ARQ-08/12/13/17/18). No se cierra una incidencia general ni se certifica validación manual adicional. OBS-P4-01/03/05/06: implementadas y verificadas automáticamente; aceptación visual/manual del autor pendiente. OBS-P4-04 ratificada por decisión; OBS-P4-02 conserva su resolución anterior. Windows real pendiente, O12 histórico 14/17 más tres parciales y BD-02.2.A 15/18 intactos.

[Informe único consolidado incorporado íntegramente](../informes/INFORME_IMPLEMENTACION_OBS_P4_01_A_06_20261217.txt), con diff completo, resultados y guía manual. Evidencia previa portable: [análisis OBS-P4-02](../informes/INFORME_ANALISIS_OBS_P4_02_20261217.txt) y [antecedentes P2-T13/T14](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt#L909-L911). Publicación documental y de código autorizada exclusivamente en `integration/backdoor-17-18`; sin PR, merge ni inicio de v0.9.5. El informe conserva su estado histórico anterior a la publicación; no certifica aceptación manual o Windows real.

## Aceptación histórica comunicada por el autor — base 3f0dd77, 21–22/12/2026

Esta evidencia corresponde exclusivamente a `3f0dd772fcf298333f4c99bd52c9b08f65f166be`, antes de OBS-P4-07 a 11. No es una nueva prueba ejecutada por Codex y no cierra las cinco incidencias generales.

- **Zorin OS, DELL Latitude 3410:** fijación directa y condicional, S, N, X, celda fija vacía y su protección, desfijación, colores, mensajes y Hard Reset con el contrato numérico anterior. Cancelación, entrada inválida y reinicio satisfactorios. Victoria G15: resumen y ranking coincidentes, 186:05; X produjo error y reintento; N conservó inicialmente ambos indicadores. **La respuesta S posterior a la victoria en Zorin sigue PENDIENTE de comprobación manual.**
- **Windows 11 real, HP OMEN, 22/12/2026:** W11-01 a W11-04, cuatro recorridos principales satisfactorios sobre la base, con compilación MinGW-w64, ejecución, textos, caracteres, colores, cancelación de Hard Reset, fijación, desfijación, victoria y ranking. No se inventa una correspondencia individual entre cada identificador y cada operación.
- Ejecutable informado: `sodoku-3f0dd77.exe`, 3.748.644 bytes; SHA no informado. G01, primer puesto, 00:29, cero errores. X y luego S hicieron desaparecer ambos indicadores, conservando el ranking visible y las 81 celdas resueltas dentro de la misma sesión. **No acredita reinicio del proceso, otras combinaciones, el script nuevo ni los cambios de OBS-P4-07 a 11.**

Caso del autor posterior a N: causa **PENDIENTE DE VERIFICACIÓN**; no se aisló la edición exacta. Los seis recorridos instrumentados de esta intervención conservan P/R al cancelar dificultad con `0`. En controles separados, la carga, el tablero de prueba y Hard Reset revocan los permisos antes de ese `0`. Los indicadores coinciden con los valores de las banderas. No se atribuye el caso del autor a esos controles, no se corrige la continuidad ni se responsabiliza automáticamente al `0`. Las condiciones y escrituras de Principal [2] coinciden con la base; solo cambian sus textos. Se requiere la secuencia exacta para aislar la observación.

## Evaluación técnica para publicar solo código y documentación — 23/12/2026

| Incidencia abierta | Dictamen para fuentes y documentación | Evidencia y límite | Aceptación mínima aún requerida |
| --- | --- | --- | --- |
| ARQ-08 | **NO BLOQUEANTE PARA LA PUBLICACIÓN** | La validación de rango, las precondiciones y la comprobación terminal del algoritmo de resolución ya están implementadas. Se recuperaron las regresiones P4: 69/69 y un subconjunto ASan de 16/16. OBS-P4-07 a 11 no cambia el algoritmo ni exige unicidad matemática. | Autor: tablero completo válido e inválido, entrada fuera de rango y protección de [8], sin fabricar victoria ni ranking. |
| ARQ-12 | **NO BLOQUEANTE PARA LA PUBLICACIÓN** | La fijación pública responde a una decisión expresa. OBS-P4-07/08 se verificaron con cinco estados de tablero, los números 5 y 6 fijos, el 7 libre y una fija vacía. Se observaron S/N, la operación sin efecto y las llamadas al auxiliar; la función compartida de fijación permanece intacta. | Autor: aceptar las vistas y el aviso sin fijación adicional, y comprobar la preservación de la fija vacía en Principal [10] y BackDoor [20]. |
| ARQ-13 | **NO BLOQUEANTE PARA LA PUBLICACIÓN** | Se preservan las consultas y reservas del paquete 4. Las confirmaciones migradas rechazan `0`/`1`; se conservan `2` de [12] y `100` con su guardia. El antiguo `0` de Hard Reset no reinicia. Se verificaron retornos y pausas. | Autor: aceptar S/N, la salida `2` de [12], el retorno de [15] y la estética de [13]. Las reservas [14]/[19] no se implementan. |
| ARQ-17 | **NO BLOQUEANTE PARA LA PUBLICACIÓN** de fuentes y documentación | Compilación Linux sin errores ni advertencias y evidencia real de Windows 11 sobre la base comunicada por el autor. Las 12 simulaciones de PowerShell Core en Linux verifican resultado, `PATH` y destino. Subsisten incumplimientos de estilo heredados en las cabeceras, sin corregir fuera del alcance. **PowerShell 5.1 y MinGW del estado nuevo: PENDIENTES DE VERIFICACIÓN.** | OMEN: compilar el estado nuevo y usar el script con PowerShell 5.1. No confundir simulación con compilación real. Esta evidencia sigue siendo necesaria para afirmar soporte ejecutado del estado nuevo o distribuir binarios. |
| ARQ-18 | **NO BLOQUEANTE PARA LA PUBLICACIÓN** | Se conciliaron los metadatos v0.9.4, los contratos, la documentación v1.6, las referencias y los 35 diagramas. Los informes históricos se preservan. | Autor: revisar los documentos, la guía, la clasificación, la fecha, la versión y su coherencia con los resultados actuales. |

El dictamen se limita a fuentes y documentación revisables. Las limitaciones están declaradas y la evidencia disponible no muestra un defecto bloqueante reproducido en estas cinco incidencias. **No equivale a autorización para publicar ni para cerrar incidencias o el paquete 4.** Se conservan 15 incidencias cerradas y 5 pendientes. El caso posterior a N no reproducido queda separado, PENDIENTE DE VERIFICACIÓN, sin alta duplicada ni corrección. La distribución de ejecutables, instaladores, artefactos y la firma corresponden a otra etapa no autorizada. El paso a v0.9.5 requiere aprobación posterior.
