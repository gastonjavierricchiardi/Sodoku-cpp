> **[Sodoku C++ v0.9.5](../NOTAS_v0.9.5.md) · 29/12/2026 · DIRECTIVAS v1.7.** Las secciones fechadas previas documentan versiones anteriores.

La fecha de la versión se usa en los créditos. No cambia los estados de partida ni los permisos.

> **Revisión vigente OBS-P4-07 a 11 — 23/12/2026.** Programa v0.9.4; DIRECTIVAS v1.6. Los cambios nuevos se verificaron automáticamente y su aceptación manual sigue pendiente. El autor validó la base `3f0dd77` en Zorin OS y Windows 11 entre el 21 y el 22/12/2026; esa evidencia no certifica los cambios nuevos ni el script para PowerShell 5.1. Se conservan 15 incidencias cerradas y 5 pendientes, sin publicación. Las secciones fechadas anteriores mantienen su carácter histórico.

# Estados de las partidas — Sodoku C++ v0.9.5

> **P4 + D10 — normalizacion autorizada aplicada el 15/12/2026.** Se conservan P4, v0.9.4, DIRECTIVAS v1.4 y el balance15cerradas/5pendientes. Validacion manual y Windows real pendientes; sin cierre o publicacion.

> **CIERRE DEFINITIVO DEL PAQUETE 3 — registro del 14/12/2026 UTC.** El autor aprueba la validación manual en DELL/Zorin OS y autoriza cerrar **ARQ-05, ARQ-06, ARQ-07 y ARQ-16** sobre la implementación publicada en 0dfe0c97a1973d3dfa97653b3e6b98d52ed7d6b5. **20 registros originales = 15 cerradas y 5 pendientes**. **Windows real PENDIENTE para la validación integral**, sin bloquear este cierre ni agregar una incidencia. Programa v0.9.4 y DIRECTIVAS v1.4 conservados. Código, estética, datos y 35 cuerpos Mermaid intactos; no se repiten compilaciones o pruebas. Publicación documental autorizada solo en integration/backdoor-17-18; sin PR, merge a main ni paquete 4. La fecha exacta de las pruebas manuales no fue informada; las secciones fechadas y los TXT anteriores mantienen su contexto histórico. [Informe de cierre definitivo](../informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_3_20261214.txt).

> **CIERRE DEFINITIVO DEL PAQUETE 2 — 11/12/2026.** El autor confirma validación manual satisfactoria en DELL/Zorin OS sobre 30deece7282a63bf86ca13e9435a358402bc6b62. **ARQ-14, ARQ-15 e INC-EOF-01 CERRADAS; salida administrativa [100] APROBADA**, con nivel >=2 y excluyendo MSGPAUSA. **20 registros originales = 11 cerradas + 9 pendientes**. La compilación real en Windows de esta revisión queda **PENDIENTE de validación multiplataforma**, como seguimiento separado, sin nueva incidencia ni reapertura del cierre. Se conservan el paquete 1, las 45 validaciones aprobadas, los 35 cuerpos Mermaid, O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11. Programa v0.9.4 y DIRECTIVAS v1.4. Esta revisión es exclusivamente documental, sin compilar, ejecutar, commit, push, PR, merge ni inicio del paquete 3. Los apartados fechados anteriores y los TXT conservan sus estados históricos; este cierre prevalece como estado vigente. [Registro y alcance del cierre](../incidencias/REGISTRO_FINALIZACION_V14.md); [implementación y evidencias previas](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt). [Informe de cierre definitivo incorporado](../informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt).

> **Cierre formal del paquete 1 — 09/12/2026.** Base `e72a71d40d30739369b3438d3dd11ee9b763b3d9`. El autor aprueba las validaciones manuales realizadas en DELL, Zorin OS, los días 08 y 09/12/2026, y cierra ARQ-02/03/04 en los recorridos expresamente informados. Balance original: **8 cerradas y 12 pendientes de 20**. BackDoor [7] conserva su aprobación funcional y estética. No se certifican rutas adicionales; O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11 se mantienen aparte, sin impedir el cierre autorizado dentro de su alcance. Código y 35 Mermaid intactos, sin nuevas pruebas. Las menciones anteriores a aceptación P1 pendiente o 15 pendientes son antecedentes del estado previo. Las nuevas observaciones se registran separadamente, sin convertirse en incidencias ni autorizar implementación. Cierre documental local sin commit/push. [Registro vigente](../incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones para futuras intervenciones](../incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md).

> **Confirmación visual autorizada de BackDoor [7] — 08/12/2026, base `6d2ce11015924aa83eecab0ccd47f00339da68b2`.** Antes de decidir se muestran MATRIZ y CELDAFIJA mediante los auxiliares existentes. S/s completa borra solo libres y muestra MATRIZ resultante; N/n completa conserva todos los datos. Se conserva una pausa en resultados válidos, una sola pausa del helper en error y ninguna ante EOF previo a completar respuesta. Guardias, colores, F vacía y otras herramientas intactos; sin símbolos nuevos ni submenús. Esta revisión prevalece sobre la ejecución inmediata de [7] descrita en antecedentes. Sin commit/push.

> **Corrección autorizada sobre `656d92fefd44c965b6f0a954efcb28c215931394` — 07/12/2026.** BackDoor [7] pone a cero únicamente las celdas libres de MATRIZ, conservando valores fijos, SOLUCION, CELDAFIJA, permisos, estadísticas y continuidad. DibujarPantalla muestra F para una fija vacía; las libres vacías conservan MASCARA (guion por defecto). Otros colores, formatos y herramientas quedan intactos. Esta revisión prevalece sobre los antecedentes que describen memset de toda MATRIZ. Sin commit/push.

> **Ajuste autorizado sobre `25773421ab8ae44d97a3edfadd02cce054ffcdd6` — 07/12/2026.** Las leyendas verdes vigentes son `[MODO PRUEBAS HABILITADO]` en [2] y `[RESOLUCIÓN AUTORIZADA]` en [8], condicionadas a los mismos permisos P/R. N de ingreso en pruebas pasa a dificultad para una nueva partida, conservando la anterior hasta generar correctamente. Esta actualización prevalece sobre las menciones anteriores a N de pruebas como retorno al principal y a `[ACTIVADO]` como texto vigente. No cambia otros mensajes, colores ni contratos técnicos. Revisión local sin commit/push.

> **Corrección autorizada del 07/12/2026, base `2dc9bf89de84e008ba2738518f5b24f1cf78142a`.** Se retira solo el selector numerico de [2], se recuperan sus preguntas S/N y el ingreso directo a dificultad cuando corresponde, junto con los dos avisos originales de inicio/dificultad. Se mantienen los contratos tecnicos del paquete 1, las validaciones completas y la cancelacion segura sin pausas adicionales. Revision local sin commit/push; la descripcion siguiente prevalece sobre la navegacion numerica documentada en la intervencion anterior.

> **Actualización vigente — paquete 1, 05/12/2026.** Base `3099d8d9cd445f8ec50c6245eeaacdfa27ec98e9`, cambios locales sin publicar; programa v0.9.4, DIRECTIVAS v1.4. Implementación y validación automatizada dentro del alcance aprobado; revisión/validación manual pendiente. Los apartados fechados H/I/AUD/C/D conservan sus antecedentes, no prevalecen sobre el contrato de paquete 1 descrito al final. Los Mermaid ajustados representan el código local actual; las etiquetas `Lnnn` siguen identificando líneas del TXT histórico, nunca líneas nuevas de fuente. Informe consolidado: [INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt](../informes/INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt).

Estado: Fase C aprobada.

