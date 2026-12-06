# Registro de finalización v1.4 — 05/12/2026

Base de código: `3099d8d9cd445f8ec50c6245eeaacdfa27ec98e9`, rama `integration/backdoor-17-18`; programa v0.9.4. Registro documental autorizado por el autor. No implica cambios de código ni una publicación nueva. Los TXT históricos permanecen íntegros.

## Cierres autorizados y antecedentes preservados

| Registro | Estado desde 05/12/2026 | Justificación y límite | Antecedentes |
| --- | --- | --- | --- |
| ARQ-09 | CERRADA POR DECISIÓN FUNCIONAL / OBSOLETA COMO DEFECTO | La unicidad matemática no es requisito de entrega: el autor aceptó múltiples soluciones y validación competitiva contra SOLUCION de la partida. No se afirma que se haya implementado un generador de solución única. | [H L1418–L1422](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1418-L1422); decisión expresa del autor en BD-02.4 y ratificación del plan el 05/12/2026. |
| ARQ-10 | CERRADA POR OBSOLESCENCIA DEL ESCENARIO MULTINIVEL | Solo SuperUsuario es autenticable; los niveles 0/1 retornan antes del selector. CSV no queda expuesto a esos niveles por la entrada actual. No se agregó una guardia local a [16], ni se autorizó reactivar perfiles reservados. | [H L1423–L1425](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1423-L1425); BD-01/BD-02.1; código `src/backdoor.cpp:76–86` y `541–543` en 3099d8d. |
| ARQ-11 | CERRADA POR CORRECCIÓN YA INTEGRADA (AUD-12) | [17] ya no anuncia ni solicita un doble factor inexistente; su guardia es >=2. Se registra la corrección incorporada, no una implementación de segundo factor. | [H L1426–L1428](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1426-L1428); [AUD-12 L32–L57](../informes/INFORME_INCREMENTAL_AUD12_BACKDOOR_17.txt#L32-L57); `src/backdoor.cpp:544–552` en 3099d8d. |
| INC-5C48CD4-01 | CERRADA POR OBSOLESCENCIA DEL RECORRIDO | El recorrido desde libre con nivel1 y opción oculta dejó de pertenecer a la configuración operativa. La causa original de las dos salidas no fue demostrada; no se declara duplicación con ARQ-14 ni una reparación de esa causa. | [I L298–L322](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L298-L322); `src/backdoor.cpp:76–86`; autorización del autor del 05/12/2026. |

ARQ-01 e INC-JUG-01 conservan sus cierres previos. De los 20 registros de esta línea base quedan **15 pendientes**: ARQ-02–ARQ-08 (7), ARQ-12–ARQ-18 (7) e INC-EOF-01 (1, ALTA/PENDIENTE). Hay cinco cierres dentro de esos 20: ARQ-01 y los cuatro anteriores. INC-JUG-01, INC-JUG-02 y las validaciones de intervenciones se contabilizan por separado.

## Clasificación vigente del plan aprobado

- **Imprescindibles (11):** ARQ-02/03/04/05/07/08/13/14/16/18 e INC-EOF-01.
- **Convenientes (3):** ARQ-06/12/15.
- **Postergable (1):** ARQ-17, salvo impedimento concreto de estabilidad/compilación en la plataforma objetivo.
- **Cierres (4) de este registro:** ARQ-09/10/11 e INC-5C48CD4-01.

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

## Paquetes y alcance actual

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

ARQ-02/03/04: implementación y verificación automática efectuadas, **PENDIENTES de revisión/validación manual y cierre**. Conservar 15 pendientes, los cuatro cierres autorizados, INC-EOF-01 ALTA/PENDIENTE, ARQ-14 P3/PENDIENTE, O12 histórico14/17 más tres parcialmente verificadas y BD-02.2.A15/18. El alcance acotado no cierra ARQ-07/08/14 ni la cobertura general EOF. Sin commit, push, PR, merge o cambio de rama; programa v0.9.4 y DIRECTIVASv1.4.