- Base documental de trabajo: `docs/diagramas-sodoku`, commit **`79dd75bf9df0b7b4fce640ec0ec64482b82aec60`**.
- Evidencia **H**: informe histórico del **19/11/2026**, código **`d9cc5c6904db2f79930b9d5757a04766cd67502d`**; [H metadatos, L1–L8](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1-L8).
- Evidencia **I**: informe incremental del **24/11/2026**, código contrastado **`5c48cd4889ee3c94813ffea99269ae95ff6b80ee`**; [I §0, L7–L27](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L7-L27).
- Fuentes técnicas: H e I, complementados para BackDoor por **N**, [AUD-12, §2–3, L32–L93](../informes/INFORME_INCREMENTAL_AUD12_BACKDOOR_17.txt#L32-L93); **AB**, [textos y permisos conservados de `[18]`, §3–5, L38–L96](../informes/INFORME_INCREMENTAL_BACKDOOR_18_AB_20261126.txt#L38-L96); y **C**, [visibilidad y alcance de la evidencia anterior, §1–3, L5–L45](../informes/INFORME_INCREMENTAL_BACKDOOR_18_C_REVISION_ZORIN_20261126.txt#L5-L45). Las referencias H conservan sus líneas históricas; I aporta la correspondencia de `varios.cpp`, con firmas y relaciones conservadas ([I §3–5, L108–L253](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L108-L253)).
- Integración histórica de `[17]` y `[18]`: publicada en `ad8f06c13ae40d2659453a6a36cda9e79acff549`, base `a319687498754daab470ae0749254b43590ce212`. Las notas de INT-D01–INT-D06 y las fases aprobadas se conservan como antecedentes; la implementación y el cierre de BD-01 se identifican por separado.

**COMPROBADO ESTÁTICAMENTE** identifica un camino o una asignación descritos por los informes. No acredita ejecución, comportamiento de una terminal ni exhaustividad de todas las combinaciones. **PENDIENTE** conserva los riesgos, la información no transcrita y los controles que necesitan verificación. Los nombres de vistas de este documento son identificadores documentales, no símbolos agregados al programa ([H §0, L39–L58](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L39-L58)).

**BD-01 — cierre formal aprobado el 01/12/2026. Commit validado: `e7eb362374e95b62f75fe529415673d9d73d7bfc`; base de implementación: `ad8f06c13ae40d2659453a6a36cda9e79acff549`.** La autenticación admite exclusivamente SuperUsuario (resultado `2`) o rechazo/EOF (`-1`); no muestra contraseñas y valida la entrada numérica completa. Se conservan los niveles internos y sus guardias. EOF se protege únicamente en autenticación, opción principal, opción general de BackDoor y lectura de fila. Los grupos A–F quedan fuera de aceptación y registrados en [INC-EOF-01](../incidencias/INC-EOF-01.md), prioridad **ALTA**, **PENDIENTE**. Los 19 pendientes históricos se conservan; la incidencia nueva es independiente (20 registros pendientes en conjunto). BD-01 no corrige ARQ-01. Verificación del 01/12/2026: 69 casos automatizados aprobados, 64 con comparación directa del estado en funciones reales y 5 sobre la aplicación completa; compilación GCC C++17 sin advertencias. Los 35/35 diagramas Mermaid están validados y las firmas y declaraciones son compatibles. El autor confirmó el 01/12/2026 las 22/22 comprobaciones manuales satisfactorias y la compilación en Zorin OS correcta, sin errores ni advertencias; esta evidencia manual fue comunicada por el autor, no ejecutada por Codex en Zorin. BD-01 queda cerrada al 100 %, implementada, probada y aprobada dentro de su alcance acotado.

## 1. Modelo descriptivo y ejes separados

**BD-02.1 — revisión publicada y validada en `43ffc871e12138d63b7c61d11643f07340ed976e`, cierre aprobado el 01/12/2026; base `67779d2`: sin cambio de estados de partida.** Una invocación directa de `subMenuBackDoor(0/1)` identifica el nivel, muestra el error de nivel deshabilitado y retorna antes de seleccionar herramientas (`src/backdoor.cpp:55–64`). No modifica matrices, banderas ni permisos; la pausa compartida conserva los riesgos pendientes de INC-EOF-01. El acceso autenticado sigue siendo nivel 2. ED-04 mantiene las asignaciones y la guardia interna `>=1` de `[18]`, alcanzable por la ruta normal con SuperUsuario. Los seis diagramas de estados no requieren cambios. Evidencia: [informe incremental BD-02.1](../informes/INFORME_INCREMENTAL_BD_02_01_20261201.txt).

**Cierre de BD-02.1 aprobado el 01/12/2026: 100 % dentro de su alcance.** Commit validado `43ffc871e12138d63b7c61d11643f07340ed976e`. [Validación funcional, L19–L26](../informes/INFORME_VALIDACION_FUNCIONAL_BD_02_01_20261201.txt#L19-L26): 28/28 casos aislados aprobados, 0 fallidos; P08 conserva estados y datos en esas mismas 28/28 invocaciones. P04–P07 no se ejecutaron en esa batería. Las 5/5 comprobaciones manuales en Zorin fueron confirmadas por el autor, sin asignarlas a P04–P07. Compilación sin errores ni advertencias; firmas compatibles 100 %, Mermaid 35/35 y reducción de 31 líneas. El menú de SuperUsuario mantiene su verificación estática. Los 35 bloques no cambian en este cierre; se conservan INC-EOF-01 ALTA/PENDIENTE y las 19 observaciones históricas. El informe se incorpora íntegro como evidencia previa al cierre; sus notas finales describen aquella sesión.

`E00`–`E10` son las etiquetas del informe histórico, no un `enum` ni una máquina única implementada. Pantalla, contenido del tablero, modo protegido, reanudación, resolución, permisos e intentos/tiempo son ejes distintos. Un mismo tablero puede verse desde el menú o desde ingreso manual sin perder su contexto competitivo ([H §9, L1246–L1262](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1246-L1262)).

Las vistas siguientes son proyecciones parciales de esos ejes. Volver al nodo «Menú» no representa reinicialización global ni transición a E00. E09 es una concesión de permisos que puede coexistir con otros estados de datos, no un estado exclusivo del tablero.

## 2. Variables y condiciones que deben distinguirse

**Cierre aprobado ARQ-01/INC-JUG-01 del 02/12/2026, base de implementación `2a69a16a51a24868323cdd3bfd9589104399dffc`.** Contrato: nueva después de generar, activa, suspendida y reanudada mantienen `partidaEnCurso=true`; victoria, Game Over y descarte deliberado usan `false`. Si después del descarte se inicia otra partida, esta vuelve a `true` tras generarse. La máscara se reinicia solo en generación exitosa: reanudar/cargar preserva las marcas guardadas y administrativas. La memoria del tiempo se acumula, pero el formato existente no restaura los tiempos al cargar. Los seis diagramas conservan su topología; se actualizan la tabla y las notas de E02/E03. [Diagnóstico preservado](../informes/INFORME_REVISION_ARQ_01_INC_JUG_01_20261202.txt); [implementación y persistencia](../informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L33-L65).


| Variable o condición | Significado documentado | Evidencia |
| --- | --- | --- |
| `MATRIZ`, `SOLUCION`, `CELDAFIJA`, `MASCARA` | Tablero actual, solución objetivo, protección de celdas y presentación; no son intercambiables. | [H §6, L973–L984](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L973-L984) |
| `modoCompetitivo` | Contexto que protege `[8]` y determina el nivel guardado; `[1]` no lo vuelve libre. | [H §6, L1003–L1005](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1003-L1005) |
| `partidaEnCurso` | Tras el cierre ARQ-01, indica partida activa o suspendible: nueva, suspendida y reanudada `true`; victoria, Game Over o descarte `false`. H describe el antecedente no uniforme. No indica por sí solo un bucle ejecutándose. | [H §6, L991–L993](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L991-L993); [H §9, L1263–L1271](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1263-L1271) |
| `nivelCargado` | Dificultad interna 0..2; `-1` indica ausencia de dificultad asignada en varios caminos. No es el rol de BackDoor. | [H §6, L994–L996](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L994-L996) |
| `esPartidaNueva` y `esReanudar` (retiradas en P1) | Antecedente H: indicador de creacion y copia de curso. P1 elimina ambas y centraliza la creacion en iniciarJuego; jugarPartida solo reanuda. | [H §6, L1012–L1014](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1012-L1014); [H §7.4, L1085–L1093](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1085-L1093) |
| `SODOKU_RESUELTO` | Indicador usado por resolución/carga; no equivale universalmente a victoria ni a tablero completo. | [H §6, L997–L999](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L997-L999); [H §11, L1383–L1386](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1383-L1386) |
| `modoPruebasHabilitado` | Permite solicitar confirmación para entrar a `[2]` con tablero completo. | [H §6, L1000–L1002](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1000-L1002) |
| `resolucionAutomaticaHabilitada` | Excepción administrativa de un intento para `[8]`, distinta del permiso anterior. | [H §6, L1006–L1008](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1006-L1008) |
| Completitud comparada | Ausencia de ceros y coincidencia de `MATRIZ` con `SOLUCION` en la comprobación correspondiente. | [H §7.3, L1071–L1083](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1071-L1083); [H §9, L1276–L1290](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1276-L1290) |
| `intentosFallidos`, `endGame` | Errores lógicos y umbral; Game Over se evalúa antes de la próxima jugada con `endGame>0 && intentosFallidos>=endGame`. | [H §6, L988–L990](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L988-L990); [H §7.6, L1112–L1122](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1112-L1122) |
| `tsSesionInicio`, `duracionAcumulada` | Tiempo de sesión y acumulador en memoria; el guardado no serializa ese acumulador como duración real. | [H §6, L1015–L1020](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1015-L1020); [H §11, L1392–L1401](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1392-L1401) |

## 3. Catálogo histórico del TXT (contrato vigente P1 al final)

| ID | Contexto o estado descrito | Banderas y límites comprobados estáticamente | Evidencia |
| --- | --- | --- | --- |
| E00 | Inicializado / menú inicial | Inicialización estática, máscara limpiada, nivel `-1`, banderas inicialmente `false` y fallos cero. No describe todos los retornos posteriores al menú. | [H §9, L1254–L1257](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1254-L1257) |
| E01 | Interacción manual `[1]` | Puede operar sobre datos libres o competitivos; revoca el permiso de resolución al entrar y salir. No prueba victoria ni registra ranking. | [H §9, L1258–L1262](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1258-L1262); [H §7.2, L1063–L1069](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1063-L1069) |
| E02 | Nueva competitiva activa | `modoCompetitivo=true`, dificultad 0..2; consume nueva partida y pone `partidaEnCurso=true` al generar. | [H §9, L1263–L1266](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1263-L1266) |
| E03 | Ingreso por reanudación | Corrección aprobada: copia `true` a `esReanudar` y conserva curso `true`; reutiliza datos y máscara. En H descendía a `false` (ARQ-01). Implementación publicada y validación manual en Zorin OS aprobada el 02/12/2026. | [H §9, L1267–L1271](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1267-L1271) |
| E04 | Carga incompleta aceptada, esperando ingreso | Normalmente el candidato de curso es `true`; `esPartidaNueva=false`; modo por `Nivel` original. Los datos internos dependen del bloque opcional. No se convierte «normalmente» en un invariante absoluto. | [H §9, L1272–L1275](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1272-L1275) |
| E05 | Completa reconocida durante carga | No hay ceros y coincide con solución; `partidaEnCurso=false`; se muestra el tablero. No fuerza siempre `SODOKU_RESUELTO=true` ni `esPartidaNueva=false` en esa rama. | [H §9, L1276–L1280](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1276-L1280) |
| E06 | Solución automática aceptada | Sincroniza solución; `SODOKU_RESUELTO=true`, pruebas `false`, permiso de resolución consumido. Conserva el modo previo. | [H §9, L1281–L1285](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1281-L1285) |
| E07 | Victoria tras jugada | Comparación posterior a `OK`; registro de score y curso `false`. Ese bloque no asigna `SODOKU_RESUELTO=true`. | [H §9, L1286–L1290](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1286-L1290) |
| E08 | Game Over | Umbral de fallos alcanzado con límite positivo; curso `false`; conserva tablero, modo y fallos; resume y acumula duración. | [H §9, L1291–L1294](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1291-L1294) |
| E09 | Excepción administrativa | Antecedente H: `[18]` concedía ambos permisos y bajaba S. En BD-02.4.C, `[18]/[1]` concede P, `[18]/[2]` R y `[18]/[3]` conserva el conjunto con S=false; las individuales preservan los otros estados. | [H §9, L1295–L1299](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1295-L1299) |
| E10 | Limpieza explícita del menú | `[3]` limpia tablero, máscara y fijas; pone modo, resolución y pruebas en `false`; el helper revoca resolución automática. No reinicia todas las globales. | [H §9, L1300–L1306](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1300-L1306) |

### ED-01. Contexto de interacción, nueva partida y reanudación

COMPROBADO ESTÁTICAMENTE; alcance: [H §9, L1254–L1271](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1254-L1271); [H §9, L1286–L1294](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1286-L1294); [H §9, L1308–L1323](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1308-L1323); [H §11, L1372–L1382](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1372-L1382).

```mermaid
stateDiagram-v2
    direction LR
    state "E00: inicialización" as E00
    state "Menú, sin reset implícito" as Menu
    state "E01: manual" as E01
    state "Nueva dificultad" as Seleccion
    state "E02: nueva competitiva" as E02
    state "E03: reanudada" as E03
    [*] --> E00
    E00 --> Menu: main
    Menu --> E01: [1] solo si contexto libre
    E01 --> Menu: ERROR_SALIR por 0 o EOF/bad en cualquier campo
    Menu --> Seleccion: Nueva directa o N al reanudar o en pruebas
    Seleccion --> E02: dificultad y generacion exitosas
    Seleccion --> Menu: cancelar o fallar, estado intacto
    Menu --> E03: S al reanudar o S de prueba autorizada
    E02 --> Menu: salida por 0 o EOF/bad en cualquier campo
    E03 --> Menu: salida por 0 o EOF/bad en cualquier campo
    Menu --> [*]: EOF/bad en opcion principal
```

Esta vista omite carga, resolución y submenús para separar los ejes. Las condiciones de ingreso a `[2]` siguen siendo las de FL-03 en [FLUJOS.md](FLUJOS.md). Paquete 1 elimina `esPartidaNueva`, `nuevaPartida` y `esReanudar`: jugarPartida ya no decide generar. No hay una transición de victoria solo por entrar a un tablero completo.

### ED-01B. Finales del contexto competitivo

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.6, L1112–L1122](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1112-L1122); [H §9, L1286–L1294](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1286-L1294); [H §9, L1318–L1320](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1318-L1320).

```mermaid
stateDiagram-v2
    direction LR
    state "Contexto competitivo activo" as Juego
    state "Ultimo valor correcto; tiempo congelado" as TiempoFijo
    state "Victoria S=true y C=false" as Victoria
    state "Game Over C=false" as Perdida
    state "Menu con datos conservados" as Menu
    Juego --> TiempoFijo: OK y coincidencia; capturar fin, acumular una vez, ts=0
    TiempoFijo --> Victoria: aviso y pausa conservados; resumen; aplicar C/S
    Juego --> Perdida: umbral previo a jugada; congelar total y ts=0
    Victoria --> Menu: ranking y pausa; S/N P/R segun ED04; retorno previo por EOF o error conserva permisos
    Perdida --> Menu: resumen de ultima sesion y total; pausa
```

La revisión local ARQ-01 conserva curso `true` tanto en E02 como en E03; la diferencia descrita en H queda como antecedente. Los finales comunes de esta proyección siguen poniendo curso `false`. Paquete 1 añade `SODOKU_RESUELTO=true` a la victoria; Game Over no borra el tablero ni reinicia los fallos. El límite positivo y el umbral se detallan en la tabla de variables y en FL-05.

### ED-02. Candidato de carga y preservación ante rechazo

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.8, L1133–L1150](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1133-L1150); [H §9, L1272–L1280](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1272-L1280); [H §9, L1314–L1315](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1314-L1315).

```mermaid
stateDiagram-v2
    state "Estado anterior integro" as Previas
    state "Candidato local independiente" as Candidato
    state "Candidato valido" as Valido
    state "Competitiva abierta" as Abierta
    state "Libre abierta" as Libre
    state "Cerrada S=true C=false" as Cerrada
    Previas --> Candidato: leer filas y metadatos estrictos
    Candidato --> Previas: rechazo o D11 irresoluble
    Candidato --> Valido: referencia completa, libre o D11 reconstruida
    Valido --> Previas: N, EOF o S/N invalida; sin mutar globals ni RNG
    Valido --> Abierta: S o contexto vacio; competitivo no cerrado
    Valido --> Libre: S o contexto vacio; libre no cerrado
    Valido --> Cerrada: S o contexto vacio; completo coherente o VICTORIA
    note right of Valido
        Competitivo parcial no cero se rechaza.
        Fijas vacias y referencia completa se preservan.
        Aceptar aplica duracion y ts=0, revoca P/R.
    end note
```

La preservación se refiere al estado global de la partida; `cin`, mensajes y pausas pueden cambiar. Al aceptar, se revocan ambos permisos y el modo se deriva de `Nivel` original: libre y fácil no se confunden por compartir índice normalizado 0. El campo opcional `VICTORIA` de la rama no completa no se representa como prueba de que el tablero sea válido o esté completo. En paquete 3, DURACION_S se restaura sin herencia; INICIO se valida como fecha del guardado y tsSesionInicio queda0. El antecedente historico no restauraba esos campos ([H §8.2, L1212–L1228](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1212-L1228)).

### ED-03. Cancelación y aceptación de resolución automática

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.9, L1152–L1164](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1152-L1164); [H §9, L1281–L1285](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1281-L1285); [H §9, L1316–L1317](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1316-L1317).

```mermaid
flowchart TD
    previo["Estado previo"] --> permiso{"Libre o R concedido"}
    permiso -->|"No"| previo
    permiso -->|"Si"| confirmacion{"Confirmacion y prevalidacion"}
    confirmacion -->|"N, invalida o EOF/bad"| previo
    confirmacion -->|"S y tablero valido"| intento["Solo competitivo R=false; resolver copia"]
    intento -->|"Fallo"| conservado["Datos previos; token usado si competitivo"]
    intento -->|"Exito"| preview["Mostrar copia; globales sin editar"]
    preview --> sobre{"Aceptar sobreescritura"}
    sobre -->|"No o EOF/bad"| conservado
    sobre -->|"Si"| resuelta["S=true; C=false; MATRIZ y SOLUCION=copia; P/M/F conservados"]
```

El grafo representa la ruta de copia resuelta; el fallo del resolvedor no se convierte en aceptación. E05, E06 y E07 siguen siendo situaciones distintas. Antecedente H: no asignaban las mismas banderas; P1 unifica S=true/C=false al cerrar por resolucion, sin confundir carga/solver con registro de victoria por jugada. No se reemplazan por un único estado «resuelto» (ARQ-03). Resolver no cambia el modo ni registra ranking.

### ED-04. Asignaciones de permisos como eje independiente

COMPROBADO ESTÁTICAMENTE; alcance: [H §9, L1295–L1299](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1295-L1299); [H §9, L1325–L1336](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1325-L1336); [H §7.1, L1057–L1061](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1057-L1061).

```mermaid
flowchart TD
    evento["Evento de permisos P/R"] --> individuales["[18] individual: operar solo permiso elegido"]
    individuales -->|"Inactivo"| habilitar["Elegido=true; otro y S sin cambios"]
    individuales -->|"Activo; S confirmado"| deshabilitar["Elegido=false; otro y S sin cambios"]
    individuales -->|"N; EOF o línea incompleta"| conservar["Estado anterior"]
    individuales -->|"S/N inválida; 0/1 no son respuestas"| errorIndividual["Un error y pausa; reintentar; sin revocación"]
    errorIndividual --> individuales
    evento --> conjunta["[18] conjunta"]
    conjunta -->|"1"| ambos["P/R=true; S/C/M/datos conservados"]
    conjunta -->|"2"| ninguno["P/R=false; S/C/M/datos conservados"]
    conjunta -->|"0 o EOF incompleto"| conservar
    evento --> navegar["Navegar, suspender, reanudar, login o rechazo"]
    navegar --> conservar
    evento --> renovar["Nueva, carga, fixture o reset aceptados"]
    renovar --> ninguno
    evento --> cancelar["Cancelar o rechazar reemplazo"]
    cancelar --> conservar
    evento --> usar["[8] competitivo confirmado y prevalidado"]
    usar --> solo["R=false; P conservado aunque no se sobreescriba"]
    evento --> libre["[8] libre o N antes de solver"]
    libre --> conservar
    evento --> postVictoria{"Tras ranking y pausa de victoria: P o R activo"}
    postVictoria -->|"No"| conservar
    postVictoria -->|"Si"| snVictoria{"Desactivar ambos S/N completo"}
    snVictoria -->|"S"| ninguno
    snVictoria -->|"N o EOF/bad"| conservar
    snVictoria -->|"Invalida"| errorVictoria["Un error y pausa; reintentar sin cambiar permisos"]
    errorVictoria --> snVictoria
evento -->|"100 completo en [18] o su S/N; nivel mayor o igual a 2"| fin100["Terminar proceso sin conceder, revocar ni cambiar partida"]
```

BD-01 no añade un estado ni una bandera de sesión autenticada. Login, rechazo y los controles EOF acotados no escriben las banderas de partida. BD-01 conservaba la diferencia E02/E03 de ARQ-01. La corrección publicada en `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5` la resuelve, con cierre aprobado el 02/12/2026; la contabilidad temporal restante conserva sus limitaciones. La guardia interna de `[18]` permanece `>=1` aunque la autenticación normal solo devuelva 2. [INC-EOF-01](../incidencias/INC-EOF-01.md) sigue pendiente y no se representa como cobertura resuelta.

Este diagrama agrupa eventos por asignación documentada; no impone un orden ni inventa combinaciones alcanzables de los dos booleanos. Un tablero completo con permiso de pruebas puede entrar por `[2]` tras aceptar `S`; `N` conserva el estado de esa rama, y la victoria requiere una jugada posterior ([H §9, L1321–L1322](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1321-L1322)).

| Evento histórico hasta D | Efecto de esa revisión, sustituido por paquete 1 cuando difiere | Evidencia |
| --- | --- | --- |
| `[18]` permitido, evolución D | Individuales: habilitar si false; si true, S revoca y N conserva solo el elegido. Conjunto explícito: 1 ambos=true y S=false, 2 ambos=false y S previo, 0 sin cambios. N2 permanece en permisos tras resultado/pausa. | D: `src/backdoor.cpp:553–676` y auxiliar `745–777`; antecedente [informe de implementación BD-02.4.C](../informes/INFORME_IMPLEMENTACION_BD_02_04_C_20261203.txt#L1-L80); conjunto histórico en [H L1295–L1299](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1295-L1299) |
| Carga aceptada | Ambos permisos `false`; una carga rechazada no pasa por esa aplicación. | [H §9, L1325–L1326](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1325-L1326) |
| Nueva partida por menú | Ambos `false` antes del selector; cancelar puede conservar esa revocación. | [H §9, L1327–L1327](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1327-L1327); [H §11, L1377–L1382](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1377-L1382) |
| Limpieza del menú | El helper revoca resolución y el menú revoca pruebas. | [H §9, L1328–L1328](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1328-L1328) |
| Entrar y volver del juego | Resolución `false` en entrada y sitios de retorno citados. | [H §9, L1329–L1330](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1329-L1330) |
| Entrar y salir de manual | Resolución `false`; el contexto competitivo no se elimina por ello. | [H §9, L1331–L1331](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1331-L1331); [H §7.2, L1063–L1069](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1063-L1069) |
| Intentar `[8]` en camino permitido | Consume resolución antes de confirmar; no se devuelve al cancelar. | [H §9, L1332–L1332](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1332-L1332) |
| Aceptar solución automática | Pruebas `false`. | [H §9, L1333–L1333](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1333-L1333) |
| Tablero de prueba y hard reset | Resolución `false`; no equivalen a la limpieza del menú. | [H §9, L1334–L1336](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1334-L1336) |
| Salir del menú principal | Revoca permiso de resolución. | [H §7.1, L1057–L1061](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1057-L1061) |

### ED-05. Limpiezas distintas y transición a E10

COMPROBADO ESTÁTICAMENTE; alcance: [H §3, L149–L153](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L149-L153); [H §9, L1300–L1306](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1300-L1306); [H §9, L1323–L1323](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1323-L1323); [H §11, L1387–L1391](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1387-L1391).

```mermaid
flowchart TD
    opcion["Operacion de limpieza"] --> total["Principal [3] o BackDoor [13]"]
    total --> confirmar{"Pregunta estándar S/N completa; sin alias 0/1"}
    confirmar -->|"N, inválida o EOF/bad"| conservar["Conservar contexto; antiguo 0 no reinicia"]
    confirmar -->|"S"| reset["limpiarTablero: MATRIZ/SOLUCION=0; F=false; máscara limpia; Modo/C/S/P/R=false; nivel=-1; intentos/tiempos=0"]
    opcion --> fixture["BD [5]: reset total y copiar fixture libre"]
    fixture --> nuevo["Sin referencia ni estados de la partida anterior"]
    opcion --> parcial{"BD [7]: nivel mayor o igual a 1"}
    parcial -->|"No"| denegar["mostrarError con su pausa; sin vistas ni borrado"]
    parcial -->|"Si"| vistas["Mostrar MATRIZ y CELDAFIJA; sin pausa intermedia"]
    vistas --> respuesta{"S/N completa"}
    respuesta -->|"S o s"| borrar["Borrar solo libres; mostrar MATRIZ resultante"]
    respuesta -->|"N o n"| cancelar["Conservar todos los datos"]
    borrar --> pausa["Una msgPausa; volver al BackDoor"]
    cancelar --> pausa
    respuesta -->|"Invalida"| error["mostrarError con su unica pausa; volver al BackDoor"]
    respuesta -->|"EOF/bad antes de completar"| eof["resetColor y return; sin cambios ni pausa"]
    reset --> retorno["Si se invoco desde juego, comprobar contexto y volver sin score"]
    nuevo --> retorno
respuesta -->|"100 completo y nivel mayor o igual a 2"| fin100["Terminar sin operacion pendiente"]
    confirmar -->|"Solo BD13: 100 completo y nivel mayor o igual a 2"| fin100
```

La guardia de cada herramienta administrativa sigue siendo la descrita para BackDoor; el diagrama no la elimina ni amplía a todas las rutas públicas. No se inventan las asignaciones del hard reset que el TXT no enumera exhaustivamente en este apartado.

## 4. Antecedente histórico de limpieza, tiempo y persistencia parcial

`limpiarTablero()` pone `MATRIZ` a cero y revoca resolución automática, conservando el resto del estado según su ficha. `[3]` añade limpieza de máscara/fijas y cambios de modo/resolución/pruebas. BackDoor `[7]` llama al helper y `[13]` realiza otro conjunto de asignaciones. No se atribuye a esas tres operaciones un reset común de solución, nivel, fallos y tiempo ([H §3, L149–L153](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L149-L153); [H §9, L1300–L1306](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1300-L1306); [H §11, L1387–L1396](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1387-L1396)).

Guardar no es una transición que serialice toda la sesión. `VICTORIA` deriva de `SODOKU_RESUELTO`, `INICIO` se toma al guardar y `DURACION_S` es 0; los permisos no se serializan y esos tiempos no se restauran al cargar. No se dibuja «reanudar = recuperar exactamente toda la sesión» ([H §8.2, L1212–L1228](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1212-L1228)).

## Registro histórico y balance después del cierre ARQ-01

Antecedente al 02/12/2026: los 19 registros históricos incluían ARQ-01 **RESUELTA** y otros 18 **PENDIENTES**; al sumar INC-EOF-01 eran 19 pendientes. El 05/12/2026 se autorizan los cuatro cierres reflejados en la tabla y el registro v1.4: el balance vigente pasa a **15 pendientes**. INC-EOF-01 conserva **ALTA/PENDIENTE** y no se declara duplicada la incidencia independiente ([I §7–8, L279–L322](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L279-L322)).

| Registro | Prioridad heredada | Observación o incidencia | Evidencia |
| --- | --- | --- | --- |
| ARQ-01 · RESUELTA | P2 histórica | Cierre aprobado el 02/12/2026; corrección publicada en `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5` y pruebas manuales satisfactorias comunicadas por el autor en Zorin OS. Tiempos y demás observaciones continúan pendientes. [Evidencia nueva](../informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L9-L31). | [H §11, L1372–L1376](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1372-L1376) |
| ARQ-02 · PENDIENTE | P2 | Cancelar dificultad no conserva todos los flags. Paquete 1 implementa y verifica automaticamente su correccion; cierre PENDIENTE de revision/validacion manual. | [H §11, L1377–L1382](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1377-L1382) |
| ARQ-03 · PENDIENTE | P2 | "Resuelto" no tiene un indicador único. Paquete 1 implementa y verifica automaticamente su correccion; cierre PENDIENTE de revision/validacion manual. | [H §11, L1383–L1386](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1383-L1386) |
| ARQ-04 · PENDIENTE | P2 | Variantes de limpieza conservan datos distintos. Paquete 1 implementa y verifica automaticamente su correccion; cierre PENDIENTE de revision/validacion manual. | [H §11, L1387–L1391](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1387-L1391) |
| ARQ-05 · CERRADA 14/12/2026 | P2 | Cierre autorizado por el autor tras validación manual DELL/Zorin OS; implementación 0dfe0c9. Prioridad y referencia históricas conservadas. | [H §11, L1392–L1396](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1392-L1396) |
| ARQ-06 · CERRADA 14/12/2026 | P2 | Cierre autorizado por el autor tras validación manual DELL/Zorin OS; implementación 0dfe0c9. Prioridad y referencia históricas conservadas. | [H §11, L1397–L1401](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1397-L1401) |
| ARQ-07 · CERRADA 14/12/2026 | P2 | Cierre autorizado por el autor tras validación manual DELL/Zorin OS; implementación 0dfe0c9. Prioridad y referencia históricas conservadas. | [H §11, L1402–L1410](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1402-L1410) |
| ARQ-08 · PENDIENTE | P2 | Validadores y resolvedor no son sanitizadores. | [H §11, L1411–L1417](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1411-L1417) |
| ARQ-09 · CERRADA 05/12/2026 | P2 | Cierre autorizado 05/12/2026: unicidad no requerida; decisión funcional aceptada. Antecedente preservado en la fuente y en el registro v1.4. | [H §11, L1418–L1422](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1418-L1422) |
| ARQ-10 · CERRADA 05/12/2026 | P2 | Cierre autorizado 05/12/2026: escenario multinivel obsoleto; niveles 0/1 reservados, sin acceso al selector. Antecedente preservado en la fuente y en el registro v1.4. | [H §11, L1423–L1425](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1423-L1425) |
| ARQ-11 · CERRADA 05/12/2026 | P2 | Cierre autorizado 05/12/2026: AUD-12 ya integrado, guardia >=2 y sin falso segundo factor. Antecedente preservado en la fuente y en el registro v1.4. | [H §11, L1426–L1428](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1426-L1428) |
| ARQ-12 · PENDIENTE | P2 | Fijación pública y administrativa. | [H §11, L1429–L1433](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1429-L1433) |
| ARQ-13 · PENDIENTE | P3 | Opciones parciales y etiquetas. | [H §11, L1434–L1439](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1434-L1439) |
| ARQ-14 · CERRADA 11/12/2026 | P3 | Cierre autorizado tras validación manual del autor en DELL/Zorin OS sobre 30deece. Evidencia y alcance en el registro vigente; prioridad histórica conservada. | [H §11, L1440–L1446](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1440-L1446) |
| ARQ-15 · CERRADA 11/12/2026 | P3 | Cierre autorizado tras validación manual del autor en DELL/Zorin OS sobre 30deece. Evidencia y alcance en el registro vigente; prioridad histórica conservada. | [H §11, L1447–L1453](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1447-L1453) |
| ARQ-16 · CERRADA 14/12/2026 | P2 | Cierre autorizado por el autor tras validación manual DELL/Zorin OS; implementación 0dfe0c9. Prioridad y referencia históricas conservadas. | [H §11, L1454–L1459](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1454-L1459) |
| ARQ-17 · PENDIENTE | P3 | Cabeceras y convenciones. | [H §11, L1460–L1465](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1460-L1465) |
| ARQ-18 · PENDIENTE | P3 | Documentación y metadatos desactualizados. | [H §11, L1466–L1477](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1466-L1477) |
| INC-5C48CD4-01 · CERRADA 05/12/2026 | Por determinar | Cierre autorizado 05/12/2026 por obsolescencia del recorrido con nivel1; causa original no demostrada y sin duplicación de ARQ-14. Antecedente preservado en la fuente y en el registro v1.4. | [I §8, L298–L322](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L298-L322) |

La incidencia nueva no tiene caso, causa o plataforma confirmados por el incremental. No se dibuja una doble salida como comportamiento verificado ni se asocia a `[15]` o `[20]` por inferencia.

## Pruebas mínimas propuestas, no ejecutadas

Antecedente de prueba H: observar matrices, nivel, modo, permisos, `partidaEnCurso`, el indicador histórico `esPartidaNueva`, intentos y tiempo; P1 retira ese último indicador y conserva la observación de los demás ejes antes y después de: dos reanudaciones, cancelación de dificultad, carga aceptada/rechazada, ambos rechazos de `[8]`, victoria por jugada, carga completa, Game Over y las tres limpiezas distintas. Separar lo observado en memoria de lo inferido por mensajes.

Fuente: [H §14, L1621–L1652](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1621-L1652); [I §8, L298–L322](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L298-L322). La reproducción de la incidencia nueva permanece separada de ARQ-14.

## Verificación de esta entrega

Se comprobaron las citas y la identidad de los estados E00–E10 con el catálogo del TXT. Ningún grafo afirma que una sola bandera describa toda la partida ni añade transiciones por conveniencia del dibujo.

**Mermaid 11.12.1: sintaxis y renderizado SVG validados localmente en Chromium para los 6 diagramas de este documento.**

No se compila ni se ejecuta el juego o un ejecutable de prueba. No se modifican los TXT, los documentos existentes, el código, las partidas ni los rankings. La Fase C fue revisada y aprobada; su publicación en `docs/diagramas-sodoku` está autorizada.

**Cierre ARQ-01 e INC-JUG-01 aprobado el 02/12/2026. Commit validado: `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** El autor confirmó en Zorin OS más de cinco reanudaciones sin regenerar, conservación de tablero/dificultad/celdas fijas, fijación administrativa de vacías, protección de fijas, nuevas partidas sin marcas heredadas y guardado/recuperación de MATRIZ, SOLUCION y CELDAFIJA. Esta validación manual fue comunicada por el autor; complementa los resultados aislados del [informe de implementación](../informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L138-L226), que se conserva íntegro como evidencia previa al cierre. Los problemas de tiempos acumulados y persistidos, la doble generación y las restantes incidencias continúan pendientes. No se modifica el formato de partidas.

**Balance actual de la línea base — 05/12/2026:** ARQ-01 conserva su cierre; ARQ-09/10/11 e INC-5C48CD4-01 quedan CERRADAS por autorización del autor. Siguen PENDIENTES ARQ-02–ARQ-08, ARQ-12–ARQ-18 e INC-EOF-01 (ALTA): **15 pendientes de 20 registros**. INC-JUG-01 queda cerrada por separado. Los antecedentes y cifras históricas se preservan; véase el [registro de cierres y validaciones v1.4](../incidencias/REGISTRO_FINALIZACION_V14.md).

**BD-02.3 / INC-JUG-02 — cierre funcional y documental aprobado el 02/12/2026. Commit validado: `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`; base de implementación `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** `procesarIngresoUsuario()` reconoce 98 en FILA y COLUMNA, después de la extracción numérica y antes del rango, solo con `cin.good()`. FILA conserva su retorno previo ante EOF; COLUMNA no añade recuperación de EOF. VALOR conserva su reconocimiento existente. Los llamadores autentican, limpian MASCARA y regresan a FILA. No se amplía a selectores, confirmaciones, contraseñas ni herramientas. **BD-02.3 e INC-JUG-02 quedan CERRADAS dentro de su alcance.** El autor confirmó 10/10 pruebas manuales satisfactorias en Zorin OS: acceso por FILA/COLUMNA/VALOR en ambos modos, rechazo de credenciales incorrectas, protección de fijas y continuidad/reanudación/recuperación. Es evidencia comunicada por el autor, no ejecutada por Codex en Zorin. Los TXT anteriores se conservan como evidencia previa al cierre. [Diagnóstico íntegro](../informes/INFORME_DIAGNOSTICO_BD_02_03_INC_JUG_02_20261202.txt); [implementación y verificaciones](../informes/INFORME_IMPLEMENTACION_BD_02_03_INC_JUG_02_20261202.txt).

SIN IMPACTO en los seis diagramas de estados: no se crean estados de partida, permisos ni transiciones de victoria/suspensión/carga. El mismo retorno administrativo puede iniciarse en tres campos; sus condiciones de acceso y efectos de limpieza permanecen en los llamadores. El cierre aprobado ARQ-01/INC-JUG-01 y los problemas temporales pendientes conservan su alcance.

## BD-02.3.A — cierre aprobado el 02/12/2026

Base `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`. Se conservan el reconocimiento oculto de 98, la salida 0, la cancelación 99 en VALOR y el rechazo por rango sin contar fallos en FILA/COLUMNA. Solo cambian los tres mensajes de presentación; 10 no adquiere un código especial. Autenticación, permisos, errores, pausas, datos y banderas quedan intactos. El menú principal [98] está fuera de este cambio.

[Informe incremental completo: cambios, líneas y equivalencia antes/después](../informes/INFORME_INCREMENTAL_BD_02_03_A_20261202.txt). Las 10/10 pruebas manuales comunicadas por el autor cierran BD-02.3/INC-JUG-02 en 088bc10; BD-02.3.A queda **CERRADA el 02/12/2026**, con **3/3 pruebas manuales satisfactorias en Zorin OS** confirmadas por el autor sobre `1b27c5801cdb23c13d3969ea01be962d4dd415d7`: compilación sin advertencias, presentación correcta, cancelación por fuera de rango sin penalización y acceso oculto 98 operativo. Esta evidencia manual complementa las pruebas aisladas anteriores; no fue ejecutada por Codex. La implementación publicada en 1b27c58 actualizó solo tres rótulos de presentación de FL-06; este cierre conserva íntegros los 35 Mermaid, sin nuevos cambios de decisiones, relaciones o etiquetas. Quedan 19 pendientes del conjunto previo al alta de INC-JUG-02; esta incidencia queda cerrada. No se cierran las restantes, incluidos tiempos e INC-EOF-01 ALTA/PENDIENTE. [Informe de cierre y observación ARQ-14](../informes/INFORME_CIERRE_BD_02_03_A_20261202.txt).


## BD-02.4.C — estados del selector, sin normalizar ARQ-03

Base `a422500`, implementación del 03/12/2026 publicada en `850ee79f518a7e2ebba56508556761cabbf519a3`, cierre aprobado el 04/12/2026; [informe de implementación BD-02.4.C](../informes/INFORME_IMPLEMENTACION_BD_02_04_C_20261203.txt#L1-L80). Para estados previos `(p,r,s)`, las salidas son: 0 `(p,r,s)`; 1 `(true,r,s)`; 2 `(p,true,s)`; 3 `(true,true,false)`. Las concesiones son acumulativas e idempotentes; no cambian M/C/N, matrices, nivel, fallos o tiempos. Los 32 casos de la tabla aprobada fueron comprobados sobre el código, no solo sobre el modelo.

ED-04 es el único diagrama de estados modificado; los otros cinco se conservan. El permiso P basta para ingresar a un completo coincidente aun con S=true; no basta para reanudar un parcial bloqueado por S=true. R no necesita bajar S para autorizar [8]. La opción 3 conserva ese efecto histórico para compatibilidad. No se reinterpreta S como indicador universal de victoria.

Consumos y revocaciones de ED-03/ED-04/ED-05 siguen iguales: [8] consume R; aceptarlo pone S=true y P=false; nueva partida y carga aceptada revocan permisos; retornar de manual/competitivo revoca R. Guardar después de 1/2 conserva VICTORIA previo; después de 3 escribe 0, sin formato nuevo. Carga y tiempos conservan sus limitaciones. No hay filtro de puntuación de pruebas ni nueva bandera de sesión. Se conservan 19 pendientes y los cierres previos; BD-02.2.A sigue en 15/18 manuales.


**Cierre BD-02.4.C aprobado el 04/12/2026. Commit validado: `850ee79f518a7e2ebba56508556761cabbf519a3`.** El autor confirmó funcionamiento satisfactorio y compilación sin errores ni advertencias en Zorin OS, Dell Latitude 3410. M01: 3/3; M03: 8/8; M04: 2/2 subcomprobaciones aprobadas. M02: comportamiento visual aprobado, con observación funcional; M05–M08: aceptación general, sin registros individuales. No se declara una batería manual M01–M08 de 8/8 ni se atribuyen esos recorridos a Codex. Confirmados resolución automática desde principal e ingreso posterior al tablero resuelto. C queda CERRADA dentro de su alcance; la observación evolutiva se analiza como BD-02.4.D, solo diseño, independiente de los 19 pendientes. Se conservan los 35 Mermaid y BD-02.2.A en 15/18.

## BD-02.4.D — aprobación técnica y publicación autorizada, 04/12/2026; O12 pendiente

Base de código `850ee79f518a7e2ebba56508556761cabbf519a3`, rama `integration/backdoor-17-18`; implementación aprobada técnicamente por el autor el 04/12/2026, con publicación autorizada y O12 manual pendiente. El cierre aprobado de BD-02.4.C y sus resultados manuales se conservan. Las menciones anteriores a D como diseño describen ese antecedente. Fuentes incorporadas íntegramente: [informe consolidado de implementación D](../informes/INFORME_IMPLEMENTACION_BD_02_04_D_20261204.txt#L1-L51) y [informe de cierre C](../informes/INFORME_CIERRE_BD_02_04_C_20261204.txt#L1-L38). Ambos informes registran la sesión anterior a esta publicación; sus estados Git son históricos. Las evidencias complementarias se conservan en `/workspace/` conforme a DIRECTIVAS v1.3.

Compilación GCC 14.2, C++17 `-Wall -Wextra -pthread`, sin errores ni advertencias. Nueva batería: 207/207 casos instrumentados, cuatro recorridos completos con PTY y cinco recuperaciones en procesos nuevos conformes. Se observan las banderas y matrices directamente en el arnés; los recorridos PTY comprueban consola, navegación y ranking ficticio. O12 queda pendiente del autor en Zorin OS; los resultados manuales de C no se trasladan a D. Los tiempos conservan sus limitaciones. Se mantienen los 19 pendientes, INC-EOF-01 ALTA/PENDIENTE, ARQ-14 P3/PENDIENTE y BD-02.2.A en 15/18.

### Transiciones vigentes D

Para estado previo `(p,r,s)`, `[1]` inactivo deja `(true,r,s)`; si ya está activo, S deja `(false,r,s)` y N conserva. `[2]` aplica la misma regla a R sin tocar P/S. `[3]/[1]` deja `(true,true,false)` incluso si ambos ya estaban activos; `[3]/[2]` deja `(false,false,s)` y `[3]/[0]` conserva `(p,r,s)`. No se recomputa S desde completitud ni se escribe S=true al revocar.

Las entradas inválidas/EOF incompletos no aportan escrituras; una operación ya completada conserva su efecto aunque después haya EOF durante MSGPAUSA. No se cierra INC-EOF-01. Los eventos automáticos de ED-04 se mantienen: nueva/carga revocan P/R; retornos de modos, limpieza y el intento permitido de `[8]` conservan sus revocaciones; aceptar sobreescritura revoca P. La referencia de permiso no es una nueva bandera ni una sesión administrativa persistente.

Fuentes actuales: `src/backdoor.cpp:553–676` y auxiliar `745–777`; definiciones P/R/S en `src/Sodoku.cpp:54/56/53`. Persistencia de S mediante VICTORIA sigue en `src/archivos.cpp:133`; P/R se revocan en carga aceptada L423/L426. Las tablas C anteriores son evidencia de ese commit; esta sección describe D posterior.

Solo ED-04 cambia entre los seis diagramas. ED-01/01B/02/03/05 conservan continuidad, finales, carga, resolución y limpiezas. Se preservan ARQ-03, ARQ-14, tiempos e INC-EOF-01 como pendientes; revocar permisos no invalida un ranking ni deshace una solución aceptada.

## Registro de formalización y análisis — 05/12/2026 (previo a implementar P1)

DIRECTIVAS **v1.4** conserva la metodología v1.3 y el programa v0.9.4. Cierres autorizados: **ARQ-09, ARQ-10, ARQ-11 e INC-5C48CD4-01**, con antecedentes preservados. El balance vigente es **15 pendientes**, sin reabrir los cierres anteriores. [registro de cierres y validaciones v1.4](../incidencias/REGISTRO_FINALIZACION_V14.md). Las menciones previas a 19 pendientes corresponden a sus revisiones históricas.

**O12: 14/17 comprobaciones agrupadas aprobadas y tres parcialmente verificadas**, no fallidas; BD-02.2.A sigue **15/18**. El registro conserva las tres descripciones y todas las observaciones del autor. La aprobación visual de [ACTIVADO] pertenece a D; la política B de paquete 1 se autorizó después y requiere su propia validación manual.

Paquete 1: análisis/diseño integral de estados y de ambos permisos, más ajuste de colores autorizado de [18]. Paquete 2: salida rápida oculta 100 en todos los selectores y confirmaciones internos del BackDoor, con autorización nivel >=2. En aquella etapa de análisis, el código y los 35 diagramas permanecieron intactos; el diseño aprobado se entregó en el único TXT [INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt](../informes/INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt), actualmente incorporado al repositorio.

## Paquete 1 — estados y propietarios vigentes

M es la naturaleza del tablero; C indica competitiva abierta y suspendible; S es cierre por resolución, no un test universal de completitud. Nueva/activa/suspendida/reanudada: M/C=true y S=false. Victoria y automática aceptada: C=false/S=true. Game Over: C=false, conserva fallos. Una edición administrativa de un cierre no lo reabre: con P y confirmación, [2] pone S=false/C=true sin generar ni resetear fallos. P no evita Game Over ni protege una escritura pública en celda fija. Un libre completo solo se promueve explícitamente a prueba competitiva con P y nivel elegido; un libre parcial no se promueve por heredar S.

P persiste para el tablero; R es un intento competitivo confirmado y prevalidado. Ambos sobreviven navegación, suspensión/reanudación y autenticación rechazada. [18] nunca cambia S ni C. R no se consume con N/EOF antes de solver o al usar [8] libre; se consume aunque falle el intento real o se rechace su sobreescritura. P permanece al resolver. Nueva/carga/fixture/reset aceptados revocan ambos; cancelar/rechazar conserva estado. Los permisos no se serializan.

Carga: S temporal parte de false, sin herencia de otra partida. Completo coherente cierra; VICTORIA válida también conserva cierre de un tablero editado. Libre usa nivel=-1/C=false y no se anuncia completo por esa única bandera. Reserva D11: SOL ausente se mantiene cero; la recuperación funcional competitiva queda limitada hasta paquete 3. Tiempos persistidos y el parser general conservan sus pendientes.

ARQ-02/03/04 quedan corregidas y comprobadas automáticamente dentro de paquete 1, **PENDIENTES de revisión/validación manual y cierre del autor**. No se anticipa el cierre integral de ARQ-07/08/14 o INC-EOF-01. El balance continúa 15 pendientes hasta aprobación de cierres, además de O12 parcial y BD-02.2.A 15/18.

## Corrección de [2] — estados conservados

El selector numerico se sustituye por las preguntas S/N originales. S al reanudar conserva el contexto abierto; N prepara nueva dificultad sin mutar datos hasta generar correctamente. N de pruebas pasa a dificultad para nueva conservando el estado hasta generar correctamente. Cancelar dificultad o encontrar EOF conserva matrices, fijas, nivel, fallos, permisos y banderas. ED-01 solo precisa las etiquetas de navegacion; sus estados y las otras cinco vistas no cambian. Ni la restauracion de mensajes ni el recorrido S/N reintroducen esPartidaNueva, revocaciones por navegacion o regeneracion al reanudar. No se cierran incidencias ni se amplian permisos.

## Ajuste acotado sobre 25773421

ED-01 precisa que N al reanudar y N al solicitar pruebas preparan una nueva: no cierran, reabren ni descartan por sí mismas la partida actual. Cancelación, EOF y fallo de generación preservan el estado previo; solo el éxito compromete una nueva partida con el contrato ya vigente. P/R siguen siendo los mismos ejes y sus leyendas solo cambian de texto. No se agregan estados ni se modifican los otros cinco diagramas; D11 y los 15 pendientes se conservan.

## Limpieza parcial y continuidad — revisión sobre 656d92f

ED-05 distingue ahora [7] del reset total con precisión: las celdas libres se vacían y los valores de las fijas permanecen. La herramienta no altera SOLUCION, CELDAFIJA, máscara, banderas, permisos, nivel, estadísticas o tiempos. Un contexto abierto sigue abierto; no se normaliza ni reabre uno cerrado. Las fijas vacías administrativas permanecen como tales y protegidas; su F es presentación, no un estado nuevo. Los cinco restantes Mermaid de estados y los contratos de victoria, Game Over, carga y reanudación no cambian. No se cierran incidencias históricas.

## Confirmación de [7] — transiciones vigentes sobre 6d2ce11

Mostrar las vistas o iniciar la confirmación no cambia el contexto. N, inválida o EOF previo al fin de línea preservan todos los datos; S completa compromete solo los ceros de libres, conservando fijas, referencia, máscara, permisos, estadísticas y banderas. Una partida abierta sigue abierta; una cerrada no se reabre. La única pausa tras S/N sirve al resultado; no hay pausa extra tras mostrarError. EOF durante una pausa posterior no revierte una operación ya confirmada. Los otros cinco Mermaid de estados permanecen idénticos; no se modifica el ciclo de vida de la partida ni se registra un estado global nuevo.

## Cierre formal del paquete 1 — 09/12/2026

ARQ-03 y ARQ-04 quedan cerradas dentro de sus recorridos aprobados; no se modifica S/C/M, P/R, una transición ni los seis diagramas. Tiempos, contador de agotados y D11 permanecen fuera del cierre de estados. Validaciones del autor en DELL/Zorin OS los días 8 y 9/12/2026, limitadas a lo expresamente informado. [Estado y alcance del cierre](../incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones separadas](../incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md). No hay nuevas compilaciones o pruebas. Los TXT anteriores conservan sus resultados históricos.

## Paquete 2 — alcance de salida y estado, 10/12/2026

EOF/bad en cualquiera de los campos de ingreso reutiliza ERROR_SALIR, limpia
máscara y mantiene la suspensión, sin generar, reiniciar, penalizar ni declarar
Game Over. Después de una acción válida ya confirmada, EOF de su pausa no
deshace esa acción. En victoria antes de iniciales, EOF no fabrica un score ni
reabre el tablero cerrado. El estado en memoria no implica guardado automático.

100 administrativo termina el proceso solo con nivel >=2, antes de acciones
pendientes; no representa un nuevo estado de partida ni un reset.
La lectura o autenticación no consume P/R. Los consumos/revocaciones del paquete 1,
D11 y los finales auténticos de juego se mantienen sin reinterpretarlos.
Se conservan los6 diagramas de estados y los35 del conjunto; los diagramas
históricos no cambian sus identificadores ni referencias Lnnn.


## Cierre definitivo del paquete 2 — 11/12/2026

ACTUALIZAR aceptación y tablas ARQ-14/15; SIN IMPACTO en los seis bloques.
Cerrar una incidencia es un acto documental, no una transición nueva de partida.
No se modifican MATRIZ, SOLUCION, CELDAFIJA, MASCARA, nivel, intentos o P/R/M/C/S.
El autor aprueba [100] y el cierre de EOF, pausas y entradas sobre 30deece.
D11 y los tiempos siguen pendientes; no se certifica compilación real en Windows.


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

SIN CAMBIO en los seis cuerpos Mermaid y sus transiciones. [7] no cambia
M/C/S/P/R, matrices ni score;[10] conserva politica de ambos modos. [1] solo indicador
derivado local; redibujado de victoria no relee reloj ni altera su cierre. [13]
explica reset existente. Revocaciones/carga/continuidad intactas; referencias
actuales de funciones y llamadas en el mapa P4 de FUNCIONES.md.

## D10 — normalizacion de15identificadores, 15/12/2026

Solo cambian los nombres de variables representadas; ninguna transicion, permiso o condicion cambia.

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

## OBS-P4-01 a OBS-P4-06 — límites de estado, 17/12/2026

ED-04 incorpora el evento explícito postvictoria, después del ranking y su pausa: si P/R está activo, S pone ambos false; N/EOF conserva y una inválida solo da error/pausa/reintento. No altera S=true/C=false, modo, nivel, matrices, intentos, duración o SCORES. Si el circuito de ranking no finaliza, no se alcanza la pregunta. ED-01B remite a esa decisión sin inventar un nuevo estado de partida.

OBS-P4-01 permite nuevas marcas solo tras S cuando ya hay fijas; cancelar conserva CELDAFIJA íntegra, incluidas las vacías. No se crean banderas de autorización ni se cambia la semántica acumulativa de `fijarCeldasActuales`. OBS-P4-04 ratifica suspensión/reanudación y permisos: contexto y autorizaciones no se revocan por mero retorno; el uso o reemplazo aceptado conserva las revocaciones existentes. La decisión postvictoria es explícita y separada.

ED-01/ED-02/ED-03/ED-05 permanecen idénticos; los literales de [11], colores de [13] y convención OBS-P4-02 no crean transiciones. Se mantienen seis bloques Mermaid, referencias históricas y los cinco pendientes generales. [Registro de autorización y límites](../incidencias/REGISTRO_FINALIZACION_V14.md#obs-p4-01-a-obs-p4-06--aplicación-autorizada-17122026). No se certifica una aceptación manual nueva ni Windows real.

[Informe consolidado incorporado íntegramente](../informes/INFORME_IMPLEMENTACION_OBS_P4_01_A_06_20261217.txt), con diff completo, resultados y guía manual. La publicación autorizada no cierra P4 ni certifica validación manual o Windows real; se conservan v0.9.4, DIRECTIVAS v1.5 y el balance 15 cerradas/5 pendientes.

## Ajuste documental OBS-P4-09 — 23/12/2026

ED-04 distingue N válida de `0`/`1` inválidos en la confirmación individual; los valores numéricos `0`/`1`/`2` del selector conjunto no cambian. ED-05 explicita S/N para la limpieza: el antiguo `0` es inválido y no ejecuta el reinicio. No se modifica ninguna bandera ni la continuidad por cancelar dificultad con `0`; los seis controles recuperados conservan P/R. El caso real del autor sigue PENDIENTE DE VERIFICACIÓN, sin atribuir su causa a `0`.

Los otros cuatro bloques conservan sus cuerpos. La vista nueva y la fijación sin efecto no agregan estados; `CELDAFIJA` se conserva cuando no quedan pendientes o se recibe N/EOF. La decisión posterior a la victoria solo puede modificar P/R y conserva el reloj ya congelado. [Registro de evidencia manual, controles y evaluación](../incidencias/REGISTRO_FINALIZACION_V14.md). Balance: 15 incidencias cerradas y 5 pendientes; programa v0.9.4 y DIRECTIVAS v1.6. La aceptación del estado nuevo, incluida su ejecución en Windows, sigue pendiente.
