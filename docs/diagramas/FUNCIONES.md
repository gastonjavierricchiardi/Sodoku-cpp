> **[Sodoku C++ v0.9.5](../NOTAS_v0.9.5.md) · 29/12/2026 · DIRECTIVAS v1.7.** Las secciones fechadas previas documentan versiones anteriores.

F40 conserva la firma `void autor()` (varios.h L26) y sus llamadores. El cálculo de antigüedad se ejecuta solo con fecha y hora de publicación disponibles. Ubicaciones vigentes en src/varios.cpp, sin renumerar referencias históricas.

- L36 · `void autor()`
- L92 · `void limpiarPantalla()`
- L112 · `void msgPausa()`
- L121 · `void colorTexto(const std::string& color)`
- L141 · `void resetColor()`
- L147 · `bool generarTableroAleatorio(int nivel)`
- L202 · `bool generarSodokuResuelto()`
- L214 · `void vaciarCeldas(int nivel)`
- L254 · `bool esSeguro(int matriz[TAM][TAM], int fila, int columna, int numero)`
- L276 · `bool resolverSudoku(int matriz[TAM][TAM])`
- L299 · `void configurarConsola()`
- L315 · `bool leerEntero(int& destino, bool permitirMasCampos)`

> **Revisión vigente OBS-P4-07 a 11 — 23/12/2026.** Programa v0.9.4; DIRECTIVAS v1.6. Los cambios nuevos se verificaron automáticamente y su aceptación manual sigue pendiente. El autor validó la base `3f0dd77` en Zorin OS y Windows 11 entre el 21 y el 22/12/2026; esa evidencia no certifica los cambios nuevos ni el script para PowerShell 5.1. Se conservan 15 incidencias cerradas y 5 pendientes, sin publicación. Las secciones fechadas anteriores mantienen su carácter histórico.

# Funciones y llamadas de Sodoku C++

> **P4 + D10 — normalizacion autorizada aplicada el 15/12/2026.** Se conservan P4, v0.9.4, DIRECTIVAS v1.4 y el balance15cerradas/5pendientes. Validacion manual y Windows real pendientes; sin cierre o publicacion.

> **CIERRE DEFINITIVO DEL PAQUETE 3 — registro del 14/12/2026 UTC.** El autor aprueba la validación manual en DELL/Zorin OS y autoriza cerrar **ARQ-05, ARQ-06, ARQ-07 y ARQ-16** sobre la implementación publicada en 0dfe0c97a1973d3dfa97653b3e6b98d52ed7d6b5. **20 registros originales = 15 cerradas y 5 pendientes**. **Windows real PENDIENTE para la validación integral**, sin bloquear este cierre ni agregar una incidencia. Programa v0.9.4 y DIRECTIVAS v1.4 conservados. Código, estética, datos y 35 cuerpos Mermaid intactos; no se repiten compilaciones o pruebas. Publicación documental autorizada solo en integration/backdoor-17-18; sin PR, merge a main ni paquete 4. La fecha exacta de las pruebas manuales no fue informada; las secciones fechadas y los TXT anteriores mantienen su contexto histórico. [Informe de cierre definitivo](../informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_3_20261214.txt).

> **CIERRE DEFINITIVO DEL PAQUETE 2 — 11/12/2026.** El autor confirma validación manual satisfactoria en DELL/Zorin OS sobre 30deece7282a63bf86ca13e9435a358402bc6b62. **ARQ-14, ARQ-15 e INC-EOF-01 CERRADAS; salida administrativa [100] APROBADA**, con nivel >=2 y excluyendo MSGPAUSA. **20 registros originales = 11 cerradas + 9 pendientes**. La compilación real en Windows de esta revisión queda **PENDIENTE de validación multiplataforma**, como seguimiento separado, sin nueva incidencia ni reapertura del cierre. Se conservan el paquete 1, las 45 validaciones aprobadas, los 35 cuerpos Mermaid, O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11. Programa v0.9.4 y DIRECTIVAS v1.4. Esta revisión es exclusivamente documental, sin compilar, ejecutar, commit, push, PR, merge ni inicio del paquete 3. Los apartados fechados anteriores y los TXT conservan sus estados históricos; este cierre prevalece como estado vigente. [Registro y alcance del cierre](../incidencias/REGISTRO_FINALIZACION_V14.md); [implementación y evidencias previas](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt). [Informe de cierre definitivo incorporado](../informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt).

> **Cierre formal del paquete 1 — 09/12/2026.** Base `e72a71d40d30739369b3438d3dd11ee9b763b3d9`. El autor aprueba las validaciones manuales realizadas en DELL, Zorin OS, los días 08 y 09/12/2026, y cierra ARQ-02/03/04 en los recorridos expresamente informados. Balance original: **8 cerradas y 12 pendientes de 20**. BackDoor [7] conserva su aprobación funcional y estética. No se certifican rutas adicionales; O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11 se mantienen aparte, sin impedir el cierre autorizado dentro de su alcance. Código y 35 Mermaid intactos, sin nuevas pruebas. Las menciones anteriores a aceptación P1 pendiente o 15 pendientes son antecedentes del estado previo. Las nuevas observaciones se registran separadamente, sin convertirse en incidencias ni autorizar implementación. Cierre documental local sin commit/push. [Registro vigente](../incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones para futuras intervenciones](../incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md).

> **Confirmación visual autorizada de BackDoor [7] — 08/12/2026, base `6d2ce11015924aa83eecab0ccd47f00339da68b2`.** Antes de decidir se muestran MATRIZ y CELDAFIJA mediante los auxiliares existentes. S/s completa borra solo libres y muestra MATRIZ resultante; N/n completa conserva todos los datos. Se conserva una pausa en resultados válidos, una sola pausa del helper en error y ninguna ante EOF previo a completar respuesta. Guardias, colores, F vacía y otras herramientas intactos; sin símbolos nuevos ni submenús. Esta revisión prevalece sobre la ejecución inmediata de [7] descrita en antecedentes. Sin commit/push.

> **Corrección autorizada sobre `656d92fefd44c965b6f0a954efcb28c215931394` — 07/12/2026.** BackDoor [7] pone a cero únicamente las celdas libres de MATRIZ, conservando valores fijos, SOLUCION, CELDAFIJA, permisos, estadísticas y continuidad. DibujarPantalla muestra F para una fija vacía; las libres vacías conservan MASCARA (guion por defecto). Otros colores, formatos y herramientas quedan intactos. Esta revisión prevalece sobre los antecedentes que describen memset de toda MATRIZ. Sin commit/push.

> **Ajuste autorizado sobre `25773421ab8ae44d97a3edfadd02cce054ffcdd6` — 07/12/2026.** Las leyendas verdes vigentes son `[MODO PRUEBAS HABILITADO]` en [2] y `[RESOLUCIÓN AUTORIZADA]` en [8], condicionadas a los mismos permisos P/R. N de ingreso en pruebas pasa a dificultad para una nueva partida, conservando la anterior hasta generar correctamente. Esta actualización prevalece sobre las menciones anteriores a N de pruebas como retorno al principal y a `[ACTIVADO]` como texto vigente. No cambia otros mensajes, colores ni contratos técnicos. Revisión local sin commit/push.

> **Corrección autorizada del 07/12/2026, base `2dc9bf89de84e008ba2738518f5b24f1cf78142a`.** Se retira solo el selector numerico de [2], se recuperan sus preguntas S/N y el ingreso directo a dificultad cuando corresponde, junto con los dos avisos originales de inicio/dificultad. Se mantienen los contratos tecnicos del paquete 1, las validaciones completas y la cancelacion segura sin pausas adicionales. Revision local sin commit/push; la descripcion siguiente prevalece sobre la navegacion numerica documentada en la intervencion anterior.

> **Actualización vigente — paquete 1, 05/12/2026.** Base `3099d8d9cd445f8ec50c6245eeaacdfa27ec98e9`, cambios locales sin publicar; programa v0.9.4, DIRECTIVAS v1.4. Implementación y validación automatizada dentro del alcance aprobado; revisión/validación manual pendiente. Los apartados fechados H/I/AUD/C/D conservan sus antecedentes, no prevalecen sobre el contrato de paquete 1 descrito al final. Los Mermaid ajustados representan el código local actual; las etiquetas `Lnnn` siguen identificando líneas del TXT histórico, nunca líneas nuevas de fuente. Informe consolidado: [INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt](../informes/INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt).

Estado: Fase B aprobada

- Versión declarada: **0.9.4**.
- Commit del informe base: **`d9cc5c6904db2f79930b9d5757a04766cd67502d`** (`d9cc5c6`).
- Fuente técnica base: [INFORME_ARQUITECTURA_SODOKU.txt](../informes/INFORME_ARQUITECTURA_SODOKU.txt), fechado **19/11/2026**; metadatos en [L1–L8](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1-L8).
- Código contrastado por el informe incremental histórico I: **`5c48cd4889ee3c94813ffea99269ae95ff6b80ee`**.
- Evidencia incremental del **24/11/2026**: [§0, L7–L27](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L7-L27).
- Estado de la actualización histórica a `5c48cd4`: **aprobada para publicación en `docs/diagramas-sodoku`**.
- Alcance: inventario y llamadas del TXT base, complementados con el contraste estático de `5c48cd4` documentado en el informe incremental. Las firmas y las relaciones se conservan; las ubicaciones de implementación de las tablas corresponden al código actualizado. La revisión local A+B de `[18]` sobre `main` `5f82994` se documenta en el [informe incremental del 26/11/2026, §1–2, L5–L36](../informes/INFORME_INCREMENTAL_BACKDOOR_18_AB_20261126.txt#L5-L36); las tablas históricas permanecen intactas. La revisión local C sobre `e121e5e` se complementa con el [informe de revisión C y evidencia Zorin, §1–3, L5–L45](../informes/INFORME_INCREMENTAL_BACKDOOR_18_C_REVISION_ZORIN_20261126.txt#L5-L45).
- Evidencia complementaria de BackDoor: **N**, [AUD-12, §2–3, L32–L93](../informes/INFORME_INCREMENTAL_AUD12_BACKDOOR_17.txt#L32-L93), para `[17]`; **AB** y **C** identifican los informes de `[18]` citados arriba. Los mapas de esas revisiones aisladas se conservan como antecedentes; el mapa integrado se identifica por separado en §4.
- Integración histórica de `[17]` y `[18]`: publicada en `ad8f06c13ae40d2659453a6a36cda9e79acff549`, base `a319687498754daab470ae0749254b43590ce212`. Las notas de INT-D01–INT-D06 y las fases aprobadas se conservan como antecedentes; la implementación y el cierre de BD-01 se identifican por separado.

**BD-01 — cierre formal aprobado el 01/12/2026. Commit validado: `e7eb362374e95b62f75fe529415673d9d73d7bfc`; base de implementación: `ad8f06c13ae40d2659453a6a36cda9e79acff549`.** La autenticación admite exclusivamente SuperUsuario (resultado `2`) o rechazo/EOF (`-1`); no muestra contraseñas y valida la entrada numérica completa. Se conservan los niveles internos y sus guardias. EOF se protege únicamente en autenticación, opción principal, opción general de BackDoor y lectura de fila. Los grupos A–F quedan fuera de aceptación y registrados en [INC-EOF-01](../incidencias/INC-EOF-01.md), prioridad **ALTA**, **PENDIENTE**. Los 19 pendientes históricos se conservan; la incidencia nueva es independiente (20 registros pendientes en conjunto). BD-01 no corrige ARQ-01. Verificación del 01/12/2026: 69 casos automatizados aprobados, 64 con comparación directa del estado en funciones reales y 5 sobre la aplicación completa; compilación GCC C++17 sin advertencias. Los 35/35 diagramas Mermaid están validados y las firmas y declaraciones son compatibles. El autor confirmó el 01/12/2026 las 22/22 comprobaciones manuales satisfactorias y la compilación en Zorin OS correcta, sin errores ni advertencias; esta evidencia manual fue comunicada por el autor, no ejecutada por Codex en Zorin. BD-01 queda cerrada al 100 %, implementada, probada y aprobada dentro de su alcance acotado.

## 1. Cómo leer el inventario y los diagramas

Los IDs **F01–F50** conservan la numeración de las fichas de la sección 3 del TXT ([L141–L548](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L141-L548)). Las firmas se transcriben completas, incluidos tipos, referencias, `const`, dimensiones y capitalización. Se conservan `string` y `vector<string>` cuando así aparecen en el informe; no se propone modificar sus firmas.

**Clasificación documental:** P identifica la entrada del programa, los menús y la coordinación de modos de juego; A identifica servicios auxiliares de ingreso, cálculo, validación, presentación o persistencia. La clasificación se basa en las responsabilidades descritas en las fichas, no establece permisos ni visibilidad C++.

En los diagramas:

- Los nodos azules son funciones P del módulo examinado; los blancos son auxiliares A del mismo módulo.
- Los nodos grises identifican destinos de otros módulos y muestran su archivo de implementación. Su rol P/A se consulta en el inventario del módulo correspondiente.
- Los nodos amarillos son las auxiliares sin llamada entrante propia registrada en el informe.
- Una flecha continua es una llamada dentro del mismo módulo; una flecha discontinua es una llamada entre módulos. **Ambas son relaciones verificadas estáticamente**, no hipótesis.
- Cada etiqueta **Lnnn** remite a esa línea exacta del TXT base, que enumera los sitios de llamada en el código. Los enlaces junto a cada diagrama cubren las fichas de sus llamadoras.
- Un par llamadora→llamada se dibuja una vez, aunque tenga varios sitios en el código. Los nodos F01–F50 pueden repetirse entre vistas y corresponden a las 50 funciones del informe histórico. BD-02.2.A añade la auxiliar interna BD-AUX-01, sin renumerarlas: 51 implementaciones actuales, de las cuales 50 conservan su interfaz pública.
- Cada arista se ubica en el módulo de su llamadora. Las entradas procedentes de otros módulos se ven en sus respectivos diagramas; la ausencia de una flecha en una vista parcial no implica ausencia en el grafo completo.
- Las flechas no indican orden temporal ni certifican la ejecución de todos los caminos. STL, sistema, inicialización global y acceso a datos quedan fuera del grafo de funciones propias ([L143–L148](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L143-L148); §5.5, [L956–L964](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L956-L964)).

El módulo principal se divide por responsabilidad y separa mensajes/consola de las operaciones de juego. En `archivos.cpp`, las operaciones de persistencia y las utilidades de consola se muestran por separado. No se omiten esas llamadas del conjunto de diagramas.

## 2. Módulo `Sodoku.cpp` — 21 funciones

| ID y rol | Firma completa | Implementación en `5c48cd4` | Declaración(es) compatible(s) | Ficha del TXT base |
| --- | --- | --- | --- | --- |
| F01 · A | `void limpiarTablero()` | `src/Sodoku.cpp:67–72` | `src/Sodoku.h:40` | §3, [L149–L153](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L149-L153) |
| F02 · A | `void generarMascara(int fila, int columna, char mascara[TAM][TAM])` | `src/Sodoku.cpp:74–81` | `src/Sodoku.h:41` | §3, [L154–L159](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L154-L159) |
| F03 · A | `void mostrarMatriz(int matriz[TAM][TAM], std::string titulo)` | `src/Sodoku.cpp:83–106` | `src/Sodoku.h:60` | §3, [L160–L166](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L160-L166) |
| F04 · A | `void generarMascaraCompletaPausa(char CARACTERPAUSA)` | `src/Sodoku.cpp:108–112` | `src/Sodoku.h:42` | §3, [L167–L171](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L167-L171) |
| F05 · A | `void DibujarPantalla()` | `src/Sodoku.cpp:114–145` | `src/Sodoku.h:44` | §3, [L172–L179](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L172-L179) |
| F06 · P | `void modoIngresoManual()` | `src/Sodoku.cpp:149–190` | `src/Sodoku.h:45` | §3, [L180–L195](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L180-L195) |
| F07 · A | `int seleccionarDificultad()` | `src/Sodoku.cpp:192–232` | `src/Sodoku.h:46` | §3, [L196–L203](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L196-L203) |
| F08 · P | `void iniciarJuego()` | `src/Sodoku.cpp:235–299` | `src/Sodoku.h:47` | §3, [L204–L215](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L204-L215) |
| F09 · P | `void jugarPartida(int nivel)` | `src/Sodoku.cpp:303–503` | `src/Sodoku.h:48` | §3, [L216–L239](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L216-L239) |
| F10 · A | `bool validaHorizontal(int matriz[TAM][TAM], int fila, int valor)` | `src/Sodoku.cpp:515–521` | `src/Sodoku.h:49` | §3, [L240–L244](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L240-L244) |
| F11 · A | `bool validaVertical(int matriz[TAM][TAM], int columna, int valor)` | `src/Sodoku.cpp:523–529` | `src/Sodoku.h:50` | §3, [L245–L249](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L245-L249) |
| F12 · A | `bool validaRecuadro(int matriz[TAM][TAM], int fila, int columna, int valor)` | `src/Sodoku.cpp:531–541` | `src/Sodoku.h:51` | §3, [L250–L254](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L250-L254) |
| F13 · A | `void fijarCeldasActuales()` | `src/Sodoku.cpp:543–550` | `src/Sodoku.h:52` | §3, [L255–L260](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L255-L260) |
| F14 · A | `bool hayCeldasFijas()` | `src/Sodoku.cpp:552–558` | `src/Sodoku.h:53` | §3, [L261–L265](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L261-L265) |
| F15 · A | `bool numeroAgotadoGlobal(int numero)` | `src/Sodoku.cpp:560–572` | `src/Sodoku.h:54` | §3, [L266–L270](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L266-L270) |
| F16 · A | `bool numeroPresenteEnCuadro(int fila, int columna, int numero)` | `src/Sodoku.cpp:574–586` | `src/Sodoku.h:55` | §3, [L271–L275](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L271-L275) |
| F17 · A | `int cantidadRestante(int numero)` | `src/Sodoku.cpp:588–599` | `src/Sodoku.h:56` | §3, [L276–L280](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L276-L280) |
| F18 · P | `void menuPrincipal()` | `src/Sodoku.cpp:602–877` | `src/Sodoku.h:57` | §3, [L281–L307](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L281-L307) |
| F19 · A | `IngresoStatus procesarIngresoUsuario(int& fila, int& columna, int& valor)` | `src/Sodoku.cpp:879–1023` | `src/Sodoku.h:62` | §3, [L308–L327](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L308-L327) |
| F20 · A | `void configurarGameOver()` | `src/Sodoku.cpp:1027–1072` | `src/Sodoku.h:68` | §3, [L328–L338](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L328-L338) |
| F21 · P · entrada | `int main()` | `src/Sodoku.cpp:1077–1083` | `src/Sodoku.h:59` | §3, [L339–L347](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L339-L347) |

### S1. Entrada y menú: operaciones

19 nodos representados; 21 pares de llamadas. Fichas de las llamadoras o funciones aisladas: F18 ([L281–L307](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L281-L307)), F21 ([L339–L347](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L339-L347)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F01["F01 limpiarTablero"]:::auxiliar
    F03["F03 mostrarMatriz"]:::auxiliar
    F06["F06 modoIngresoManual"]:::principal
    F07["F07 seleccionarDificultad"]:::auxiliar
    F08["F08 iniciarJuego"]:::principal
    F09["F09 jugarPartida"]:::principal
    F13["F13 fijarCeldasActuales"]:::auxiliar
    F14["F14 hayCeldasFijas"]:::auxiliar
    F18["F18 menuPrincipal"]:::principal
    F20["F20 configurarGameOver"]:::auxiliar
    F21(["F21 main<br/>Entrada del programa"]):::principal
    F25["F25 guardarPartidaEnArchivo<br/>archivos.cpp"]:::externa
    F26["F26 cargarPartidaDesdeArchivo<br/>archivos.cpp"]:::externa
    F33["F33 subMenuBackDoor<br/>backdoor.cpp"]:::externa
    F34["F34 validarNivelDeAcceso<br/>backdoor.cpp"]:::externa
    F35["F35 limpiarMascara<br/>pantalla.cpp"]:::externa
    F39["F39 mostrarScores<br/>pantalla.cpp"]:::externa
    F49["F49 resolverSudoku<br/>varios.cpp"]:::externa
    F50["F50 configurarConsola<br/>varios.cpp"]:::externa

    F21 -.->|L344| F50
    F21 -.->|L346| F35
    F21 -->|L347| F18
    F27["F27 sudokuValido<br/>archivos.cpp"]:::externa
    F01 -.->|"P1: reset de mascara"| F35
    F18 -.->|"P1/P4: completitud, prevalidacion y consulta 7"| F27
    F18 -->|L289| F06
    F18 -->|L290| F07
    F18 -->|L291| F09
    F18 -->|L294| F08
    F18 -->|L295| F14
    F18 -->|L296| F01
    F18 -.->|L297| F35
    F18 -.->|L299| F39
    F18 -.->|L300| F26
    F18 -.->|L301| F25
    F18 -.->|L302| F49
    F18 -->|L303| F03
    F18 -->|L304| F13
    OBS_F05["F05 dibujarPantalla"]:::auxiliar
    F18 -->|"OBS-P4-01: vista de fijas existentes"| OBS_F05
    F18 -->|L305| F20
    F18 -.->|L306| F34
    F18 -.->|L307| F33

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
P2_LEER["leerEntero<br/>varios.cpp"]:::externa
    F18 -.->|"P2: opcion principal completa"| P2_LEER
    F07 -.->|"P2: dificultad"| P2_LEER
```

### S2. Modos de ingreso e inicio de partida: operaciones

Antecedente H: 16 nodos y 21 pares; P1/P3 agregan creacion unica y conteo derivado. El mapa actual completo figura al final. Fichas de las llamadoras o funciones aisladas: F06 ([L180–L195](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L180-L195)), F08 ([L204–L215](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L204-L215)), F09 ([L216–L239](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L216-L239)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F05["F05 dibujarPantalla"]:::auxiliar
    F06["F06 modoIngresoManual"]:::principal
    F07["F07 seleccionarDificultad"]:::auxiliar
    F08["F08 iniciarJuego"]:::principal
    F09["F09 jugarPartida"]:::principal
    F13["F13 fijarCeldasActuales"]:::auxiliar
    F17["F17 cantidadRestante"]:::auxiliar
    F19["F19 procesarIngresoUsuario"]:::auxiliar
    F29["F29 cargarScores<br/>archivos.cpp"]:::externa
    F30["F30 actualizarScores<br/>archivos.cpp"]:::externa
    F31["F31 guardarScores<br/>archivos.cpp"]:::externa
    F33["F33 subMenuBackDoor<br/>backdoor.cpp"]:::externa
    F34["F34 validarNivelDeAcceso<br/>backdoor.cpp"]:::externa
    F35["F35 limpiarMascara<br/>pantalla.cpp"]:::externa
    F39["F39 mostrarScores<br/>pantalla.cpp"]:::externa
    F45["F45 generarTableroAleatorio<br/>varios.cpp"]:::externa

    F06 -->|L187| F05
    F06 -->|L188| F19
    F06 -->|L189| F17
    F06 -.->|L193| F35
    F06 -.->|L194| F34
    F06 -.->|L195| F33
    F08 -->|L212| F07
    F08 -->|L215| F09
    F08 -.->|"P1: unica creacion"| F45
    F08 -->|"P1: nueva generada"| F13
    F08 -.->|"P1: nuevo contexto"| F35
    %% Antecedente H, retirado en P1: F09 -.->|L224| F46
    %% Antecedente H, retirado en P1: F09 -.->|L225| F45
    %% Antecedente H, retirado en P1: F09 -->|L226| F13
    F09 -->|L228| F05
    F09 -->|L230| F19
    F09 -.->|L232| F35
    F09 -->|L233| F17
    P3_AGOTADO["F15 numeroAgotadoGlobal"]:::auxiliar
    F09 -->|"P3: contador derivado del tablero"| P3_AGOTADO
    F09 -.->|L234| F34
    F09 -.->|L235| F33
    F09 -.->|L236| F29
    F09 -.->|L237| F30
    F09 -.->|L238| F31
    F09 -.->|L239| F39

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
    F09 -.->|"P4: redibujar victoria tras limpiar mascara; reloj congelado"| F05
```

### S3. Validación, máscara y auxiliares: operaciones

13 nodos representados; 12 pares de llamadas. Fichas de las llamadoras o funciones aisladas: F02 ([L154–L159](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L154-L159)), F04 ([L167–L171](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L167-L171)), F05 ([L172–L179](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L172-L179)), F19 ([L308–L327](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L308-L327)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F02["F02 generarMascara"]:::sinEntradas
    F04["F04 generarMascaraCompletaPausa"]:::sinEntradas
    F05["F05 dibujarPantalla"]:::auxiliar
    F10["F10 validaHorizontal"]:::auxiliar
    F11["F11 validaVertical"]:::auxiliar
    F12["F12 validaRecuadro"]:::auxiliar
    F15["F15 numeroAgotadoGlobal"]:::auxiliar
    F16["F16 numeroPresenteEnCuadro"]:::auxiliar
    F19["F19 procesarIngresoUsuario"]:::auxiliar
    F35["F35 limpiarMascara<br/>pantalla.cpp"]:::externa
    F36["F36 marcarFila<br/>pantalla.cpp"]:::externa
    F37["F37 marcarColumna<br/>pantalla.cpp"]:::externa
    F38["F38 marcarInterseccion<br/>pantalla.cpp"]:::externa

    F02 -.->|L159| F35
    F05 -->|L179| F15
    F19 -.->|L314| F35
    F19 -.->|L315| F36
    F19 -->|L318| F05
    F19 -.->|L319| F37
    F19 -.->|L320| F38
    F19 -->|L323| F15
    F19 -->|L324| F16
    F19 -->|L325| F10
    F19 -->|L326| F11
    F19 -->|L327| F12

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
```

### S4. Entrada y menú: mensajes y consola

7 nodos representados; 7 pares de llamadas. Fichas de las llamadoras o funciones aisladas: F18 ([L281–L307](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L281-L307)), F21 ([L339–L347](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L339-L347)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F18["F18 menuPrincipal"]:::principal
    F21(["F21 main<br/>Entrada del programa"]):::principal
    F22["F22 mostrarError<br/>archivos.cpp"]:::externa
    F40["F40 autor<br/>varios.cpp"]:::externa
    F41["F41 limpiarPantalla<br/>varios.cpp"]:::externa
    F42["F42 msgPausa<br/>varios.cpp"]:::externa
    F43["F43 colorTexto<br/>varios.cpp"]:::externa
    F44["F44 resetColor<br/>varios.cpp"]:::externa

    F18 -.->|L286| F41
    F18 -.->|L287| F40
    F18 -.->|L288| F22
    F18 -.->|L292| F43
    F18 -.->|L293| F44
    F18 -.->|L298| F42
    F21 -.->|L345| F44

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
```

### S5. Ingreso manual e inicio: mensajes y consola

7 nodos representados; 8 pares de llamadas. Fichas de las llamadoras o funciones aisladas: F06 ([L180–L195](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L180-L195)), F08 ([L204–L215](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L204-L215)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F06["F06 modoIngresoManual"]:::principal
    F08["F08 iniciarJuego"]:::principal
    F40["F40 autor<br/>varios.cpp"]:::externa
    F41["F41 limpiarPantalla<br/>varios.cpp"]:::externa
    F42["F42 msgPausa<br/>varios.cpp"]:::externa
    F43["F43 colorTexto<br/>varios.cpp"]:::externa
    F44["F44 resetColor<br/>varios.cpp"]:::externa

    F06 -.->|L185| F41
    F06 -.->|L186| F40
    F06 -.->|L190| F43
    F06 -.->|L191| F44
    F06 -.->|L192| F42
    F08 -.->|L209| F41
    F08 -.->|L210| F43
    F08 -.->|L211| F44
    %% Antecedente H, retirado en P1: F08 -.->|L213| F42
    %% Antecedente H, retirado en P1: F08 -.->|L214| F22

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
```

### S6. Partida competitiva: mensajes y consola

7 nodos representados; 6 pares de llamadas. Fichas de las llamadoras o funciones aisladas: F09 ([L216–L239](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L216-L239)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F09["F09 jugarPartida"]:::principal
    F22["F22 mostrarError<br/>archivos.cpp"]:::externa
    F40["F40 autor<br/>varios.cpp"]:::externa
    F41["F41 limpiarPantalla<br/>varios.cpp"]:::externa
    F42["F42 msgPausa<br/>varios.cpp"]:::externa
    F43["F43 colorTexto<br/>varios.cpp"]:::externa
    F44["F44 resetColor<br/>varios.cpp"]:::externa

    F09 -.->|L221| F41
    F09 -.->|L222| F43
    F09 -.->|L223| F44
    F09 -.->|L227| F40
    F09 -.->|L229| F42
    F09 -.->|L231| F22

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
```

### S7. Presentación y validaciones: mensajes y consola

7 nodos representados; 8 pares de llamadas. Fichas de las llamadoras o funciones aisladas: F03 ([L160–L166](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L160-L166)), F05 ([L172–L179](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L172-L179)), F07 ([L196–L203](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L196-L203)), F13 ([L255–L260](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L255-L260)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F03["F03 mostrarMatriz"]:::auxiliar
    F05["F05 dibujarPantalla"]:::auxiliar
    F07["F07 seleccionarDificultad"]:::auxiliar
    F13["F13 fijarCeldasActuales"]:::auxiliar
    F22["F22 mostrarError<br/>archivos.cpp"]:::externa
    F43["F43 colorTexto<br/>varios.cpp"]:::externa
    F44["F44 resetColor<br/>varios.cpp"]:::externa

    F03 -.->|L165| F43
    F03 -.->|L166| F44
    F05 -.->|L177| F43
    F05 -.->|L178| F44
    F07 -.->|L201| F43
    F07 -.->|L202| F44
    F07 -.->|L203| F22
    F13 -.->|L260| F22

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
```

### S8. Ingreso y configuración: mensajes y consola

8 nodos representados; 11 pares de llamadas. Fichas de las llamadoras o funciones aisladas: F19 ([L308–L327](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L308-L327)), F20 ([L328–L338](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L328-L338)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F19["F19 procesarIngresoUsuario"]:::auxiliar
    F20["F20 configurarGameOver"]:::auxiliar
    F22["F22 mostrarError<br/>archivos.cpp"]:::externa
    F40["F40 autor<br/>varios.cpp"]:::externa
    F41["F41 limpiarPantalla<br/>varios.cpp"]:::externa
    F42["F42 msgPausa<br/>varios.cpp"]:::externa
    F43["F43 colorTexto<br/>varios.cpp"]:::externa
    F44["F44 resetColor<br/>varios.cpp"]:::externa

    F19 -.->|L313| F22
    F19 -.->|L316| F41
    F19 -.->|L317| F40
    F19 -.->|L321| F43
    F19 -.->|L322| F44
    F20 -.->|L333| F41
    F20 -.->|L334| F40
    F20 -.->|L335| F22
    F20 -.->|L336| F43
    F20 -.->|L337| F44
    F20 -.->|L338| F42

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
P2_LEER["leerEntero<br/>varios.cpp"]:::externa
    F19 -.->|"P2: fila, columna, contexto y valor"| P2_LEER
    F20 -.->|"P2: configuracion"| P2_LEER
    F19 -.->|"P2: unica pausa de conflictos agrupados"| F42
```

## 3. Módulo `archivos.cpp` — 11 funciones

| ID y rol | Firma completa | Implementación en `5c48cd4` | Declaración(es) compatible(s) | Ficha del TXT base |
| --- | --- | --- | --- | --- |
| F22 · A | `void mostrarError(string mensaje)` | `src/archivos.cpp:30–35` | `src/archivos.h:12` | §3, [L348–L355](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L348-L355) |
| F23 · A | `string generarNombreArchivo()` | `src/archivos.cpp:37–52` | `src/archivos.h:10` | §3, [L356–L360](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L356-L360) |
| F24 · A | `vector<string> listarArchivosGuardados()` | `src/archivos.cpp:55–73` | `src/archivos.h:11` | §3, [L361–L365](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L361-L365) |
| F25 · A | `void guardarPartidaEnArchivo()` | `src/archivos.cpp:76–181` | `src/archivos.h:13` | §3, [L366–L375](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L366-L375) |
| F26 · A | `void cargarPartidaDesdeArchivo()` | `src/archivos.cpp:184–453` | `src/archivos.h:14` | §3, [L376–L388](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L376-L388) |
| F27 · A | `bool sudokuValido(int matriz[TAM][TAM])` | `src/archivos.cpp:456–502` | `src/archivos.h:15` | §3, [L389–L393](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L389-L393) |
| F28 · A | `void exportarMatrizACSV()` | `src/archivos.cpp:504–535` | `src/archivos.h:16` | §3, [L394–L402](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L394-L402) |
| F29 · A | `void cargarScores()` | `src/archivos.cpp:540–596` | `src/archivos.h:31` | §3, [L403–L408](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L403-L408) |
| F30 · A | `void actualizarScores(const ScoreEntry& entrada)` | `src/archivos.cpp:601–619` | `src/archivos.h:32` | §3, [L409–L413](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L409-L413) |
| F31 · A | `void guardarScores()` | `src/archivos.cpp:624–653` | `src/archivos.h:33` | §3, [L414–L419](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L414-L419) |
| F32 · A | `void resetScores()` | `src/archivos.cpp:658–673` | `src/archivos.h:34` | §3, [L420–L425](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L420-L425) |

### A1. Persistencia, validación y mensajes

Antecedente H: 13 nodos y 11 pares; P2/P3 agregan el lector y D11. El mapa actual completo figura al final. Fichas de las llamadoras o funciones aisladas: F25 ([L366–L375](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L366-L375)), F26 ([L376–L388](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L376-L388)), F28 ([L394–L402](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L394-L402)), F29 ([L403–L408](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L403-L408)), F31 ([L414–L419](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L414-L419)), F32 ([L420–L425](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L420-L425)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F03["F03 mostrarMatriz<br/>Sodoku.cpp"]:::externa
    F22["F22 mostrarError"]:::auxiliar
    F23["F23 generarNombreArchivo"]:::auxiliar
    F24["F24 listarArchivosGuardados"]:::auxiliar
    F25["F25 guardarPartidaEnArchivo"]:::auxiliar
    F26["F26 cargarPartidaDesdeArchivo"]:::auxiliar
    F27["F27 sudokuValido"]:::auxiliar
    F28["F28 exportarMatrizACSV"]:::auxiliar
    F29["F29 cargarScores"]:::auxiliar
    F30["F30 actualizarScores"]:::auxiliar
    F31["F31 bool guardarScores()"]:::auxiliar
    F32["F32 bool resetScores()"]:::auxiliar
    F35["F35 limpiarMascara<br/>pantalla.cpp"]:::externa

    F25 -->|L371| F22
    F25 -->|L372| F23
    F26 -->|L381| F24
    F26 -->|L382| F22
    F26 -->|L383| F27
    P3_SOLVER["F49 resolverSudoku<br/>varios.cpp"]:::externa
    F26 -.->|"P3: D11 sobre candidato; RNG restaurado"| P3_SOLVER
    F26 -.->|L386| F03
    F26 -.->|L388| F35
    F28 -->|L399| F22
    F29 -->|L408| F30
    F31 -->|L419| F22
    F32 -->|L425| F31

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
P2_LEER["leerEntero<br/>varios.cpp"]:::externa
    F26 -.->|"P2: selector; no parser del archivo"| P2_LEER
```

### A2. Mensajes y guardado: utilidades de consola

5 nodos representados; 6 pares de llamadas. Fichas de las llamadoras o funciones aisladas: F22 ([L348–L355](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L348-L355)), F25 ([L366–L375](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L366-L375)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F22["F22 mostrarError"]:::auxiliar
    F25["F25 guardarPartidaEnArchivo"]:::auxiliar
    F42["F42 msgPausa<br/>varios.cpp"]:::externa
    F43["F43 colorTexto<br/>varios.cpp"]:::externa
    F44["F44 resetColor<br/>varios.cpp"]:::externa

    F22 -.->|L353| F43
    F22 -.->|L354| F44
    F22 -.->|L355| F42
    F25 -.->|L373| F43
    F25 -.->|L374| F44
    F25 -.->|L375| F42

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
```

### A3. Carga y exportación: utilidades de consola

5 nodos representados; 6 pares de llamadas. Fichas de las llamadoras o funciones aisladas: F26 ([L376–L388](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L376-L388)), F28 ([L394–L402](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L394-L402)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F26["F26 cargarPartidaDesdeArchivo"]:::auxiliar
    F28["F28 exportarMatrizACSV"]:::auxiliar
    F42["F42 msgPausa<br/>varios.cpp"]:::externa
    F43["F43 colorTexto<br/>varios.cpp"]:::externa
    F44["F44 resetColor<br/>varios.cpp"]:::externa

    F26 -.->|L384| F43
    F26 -.->|L385| F44
    F26 -.->|L387| F42
    F28 -.->|L400| F43
    F28 -.->|L401| F44
    F28 -.->|L402| F42

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
```

## 4. Módulo `backdoor.cpp` — 2 funciones públicas; auxiliares internos documentados

| ID y rol | Firma completa | Implementación en `5c48cd4` | Declaración(es) compatible(s) | Ficha del TXT base |
| --- | --- | --- | --- | --- |
| F33 · P | `void subMenuBackDoor(int nivelAcceso)` | `src/backdoor.cpp:48–634` | `src/Sodoku.h:58`; `src/backdoor.h:7` | §3, [L426–L442](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L426-L442) |
| F34 · A | `int validarNivelDeAcceso()` | `src/backdoor.cpp:636–671` | `src/backdoor.h:8` | §3, [L443–L451](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L443-L451) |

Actualización local AUD-12 sobre `main` `5f82994`: `subMenuBackDoor` pasa de `src/backdoor.cpp:48–634` a `48–633`; `validarNivelDeAcceso` de `636–671` a `635–670`. Firmas y llamadas conservadas. Correspondencia de sitios: [informe incremental AUD-12, §3, L60–L93](../informes/INFORME_INCREMENTAL_AUD12_BACKDOOR_17.txt#L60-L93). Las ubicaciones de `5c48cd4` y las etiquetas del TXT histórico se conservan.

Actualización local de BackDoor `[18]` A+B sobre `main` `5f82994`: la llamada a `mostrarError()` pasa de `src/backdoor.cpp:613` a `614`, y la llamada a `MSGPAUSA()` de `615` a `612`, dentro de la rama autorizada y después de `resetColor()` en `611`. Las firmas, rangos de definición y pares de llamadas se conservan; las etiquetas `L433`, `L434` y `L436` siguen refiriéndose al TXT histórico. Véase [informe incremental A+B, §4, L58–L80](../informes/INFORME_INCREMENTAL_BACKDOOR_18_AB_20261126.txt#L58-L80).

El informe incremental se conserva íntegro como instantánea de A+B anterior a la actualización del comentario de `src/backdoor.cpp:603` autorizada en aquel cierre. Ese ajuste de comentario no modifica llamadas, rangos ni comportamiento. La revisión histórica A+B no incorporaba AUD-12; la integración local actual sí conserva la corrección de `[17]` junto con A+B+C de `[18]`.

Actualización local C sobre `e121e5e`: se añade el anuncio de `[18]` al menú de nivel 1 en `src/backdoor.cpp:91`. Las líneas anteriores desde `91` se desplazan `+1`; `subMenuBackDoor(int nivelAcceso)` pasa de `48–634` a `48–635`, y `validarNivelDeAcceso()` de `636–671` a `637–672`. La llamada a `MSGPAUSA()` de `[18]` pasa de `612` a `613`, la de `mostrarError()` de `614` a `615` y la de `resetColor()` de `611` a `612`. Firmas y relaciones conservadas; las etiquetas `Lnnn` del TXT histórico no cambian ([informe C, §3, L35–L45](../informes/INFORME_INCREMENTAL_BACKDOOR_18_C_REVISION_ZORIN_20261126.txt#L35-L45)). Las tablas históricas y la nota A+B se conservan como evidencia anterior.

**Mapa histórico de la integración `[17]` + `[18]`, publicado en `ad8f06c`, base `a319687`.** Combina AUD-12 `f4e4ded5e6f97d24efed07cd8121f259c66ea6d7` y A+B+C `671691875b4b403dae190546755a84000d59e63b`. La adición de C en `src/backdoor.cpp:91` y la eliminación de la línea del segundo factor de AUD-12 compensan su desplazamiento a partir de esa eliminación; los mapas de cada rama aislada anteriores no son las ubicaciones del conjunto ([N §3, L60–L93](../informes/INFORME_INCREMENTAL_AUD12_BACKDOOR_17.txt#L60-L93); [AB §4, L58–L80](../informes/INFORME_INCREMENTAL_BACKDOOR_18_AB_20261126.txt#L58-L80); [C §3, L35–L45](../informes/INFORME_INCREMENTAL_BACKDOOR_18_C_REVISION_ZORIN_20261126.txt#L35-L45)).

| ID | Firma completa conservada | Implementación integrada | Declaración(es) compatible(s), sin cambios |
| --- | --- | --- | --- |
| F33 | `void subMenuBackDoor(int nivelAcceso)` | `src/backdoor.cpp:48–634` | `void subMenuBackDoor(int nivel);` en `src/backdoor.h:7` y `src/Sodoku.h:58` |
| F34 | `int validarNivelDeAcceso()` | `src/backdoor.cpp:636–671` | `int validarNivelDeAcceso();` en `src/backdoor.h:8` |

| Sitio en `src/backdoor.cpp` integrado | Líneas |
| --- | --- |
| Anuncio `[17]`, solo en menú de nivel 2 | 107 |
| Anuncios `[18]`, menús de niveles 1 y 2 | 91 y 126 |
| `case 17`, guardia nivel ≥2 y `break` | 594–602; guardia 595; `break` 602 |
| `[17]`: `mostrarMatriz`, `MSGPAUSA`, `mostrarError` | 597, 598 y 600 |
| `case 18`, guardia nivel ≥1 y `break` | 603–616; guardia 605; `break` 616 |
| `[18]`: mensajes y asignaciones conservadas de banderas | mensajes 606/610; asignaciones 607–609 |
| `[18]`: `resetColor`, `MSGPAUSA`, `mostrarError` | 611, 612 y 614 |

La consolidación no modifica firmas, llamadas ni el cuerpo de autenticación. Los rangos integrados complementan las tablas históricas; las etiquetas `Lnnn` de los 35 diagramas siguen apuntando a los TXT originales.

**Mapa de BD-01 publicado y validado en `e7eb362374e95b62f75fe529415673d9d73d7bfc` (base `ad8f06c`)** (contraste con fuentes; los mapas anteriores identifican sus revisiones históricas):

| ID | Firma completa conservada | Rango BD-01 | Declaración compatible conservada |
| --- | --- | --- | --- |
| F33 | `void subMenuBackDoor(int nivelAcceso)` | `src/backdoor.cpp:48–636` | `void subMenuBackDoor(int nivel);` en `src/backdoor.h:7` y `src/Sodoku.h:58` |
| F34 | `int validarNivelDeAcceso()` | `src/backdoor.cpp:638–685` | `int validarNivelDeAcceso();` en `src/backdoor.h:8` |
| F18 | `void menuPrincipal()` | `src/Sodoku.cpp:602–877` | `src/Sodoku.h:57` |
| F19 | `IngresoStatus procesarIngresoUsuario(int& fila, int& columna, int& valor)` | `src/Sodoku.cpp:879–1025` | `src/Sodoku.h:62–65` |
| F20 | `void configurarGameOver()` | `src/Sodoku.cpp:1029–1074` | `src/Sodoku.h:68` |
| F21 | `int main()` | `src/Sodoku.cpp:1079–1085` | `src/Sodoku.h:59` |

- Autenticación/submenú desde manual: `src/Sodoku.cpp:174/176`; competitivo: `421/423`; menú: `864/866`. Los dos primeros llamadores permanecen idénticos; el menú retira únicamente su rechazo duplicado.
- EOF en fila: `src/Sodoku.cpp:883–884`; EOF en opción principal: `632–633`; EOF en opción de BackDoor: `src/backdoor.cpp:137–141`. No cambian matrices ni banderas por esos controles.
- Herramientas completas y guardias de BackDoor conservadas: las ubicaciones de sus cuerpos se desplazan `+2` frente a `ad8f06c`; `[17]` queda en `596–604` y `[18]` en `605–618`, con pausa autorizada en `614`, error en `616` y `resetColor` en `613`.
- F34 conserva los pares de llamadas a consola y pausa; valida y descarta el resto de la línea mediante operaciones de `cin`, sin símbolos propios nuevos. Los sitios léxicos y rangos cambian; las etiquetas `L448–L451` continúan identificando el TXT histórico y no son un censo de sitios de BD-01.
- Sitios propios de F34 en BD-01: `limpiarPantalla` 639; `colorTexto` 640/643/670/680; `resetColor` 648/663/674/682; `MSGPAUSA` 672/683, todos en `src/backdoor.cpp`. El par de llamada se conserva aunque cambie la cantidad de sitios.
- La cobertura EOF fuera de esos lectores no se implementa: [INC-EOF-01](../incidencias/INC-EOF-01.md), grupos A–F, conserva sus referencias a `ad8f06c`.

### B1. Administración y autenticación: funciones públicas y auxiliar interno

**BD-02.1 — mapa publicado y validado en `43ffc871e12138d63b7c61d11643f07340ed976e`, cierre aprobado el 01/12/2026; base `67779d2`.** Este mapa sustituye las ubicaciones vigentes de BackDoor sin reescribir los mapas anteriores ni las etiquetas históricas `Lnnn`. Evidencia: [informe incremental BD-02.1](../informes/INFORME_INCREMENTAL_BD_02_01_20261201.txt).

**Cierre de BD-02.1 aprobado el 01/12/2026: 100 % dentro de su alcance.** Commit validado `43ffc871e12138d63b7c61d11643f07340ed976e`. [Validación funcional, L19–L26](../informes/INFORME_VALIDACION_FUNCIONAL_BD_02_01_20261201.txt#L19-L26): 28/28 casos aislados aprobados, 0 fallidos; P08 conserva estados y datos en esas mismas 28/28 invocaciones. P04–P07 no se ejecutaron en esa batería. Las 5/5 comprobaciones manuales en Zorin fueron confirmadas por el autor, sin asignarlas a P04–P07. Compilación sin errores ni advertencias; firmas compatibles 100 %, Mermaid 35/35 y reducción de 31 líneas. El menú de SuperUsuario mantiene su verificación estática. Los 35 bloques no cambian en este cierre; se conservan INC-EOF-01 ALTA/PENDIENTE y las 19 observaciones históricas. El informe se incorpora íntegro como evidencia previa al cierre; sus notas finales describen aquella sesión.

| ID | Firma conservada | Implementación BD-02.1 | Declaraciones compatibles, sin cambios |
| --- | --- | --- | --- |
| F33 | `void subMenuBackDoor(int nivelAcceso)` | `src/backdoor.cpp:48–605` | `void subMenuBackDoor(int nivel);`, `src/backdoor.h:7` y `src/Sodoku.h:58` |
| F34 | `int validarNivelDeAcceso()` | `src/backdoor.cpp:607–654` | `int validarNivelDeAcceso();`, `src/backdoor.h:8` |

- Niveles reservados: `case 0` en `55–59`, `case 1` en `60–64`; nuevas llamadas a `mostrarError()` en `58/63`, seguidas de `return` en `59/64`. No se alcanza el prompt `104`, la lectura `106` ni el despacho `134` desde esos niveles.
- `case 2` conserva exactamente su contenido, ahora en `65–97` (antes `96–128`). Desde el antiguo `96` hasta el final del archivo, todas las líneas se desplazan `-31`, sin otros cambios de código.
- `[17]` queda en `565–573`; `[18]` en `574–587`, con `resetColor` en `582`, `MSGPAUSA` en `583` y `mostrarError` en `585`. Las guardias y los cuerpos permanecen intactos; el anuncio de `[18]` solo permanece en el menú de nivel 2, línea `93`.
- F34 es idéntica a BD-01: `limpiarPantalla` `608`; `colorTexto` `609/612/639/649`; `resetColor` `617/632/643/651`; `MSGPAUSA` `641/652`. Sus llamadores en `Sodoku.cpp` no se desplazan.
- B1 conserva los 16 pares de llamadas y los 14 nodos: los dos nuevos sitios F33→F22 no incorporan un par nuevo. Las funciones, prototipos, variables y dependencias son los existentes.

**BD-02.2.A y Windows — revisión local del 01/12/2026, base `16fd1c4cb85fb2072f860231a28edd88747f8552`.** Los mapas anteriores conservan las ubicaciones de sus propios commits. Este mapa identifica la revisión actual, sin cambiar etiquetas históricas `Lnnn`. Evidencia: [informe incremental de ambas intervenciones](../informes/INFORME_INCREMENTAL_BD_02_02_A_20261201.txt#L75-L217).

| Identificador documental y alcance | Firma completa | Ubicación actual | Declaración compatible |
| --- | --- | --- | --- |
| BD-AUX-01 · A, linkage interno | `static void mostrarCeldasFijas(char simboloFija)` | `src/backdoor.cpp:48–65` | Su definición previa a F33 declara la función; no requiere prototipo en un `.h` |
| F33 · P, linkage externo | `void subMenuBackDoor(int nivelAcceso)` | `src/backdoor.cpp:67–582` | `void subMenuBackDoor(int nivel);`, `src/backdoor.h:7` y `src/Sodoku.h:58`, sin cambios |
| F34 · A, linkage externo | `int validarNivelDeAcceso()` | `src/backdoor.cpp:584–631` | `int validarNivelDeAcceso();`, `src/backdoor.h:8`, sin cambios |

- F33 llama al auxiliar cuatro veces: [2] `161`, con `'F'`; [8] `290`, [11] `396` y [12] `436`, con `'1'`. El auxiliar solo consulta `CELDAFIJA` y escribe en `cout`; no llama a funciones propias, no es recursivo y recibe llamadas de F33.
- Los 16 pares públicos de B1 se conservan y se suma un par interno F33→BD-AUX-01: 17 pares y 15 nodos. BD-AUX-01 es un identificador documental; no renumera F01–F50 ni agrega un símbolo al proyecto.
- Desplazamientos de líneas base conservadas: 48–141, `+19`; 158–285, `+4`; 296–400, `-5`; 411–449, `-14`; 460–654, `-23`. Los cuatro bloques sustituidos se identifican en el informe.
- Recuperación general de entrada: base `112` -> actual `131`; solo cambia la protección de `max` frente a la macro de Windows. Selector: prompt `123`, lectura `125`, despacho `153`.
- Niveles reservados: base `55–64` -> actual `74–83`, sin cambios. Menú de nivel 2: base `65–97` -> actual `84–116`, idéntico. Las 14 condiciones de nivel mantienen sus umbrales.
- [17] actual `542–550`; [18] `551–564`, con `resetColor` `559`, `MSGPAUSA` `560` y `mostrarError` `562`. La autenticación se desplaza `-23` y conserva íntegro su cuerpo. Los llamadores de `Sodoku.cpp` no se modifican.

BD-02.4.D representa 16 nodos y 19 pares de llamadas; el antecedente BD-02.2.A tenía 15 nodos y 17 pares. Fichas históricas de las llamadoras públicas: F33 ([L426–L442](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L426-L442)), F34 ([L443–L451](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L443-L451)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F01["F01 limpiarTablero<br/>Sodoku.cpp"]:::externa
    F03["F03 mostrarMatriz<br/>Sodoku.cpp"]:::externa
    F13["F13 fijarCeldasActuales<br/>Sodoku.cpp"]:::externa
    F22["F22 mostrarError<br/>archivos.cpp"]:::externa
    F25["F25 guardarPartidaEnArchivo<br/>archivos.cpp"]:::externa
    F27["F27 sudokuValido<br/>archivos.cpp"]:::externa
    F28["F28 exportarMatrizACSV<br/>archivos.cpp"]:::externa
    F32["F32 resetScores<br/>archivos.cpp"]:::externa
    F33["F33 subMenuBackDoor<br/>EOF de opción: return"]:::principal
    F34["F34 validarNivelDeAcceso<br/>BD-01: 2 o -1"]:::auxiliar
    BD_AUX_01["BD-AUX-01 mostrarCeldasFijas<br/>static; mapa o valores sin MASCARA"]:::auxiliar
    BD_AUX_02["BD-AUX-02 administrarPermisoAdministrativo<br/>static; bool y respuesta por referencia"]:::auxiliar
    F41["F41 limpiarPantalla<br/>varios.cpp"]:::externa
    F42["F42 msgPausa<br/>varios.cpp"]:::externa
    F43["F43 colorTexto<br/>varios.cpp"]:::externa
    F44["F44 resetColor<br/>varios.cpp"]:::externa

    F33 -->|"Mapas existentes; valores en [10]/[20]"| BD_AUX_01
    OBS_F15["F15 numeroAgotadoGlobal<br/>Sodoku.cpp"]:::externa
    BD_AUX_01 -.->|"Solo vista de valores"| OBS_F15
    BD_AUX_01 -.->|"Solo vista de valores"| F43
    BD_AUX_01 -.->|"Restaurar atributos de celdas"| F44
    F33 -->|"BD-02.4.D: permiso seleccionado"| BD_AUX_02
    BD_AUX_02 -.->|"Respuesta S/N inválida: pausa incluida"| F22
    F33 -.->|L431| F43
    F33 -.->|L432| F41
    F33 -.->|L433| F22
    F33 -.->|L434| F44
    F33 -.->|L435| F03
    F33 -.->|L436| F42
    F33 -.->|L437| F27
    F33 -.->|L438| F01
    F33 -.->|L439| F25
    F33 -.->|L440| F32
    F33 -.->|L441| F28
    F33 -.->|L442| F13
    OBS_F14["F14 hayCeldasFijas<br/>Sodoku.cpp"]:::externa
    F33 -.->|"OBS-P4-01: antes de fijacion masiva"| OBS_F14
    F34 -.->|L448| F41
    F34 -.->|L449| F43
    F34 -.->|L450| F42
    F34 -.->|L451| F44

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
P2_LEER["leerEntero<br/>varios.cpp"]:::externa
    BD_AUX_03["leerConfirmacionBackDoor<br/>static; S/N o 100; 2 solo en [12]"]:::auxiliar
    P2_EXIT["std::exit: 100 completo y nivel mayor o igual a 2"]:::externa
    F33 -.->|"P2: selectores y coordenadas"| P2_LEER
    F34 -.->|"P2: credencial; no comando 100"| P2_LEER
    F33 -->|"OBS09: confirmaciones [7]/[8]/[12]/[13]/[15]/[20]"| BD_AUX_03
    BD_AUX_02 -->|"P2: S/N con nivel real del llamador"| BD_AUX_03
    F33 -.->|"P2: guardia antes de efectos"| P2_EXIT
    BD_AUX_02 -.->|"P2: guardia en confirmacion anidada"| P2_EXIT
```

Las llamadas a `validarNivelDeAcceso()` y `subMenuBackDoor()` proceden de los modos y el menú de `Sodoku.cpp`. No se dibuja una llamada entre ambas funciones: sus fichas no la registran. Tampoco se agrega la antigua llamada de BackDoor a `mostrarScores()`, expresamente descartada por §5.4, [L945–L954](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L945-L954). No se reproducen credenciales, valores de acceso ni datos de autenticación.

## ARQ-01 e INC-JUG-01 — cierre aprobado el 02/12/2026

Base `2a69a16a51a24868323cdd3bfd9589104399dffc`. Los mapas precedentes conservan sus commits. Se elimina una línea de `Sodoku.cpp` y se añaden dos a `varios.cpp`; no cambian firmas, declaraciones, llamadas, parámetros ni linkage. Las 51 implementaciones siguen siendo 50 funciones externas y la auxiliar interna de BD-02.2.A, con 52 prototipos públicos compatibles (100 %). Los 14 diagramas de llamadas permanecen idénticos. [Diagnóstico](../informes/INFORME_REVISION_ARQ_01_INC_JUG_01_20261202.txt); [cambios y pruebas](../informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L106-L136).

| Función | Rango actual | Declaración(es) conservada(s) |
| --- | --- | --- |
| `void jugarPartida(int nivel)` | `src/Sodoku.cpp:303–502` | `src/Sodoku.h:48` |
| `void fijarCeldasActuales()` | `src/Sodoku.cpp:542–549` | `src/Sodoku.h:52`; cuerpo intacto |
| `void menuPrincipal()` | `src/Sodoku.cpp:601–876` | `src/Sodoku.h:57`; cuerpo intacto |
| `IngresoStatus procesarIngresoUsuario(int& fila, int& columna, int& valor)` | `src/Sodoku.cpp:878–1024` | `src/Sodoku.h:62–65` |
| `void configurarGameOver()` | `src/Sodoku.cpp:1028–1073` | `src/Sodoku.h:68` |
| `int main()` | `src/Sodoku.cpp:1078–1084` | `src/Sodoku.h:59` |
| `void generarTableroAleatorio(int nivel)` | `src/varios.cpp:140–183` | `src/varios.h:33`; `src/Sodoku.h:43` |
| `bool generarSodokuResuelto()` | `src/varios.cpp:187–195` | `src/varios.h:34` |
| `void vaciarCeldas(int nivel)` | `src/varios.cpp:199–237` | `src/varios.h:37`; cuerpo intacto |
| `bool esSeguro(int matriz[TAM][TAM], int fila, int columna, int numero)` | `src/varios.cpp:239–259` | `src/varios.h:36` |
| `bool resolverSudoku(int matriz[TAM][TAM])` | `src/varios.cpp:261–281` | `src/varios.h:35` |
| `void configurarConsola()` | `src/varios.cpp:284–297` | `src/varios.h:40` |

Las líneas antiguas de `Sodoku.cpp` posteriores a 312 se desplazan -1; las de `varios.cpp` posteriores a 153, +2. Los otros siete helpers de `Sodoku.cpp` posteriores a la edición se desplazan -1; sus cuerpos permanecen intactos. BackDoor y los headers no se modifican. Las etiquetas `Lnnn` continúan refiriéndose a los informes históricos. Solo FL-04 cambia entre los 35 Mermaid; las otras 34 representaciones mantienen sus bloques.

## 5. Módulo `pantalla.cpp` — 5 funciones

| ID y rol | Firma completa | Implementación en `5c48cd4` | Declaración(es) compatible(s) | Ficha del TXT base |
| --- | --- | --- | --- | --- |
| F35 · A | `void limpiarMascara(char mascara[TAM][TAM])` | `src/pantalla.cpp:24–28` | `src/pantalla.h:7` | §3, [L452–L456](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L452-L456) |
| F36 · A | `void marcarFila(int fila)` | `src/pantalla.cpp:30–34` | `src/pantalla.h:8` | §3, [L457–L462](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L457-L462) |
| F37 · A | `void marcarColumna(int columna)` | `src/pantalla.cpp:36–40` | `src/pantalla.h:9` | §3, [L463–L467](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L463-L467) |
| F38 · A | `void marcarInterseccion(int fila, int columna)` | `src/pantalla.cpp:42–44` | `src/pantalla.h:10` | §3, [L468–L472](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L468-L472) |
| F39 · A | `void mostrarScores(int nivel)` | `src/pantalla.cpp:49–85` | `src/pantalla.h:11` | §3, [L473–L478](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L473-L478) |

### P1. Máscara y presentación de rankings

6 nodos representados; 2 pares de llamadas. Fichas de las llamadoras o funciones aisladas: F35 ([L452–L456](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L452-L456)), F36 ([L457–L462](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L457-L462)), F37 ([L463–L467](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L463-L467)), F38 ([L468–L472](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L468-L472)), F39 ([L473–L478](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L473-L478)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F29["F29 cargarScores<br/>archivos.cpp"]:::externa
    F35["F35 limpiarMascara"]:::auxiliar
    F36["F36 marcarFila"]:::auxiliar
    F37["F37 marcarColumna"]:::auxiliar
    F38["F38 marcarInterseccion"]:::auxiliar
    F39["F39 mostrarScores"]:::auxiliar

    F36 -->|L462| F35
    F39 -.->|L478| F29

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
```

`marcarColumna()` y `marcarInterseccion()` reciben llamadas de `procesarIngresoUsuario()` en S3. `limpiarMascara()` recibe además llamadas desde otros diagramas. No son funciones sin entradas por aparecer sin conexión en alguna vista parcial.

## 6. Módulo `varios.cpp` — 11 funciones históricas; 12 públicas en paquete 2

Las once firmas y las declaraciones permanecen iguales. Los rangos actuales de las nueve implementaciones desplazadas y de las dos conservadas están documentados en [§3, L108–L147](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L108-L147). Las fichas enlazadas en la última columna siguen perteneciendo al TXT base histórico.

| ID y rol | Firma completa | Implementación en `5c48cd4` | Declaración(es) compatible(s) | Ficha del TXT base |
| --- | --- | --- | --- | --- |
| F40 · A | `void autor()` | `src/varios.cpp:35–78` | `src/varios.h:26` | §3, [L479–L485](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L479-L485) |
| F41 · A | `void limpiarPantalla()` | `src/varios.cpp:86–102` | `src/varios.h:28` | §3, [L486–L490](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L486-L490) |
| F42 · A | `void MSGPAUSA()` | `src/varios.cpp:106–111` | `src/varios.h:27` | §3, [L491–L495](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L491-L495) |
| F43 · A | `void colorTexto(const std::string& color)` | `src/varios.cpp:114–131` | `src/varios.h:29` | §3, [L496–L500](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L496-L500) |
| F44 · A | `void resetColor()` | `src/varios.cpp:134–136` | `src/varios.h:30` | §3, [L501–L505](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L501-L505) |
| F45 · A | `void generarTableroAleatorio(int nivel)` | `src/varios.cpp:140–181` | `src/Sodoku.h:43`; `src/varios.h:33` | §3, [L506–L516](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L506-L516) |
| F46 · A | `bool generarSodokuResuelto()` | `src/varios.cpp:185–193` | `src/varios.h:34` | §3, [L517–L522](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L517-L522) |
| F47 · A | `void vaciarCeldas(int nivel)` | `src/varios.cpp:197–235` | `src/varios.h:37` | §3, [L523–L529](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L523-L529) |
| F48 · A | `bool esSeguro(int matriz[TAM][TAM], int fila, int columna, int numero)` | `src/varios.cpp:237–257` | `src/varios.h:36` | §3, [L530–L534](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L530-L534) |
| F49 · A | `bool resolverSudoku(int matriz[TAM][TAM])` | `src/varios.cpp:259–279` | `src/varios.h:35` | §3, [L535–L541](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L535-L541) |
| F50 · A | `void configurarConsola()` | `src/varios.cpp:282–295` | `src/varios.h:40` | §3, [L542–L547](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L542-L547) |

### V1. Generación, resolución y utilidades

Antecedente H: 12 nodos y 14 pares. El grafo vigente incorpora tambien leerEntero de P2 y sudokuValido de P4, con el nuevo retorno terminal F49->F27. Fichas historicas de las llamadoras o funciones aisladas: F40 ([L479–L485](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L479-L485)), F41 ([L486–L490](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L486-L490)), F42 ([L491–L495](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L491-L495)), F43 ([L496–L500](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L496-L500)), F44 ([L501–L505](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L501-L505)), F45 ([L506–L516](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L506-L516)), F46 ([L517–L522](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L517-L522)), F47 ([L523–L529](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L523-L529)), F48 ([L530–L534](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L530-L534)), F49 ([L535–L541](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L535-L541)), F50 ([L542–L547](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L542-L547)).

```mermaid
---
config:
    flowchart:
        rankSpacing: 120
        nodeSpacing: 35
---
flowchart LR
    F22["F22 mostrarError<br/>archivos.cpp"]:::externa
    F40["F40 autor"]:::auxiliar
    F41["F41 limpiarPantalla"]:::auxiliar
    F42["F42 msgPausa"]:::auxiliar
    F43["F43 colorTexto"]:::auxiliar
    F44["F44 resetColor"]:::auxiliar
    F45["F45 generarTableroAleatorio retorna bool"]:::auxiliar
    F46["F46 generarSodokuResuelto"]:::auxiliar
    F47["F47 vaciarCeldas"]:::auxiliar
    F48["F48 esSeguro"]:::auxiliar
    F49["F49 resolverSudoku"]:::auxiliar
    F50["F50 configurarConsola"]:::auxiliar

    F40 -->|L484| F43
    F40 -->|L485| F44
    F45 -->|L511| F41
    F45 -->|L512| F46
    F45 -.->|L513| F22
    F45 -->|L514| F47
    F45 -->|L515| F43
    F45 -->|L516| F44
    F46 -->|L522| F49
    F47 -->|L528| F43
    F47 -->|L529| F44
    F49 -->|L540| F48
    F49 -->|L541 recursiva| F49
    F50 -->|L547| F44

    classDef principal fill:#dbeafe,stroke:#1d4ed8,color:#111827
    classDef auxiliar fill:#ffffff,stroke:#475569,color:#111827
    classDef externa fill:#f1f5f9,stroke:#64748b,stroke-dasharray:4 3,color:#111827
    classDef sinEntradas fill:#fef3c7,stroke:#92400e,color:#111827
P2_LEER["leerEntero(int ref, bool)<br/>validacion sin mensajes ni permisos"]:::auxiliar
    F27["F27 sudokuValido<br/>archivos.cpp"]:::externa
    F49 -.->|"P4: validar solo retorno sin ceros"| F27
```

## 7. Entradas, funciones sin llamadas entrantes y recursión

| Función | Situación en el grafo propio | Evidencia exacta |
| --- | --- | --- |
| F21 `main()` | Punto de entrada del programa; no recibe llamadas de otra función propia registrada. La invocación inicial del entorno de ejecución queda fuera del grafo inspeccionado. | §3, [L339–L347](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L339-L347) y revisión del inventario de llamadas §3, [L149–L547](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L149-L547) |
| F02 `generarMascara(...)` | Auxiliar sin llamada entrante propia detectada; sí llama a `limpiarMascara()`. | §3, [L154–L159](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L154-L159); §5.3, [L940–L943](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L940-L943) |
| F04 `generarMascaraCompletaPausa(...)` | Auxiliar sin llamada entrante propia y sin llamadas salientes propias detectadas. | §3, [L167–L171](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L167-L171); §5.3, [L940–L943](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L940-L943) |

La lista de §5.3 destaca las dos auxiliares F02 y F04. El recuento por entradas de las fichas de §3 incluye además `main()` como caso especial de entrada. Ninguna de estas observaciones demuestra por sí sola que una API externa o una prueba ajena al alcance no pudiera llamar a una función.

**Recursión directa verificada:** F49 `resolverSudoku(int matriz[TAM][TAM])` se llama a sí misma en `src/varios.cpp:269` del código actualizado, con el candidato validado mediante F48 `esSeguro(...)`. La arista de V1 está etiquetada como recursiva (línea del TXT [L539–L541](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L539-L541); resumen §5.3, [L932–L938](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L932-L938)). La correspondencia del sitio histórico 267 al actual 269 se documenta en [§4, L149–L174](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L149-L174). La etiqueta Mermaid `L541` no se modifica.

Los ciclos entre módulos descritos en §5.4 ([L945–L954](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L945-L954)) no demuestran recursión entre funciones ni recursión infinita. No se infiere recursión adicional a la registrada.

## 8. Cobertura, correspondencia y pendientes

**Las métricas siguientes pertenecen al informe histórico H/I.** La revisión local BD-02.2.A conserva las 50 firmas públicas únicas y sus 52 prototipos compatibles (100 %) y añade una definición/declaración interna previa a sus cuatro usos: 51 implementaciones en total. La ausencia de prototipo de la auxiliar en headers es intencional por su linkage interno. El incremento local de B1 es de un nodo y un par interno; las cifras históricas de sitios no constituyen un censo actualizado de todas las revisiones.

| Módulo de la llamadora | Funciones implementadas | Pares de llamadas representados | Diagramas |
| --- | ---: | ---: | --- |
| `Sodoku.cpp` | 21 | 94 | S1–S8 |
| `archivos.cpp` | 11 | 23 | A1–A3 |
| `backdoor.cpp` | 2 | 16 | B1 |
| `pantalla.cpp` | 5 | 2 | P1 |
| `varios.cpp` | 11 | 14 | V1 |
| **Total** | **50** | **149** | **14** |

Los recuentos por llamadora se obtienen de las fichas de §3. Los 149 pares incluyen **49 internos al mismo módulo** y **100 entre módulos**. Esas llamadas conectan **12 pares ordenados de módulos**, enumerados en §5.2 ([L819–L931](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L819-L931)); no equivalen a 149 sitios de código. El informe registra **352 sitios de llamada**, todos conservados en las líneas Lnnn referenciadas por las flechas ([L932–L938](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L932-L938)).

El inventario coincide con las métricas del informe: **50 implementaciones**, **50 firmas únicas declaradas** y **52 ocurrencias de prototipos compatibles**. Correspondencia: **50/50 = 100 % por firma única** y **52/52 = 100 % por ocurrencia**, con cero diferencias de retorno, tipos, `const` o referencias detectadas en esos pares ([L1570–L1598](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1570-L1598)). Las dos declaraciones adicionales corresponden a F33 y F45, consignadas en sus fichas. Estos porcentajes no equivalen a cobertura funcional.

**Estado del informe histórico H:** las 18 observaciones ARQ-01–ARQ-18 figuraban pendientes, clasificadas en 13 P2 y 5 P3. Ese antecedente no se reescribe; el cierre actual de ARQ-01 se registra por separado ([L1600–L1604](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1600-L1604)).

Relaciones verificadas: firmas, ubicaciones, declaraciones y llamadas registradas en el TXT para el commit analizado. Pendientes: comportamiento en ejecución por plataforma y por camino, efectos completos de alias/parámetros (§6, [L1032–L1035](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1032-L1035)) y vigencia de las relaciones en revisiones posteriores a `5c48cd4`. No se crean aristas hipotéticas para esos pendientes; la limitación de revisión se mantiene según §15, [L1654–L1662](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1654-L1662).

Los controles de inventario, enlaces y Mermaid son documentales. No se compila ni se ejecuta el juego o un ejecutable de pruebas para elaborar este archivo. La Fase B fue aprobada y publicada previamente. Esta actualización fue aprobada y su publicación autorizada; la Fase C continúa sin iniciar.

## 9. Verificación documental de la Fase B

- Se contrastaron las 50 firmas completas, las ubicaciones de implementación y las 52 ocurrencias de declaración con sus fichas del TXT.
- Se compararon las 149 aristas de los diagramas con las líneas del informe que registran sus 352 sitios de llamada: sin omisiones ni pares duplicados.
- Se comprobaron las referencias relativas, los rangos de líneas del informe y la presencia de las 50 funciones en el conjunto de diagramas.
- **Mermaid 11.12.1: sintaxis aceptada y SVG generado correctamente para los 14 diagramas**, mediante renderizado local en Chromium. Se contrastaron los nodos y las aristas lógicas de cada vista con su contenido documental.
- La revisión visual de las vistas de consola y administración motivó su división y el ajuste de espaciado para reducir cruces y etiquetas superpuestas.
- La visualización específica en GitHub no se comprobó en esta sesión. La actualización actual fue aprobada para su publicación; la validación local no certifica otra versión del renderizador.

## 10. Continuidad del grafo y actualización incremental

**Alcance histórico de los párrafos siguientes:** describen la sincronización de `5c48cd4`. La revisión local BD-02.2.A actualiza solamente B1 para representar la auxiliar y conserva los otros 34 bloques de los cinco documentos, así como todas las etiquetas `Lnnn`. El nuevo mapa se consulta en §4 y en el informe incremental de BD-02.2.A.

Se conservan íntegros los **14 bloques Mermaid** de este documento y los dos de `ARQUITECTURA.md`: **16 en total**. No cambian nodos, relaciones ni etiquetas `Lnnn`. La continuidad de métricas se documenta en [§7, L279–L296](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L279-L296).

En V1, trece de los catorce sitios de llamada de `varios.cpp` cambian de número de línea. Las flechas siguen citando el TXT base mediante sus etiquetas originales; los sitios actuales se consultan en [§4, L149–L174](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L149-L174). El mapa exhaustivo de las 68 líneas del TXT base con ubicaciones desplazadas está en [§5, L176–L253](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L176-L253).

Antecedente de la actualización 5c48cd4: las **18 observaciones técnicas heredadas figuraban pendientes** e **INC-5C48CD4-01** quedó pendiente, sin causa ni duplicación demostradas. Los cierres posteriores y el balance vigente de **15 pendientes** se registran abajo y en el registro v1.4; el TXT conserva su estado original: [§8, L298–L322](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L298-L322).

Los bloques Mermaid son idénticos a los previamente validados; esta sincronización verifica su conservación y no repite el renderizador. No se compila ni se ejecuta el juego. La publicación de esta actualización está autorizada; el comienzo de la Fase C requiere autorización.

**Cierre ARQ-01 e INC-JUG-01 aprobado el 02/12/2026. Commit validado: `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** El autor confirmó en Zorin OS más de cinco reanudaciones sin regenerar, conservación de tablero/dificultad/celdas fijas, fijación administrativa de vacías, protección de fijas, nuevas partidas sin marcas heredadas y guardado/recuperación de MATRIZ, SOLUCION y CELDAFIJA. Esta validación manual fue comunicada por el autor; complementa los resultados aislados del [informe de implementación](../informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L138-L226), que se conserva íntegro como evidencia previa al cierre. Los problemas de tiempos acumulados y persistidos, la doble generación y las restantes incidencias continúan pendientes. No se modifica el formato de partidas.

**Balance actual de la línea base — 05/12/2026:** ARQ-01 conserva su cierre; ARQ-09/10/11 e INC-5C48CD4-01 quedan CERRADAS por autorización del autor. Siguen PENDIENTES ARQ-02–ARQ-08, ARQ-12–ARQ-18 e INC-EOF-01 (ALTA): **15 pendientes de 20 registros**. INC-JUG-01 queda cerrada por separado. Los antecedentes y cifras históricas se preservan; véase el [registro de cierres y validaciones v1.4](../incidencias/REGISTRO_FINALIZACION_V14.md).

Las 50 firmas externas, los 52 prototipos públicos y la auxiliar interna conservan su correspondencia. Este cierre no desplaza líneas de código ni altera los 14 diagramas de llamadas; el mapa ARQ-01 anterior corresponde también al commit validado.

**BD-02.3 / INC-JUG-02 — cierre funcional y documental aprobado el 02/12/2026. Commit validado: `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`; base de implementación `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** `procesarIngresoUsuario()` reconoce 98 en FILA y COLUMNA, después de la extracción numérica y antes del rango, solo con `cin.good()`. FILA conserva su retorno previo ante EOF; COLUMNA no añade recuperación de EOF. VALOR conserva su reconocimiento existente. Los llamadores autentican, limpian MASCARA y regresan a FILA. No se amplía a selectores, confirmaciones, contraseñas ni herramientas. **BD-02.3 e INC-JUG-02 quedan CERRADAS dentro de su alcance.** El autor confirmó 10/10 pruebas manuales satisfactorias en Zorin OS: acceso por FILA/COLUMNA/VALOR en ambos modos, rechazo de credenciales incorrectas, protección de fijas y continuidad/reanudación/recuperación. Es evidencia comunicada por el autor, no ejecutada por Codex en Zorin. Los TXT anteriores se conservan como evidencia previa al cierre. [Diagnóstico íntegro](../informes/INFORME_DIAGNOSTICO_BD_02_03_INC_JUG_02_20261202.txt); [implementación y verificaciones](../informes/INFORME_IMPLEMENTACION_BD_02_03_INC_JUG_02_20261202.txt).

Mapa del commit validado 088bc10 con P3, previo al ajuste visual BD-02.3.A; no reemplaza los mapas históricos ni las etiquetas Lnnn:

| Función | Ubicación vigente | Declaración intacta |
| --- | --- | --- |
| F19 `IngresoStatus procesarIngresoUsuario(int& fila, int& columna, int& valor)` | `src/Sodoku.cpp:878–1028` | `src/Sodoku.h:62–65` |
| `void configurarGameOver()` | `src/Sodoku.cpp:1032–1077` | `src/Sodoku.h:68` |
| `int main()` | `src/Sodoku.cpp:1082–1088` | `src/Sodoku.h:59` |
| F06 `void modoIngresoManual()` | `src/Sodoku.cpp:149–190` | `src/Sodoku.h:45` |
| F09 `void jugarPartida(int nivel)` | `src/Sodoku.cpp:303–502` | `src/Sodoku.h:48` |
| F18 `void menuPrincipal()` | `src/Sodoku.cpp:601–876` | `src/Sodoku.h:57` |
| F33 `void subMenuBackDoor(int nivelAcceso)` | `src/backdoor.cpp:67–582` | `src/backdoor.h:7`; `src/Sodoku.h:58` |
| F34 `int validarNivelDeAcceso()` | `src/backdoor.cpp:584–631` | `src/backdoor.h:8` |

No cambian firmas, declaraciones, constancia, referencias ni linkage: 50 funciones externas, 52 prototipos públicos compatibles y una auxiliar interna (51 implementaciones). `cin.good()` es un método de la biblioteca estándar, no un símbolo propio nuevo. Los 14 grafos de funciones y sus aristas se conservan.

Desplazamientos frente al diagnóstico incorporado: cuatro líneas añadidas; después de las dos líneas de FILA, los sitios siguientes se desplazan +2 hasta la nueva guardia de COLUMNA; desde el antiguo control de COLUMNA L902, +4. Llamadas de F19 en 088bc10: `mostrarError` 889/909/924/941/965/978/987/996/1002/1010/1014/1018; `limpiarMascara` 890/910/925/942/946/951/966/979/989/998/1004/1023; `marcarFila` 896; `limpiarPantalla` 897/918; `autor` 898/919; `DibujarPantalla` 899/920; `marcarColumna` 916; `marcarInterseccion` 917; `numeroAgotadoGlobal` 995; `numeroPresenteEnCuadro` 1001; `validaHorizontal` 1009; `validaVertical` 1013; `validaRecuadro` 1017. Los llamadores conservan autenticación en 174/420/863 y submenú en 176/422/865.

## BD-02.3.A — cierre aprobado el 02/12/2026

Base `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`. Se conservan el reconocimiento oculto de 98, la salida 0, la cancelación 99 en VALOR y el rechazo por rango sin contar fallos en FILA/COLUMNA. Solo cambian los tres mensajes de presentación; 10 no adquiere un código especial. Autenticación, permisos, errores, pausas, datos y banderas quedan intactos. El menú principal [98] está fuera de este cambio.

[Informe incremental completo: cambios, líneas y equivalencia antes/después](../informes/INFORME_INCREMENTAL_BD_02_03_A_20261202.txt). Las 10/10 pruebas manuales comunicadas por el autor cierran BD-02.3/INC-JUG-02 en 088bc10; BD-02.3.A queda **CERRADA el 02/12/2026**, con **3/3 pruebas manuales satisfactorias en Zorin OS** confirmadas por el autor sobre `1b27c5801cdb23c13d3969ea01be962d4dd415d7`: compilación sin advertencias, presentación correcta, cancelación por fuera de rango sin penalización y acceso oculto 98 operativo. Esta evidencia manual complementa las pruebas aisladas anteriores; no fue ejecutada por Codex. La implementación publicada en 1b27c58 actualizó solo tres rótulos de presentación de FL-06; este cierre conserva íntegros los 35 Mermaid, sin nuevos cambios de decisiones, relaciones o etiquetas. Quedan 19 pendientes del conjunto previo al alta de INC-JUG-02; esta incidencia queda cerrada. No se cierran las restantes, incluidos tiempos e INC-EOF-01 ALTA/PENDIENTE. [Informe de cierre y observación ARQ-14](../informes/INFORME_CIERRE_BD_02_03_A_20261202.txt).

Mapa vigente BD-02.3.A; firmas y declaraciones conservadas:

| Función | Rango actual | Declaración intacta |
| --- | --- | --- |
| `IngresoStatus procesarIngresoUsuario(int& fila, int& columna, int& valor)` | `src/Sodoku.cpp:878–1029` | `src/Sodoku.h:62–65` |
| `void configurarGameOver()` | `src/Sodoku.cpp:1033–1078` | `src/Sodoku.h:68` |
| `int main()` | `src/Sodoku.cpp:1083–1089` | `src/Sodoku.h:59` |

FILA: indicación/prompt `880/881`, reconocimiento 98 `885–886`. COLUMNA: indicación/prompt `903/904`, reconocimiento `906–907`. VALOR: prompt `960–961`, reconocimiento `971–972`. Los llamadores y la autenticación no se desplazan. Son 50 firmas externas, 52 prototipos públicos compatibles y una auxiliar interna; 51 implementaciones, sin símbolos propios nuevos.

Llamadas vigentes de F19: `mostrarError` 890/911/926/943/966/979/988/997/1003/1011/1015/1019; `limpiarMascara` 891/912/927/944/948/953/967/980/990/999/1005/1024; `marcarFila` 897; `limpiarPantalla` 898/920; `autor` 899/921; `DibujarPantalla` 900/922; `marcarColumna` 918; `marcarInterseccion` 919; `numeroAgotadoGlobal` 996; `numeroPresenteEnCuadro` 1002; `validaHorizontal` 1010; `validaVertical` 1014; `validaRecuadro` 1018. Sin aristas nuevas en los 14 grafos de funciones.


## BD-02.4.C — implementación publicada y cierre aprobado el 04/12/2026

Base `a422500ddf1e0512944c4967221e02dec3faaca2`; implementación publicada en `850ee79f518a7e2ebba56508556761cabbf519a3`, validación manual aceptada por el autor y cierre aprobado el 04/12/2026. Fuente incremental: [informe de implementación BD-02.4.C](../informes/INFORME_IMPLEMENTACION_BD_02_04_C_20261203.txt#L1-L80). Los mapas anteriores son históricos y sus etiquetas `Lnnn` conservan las líneas del informe original.

| Función | Base a422500 | Commit validado 850ee79 | Declaración conservada |
| --- | --- | --- | --- |
| F33 `void subMenuBackDoor(int nivelAcceso)` | `src/backdoor.cpp:67–582` | `src/backdoor.cpp:67–636` | `void subMenuBackDoor(int nivel);`, `src/backdoor.h:7`, `src/Sodoku.h:58` |
| F34 `int validarNivelDeAcceso()` | `src/backdoor.cpp:584–631` | `src/backdoor.cpp:638–685` | `src/backdoor.h:8` |

Solo se sustituye `[18]`, `551–564` por `551–618`: 14 → 68 líneas, +54 netas. Desde la antigua L565 el desplazamiento es +54; `[19]` queda en `619–620`, `[20]` en `621–630`. El auxiliar interno `mostrarCeldasFijas(char)` permanece en `48–65`; el cuerpo de F34, el menú general y las demás herramientas son idénticos a la base.

F33 reutiliza `int opcion` de L69; no hay función de submenú ni símbolos propios nuevos. `[1]` escribe solo `modoPruebasHabilitado=true` (L603); `[2]` solo `resolucionAutomaticaHabilitada=true` (L606); `[3]` realiza ambas y `SODOKU_RESUELTO=false` (L602); `[0]` vuelve al selector BackDoor sin cambios ni pausa. Las concesiones individuales conservan el otro permiso y S.

Sitios de llamadas propios de `[18]`: `limpiarPantalla` 555; `colorTexto` 556; `resetColor` 569/584/595/609; `mostrarError` 591/616; `MSGPAUSA` 610. No hay pares de llamadas nuevos: F33 ya llamaba esos helpers. Los 14 diagramas de funciones y sus aristas permanecen idénticos; tampoco cambian prototipos, referencias, constancias o linkage. Se mantienen 50 firmas públicas y 52 ocurrencias compatibles, más una auxiliar interna.

Autenticación: sus sitios pasan a `limpiarPantalla` 639, `colorTexto` 640/643/670/680, `resetColor` 648/663/674/682 y `MSGPAUSA` 672/683; solo se desplazan. Sus tres llamadores continúan en `Sodoku.cpp:174/420/863`, con llamadas al BackDoor en `176/422/865`. No cambian los ciclos de consumo/revocación, persistencia o ranking. BD-02.2.A sigue en 15/18 manuales; 19 registros pendientes conservados.


**Cierre BD-02.4.C aprobado el 04/12/2026. Commit validado: `850ee79f518a7e2ebba56508556761cabbf519a3`.** El autor confirmó funcionamiento satisfactorio y compilación sin errores ni advertencias en Zorin OS, Dell Latitude 3410. M01: 3/3; M03: 8/8; M04: 2/2 subcomprobaciones aprobadas. M02: comportamiento visual aprobado, con observación funcional; M05–M08: aceptación general, sin registros individuales. No se declara una batería manual M01–M08 de 8/8 ni se atribuyen esos recorridos a Codex. Confirmados resolución automática desde principal e ingreso posterior al tablero resuelto. C queda CERRADA dentro de su alcance; la observación evolutiva se analiza como BD-02.4.D, solo diseño, independiente de los 19 pendientes. Se conservan los 35 Mermaid y BD-02.2.A en 15/18.

## BD-02.4.D — aprobación técnica y publicación autorizada, 04/12/2026; O12 pendiente

Base de código `850ee79f518a7e2ebba56508556761cabbf519a3`, rama `integration/backdoor-17-18`; implementación aprobada técnicamente por el autor el 04/12/2026, con publicación autorizada y O12 manual pendiente. El cierre aprobado de BD-02.4.C y sus resultados manuales se conservan. Las menciones anteriores a D como diseño describen ese antecedente. Fuentes incorporadas íntegramente: [informe consolidado de implementación D](../informes/INFORME_IMPLEMENTACION_BD_02_04_D_20261204.txt#L1-L51) y [informe de cierre C](../informes/INFORME_CIERRE_BD_02_04_C_20261204.txt#L1-L38). Ambos informes registran la sesión anterior a esta publicación; sus estados Git son históricos. Las evidencias complementarias se conservan en `/workspace/` conforme a DIRECTIVAS v1.3.

Compilación GCC 14.2, C++17 `-Wall -Wextra -pthread`, sin errores ni advertencias. Nueva batería: 207/207 casos instrumentados, cuatro recorridos completos con PTY y cinco recuperaciones en procesos nuevos conformes. Se observan las banderas y matrices directamente en el arnés; los recorridos PTY comprueban consola, navegación y ranking ficticio. O12 queda pendiente del autor en Zorin OS; los resultados manuales de C no se trasladan a D. Los tiempos conservan sus limitaciones. Se mantienen los 19 pendientes, INC-EOF-01 ALTA/PENDIENTE, ARQ-14 P3/PENDIENTE y BD-02.2.A en 15/18.

### Firmas, censo y ubicaciones actuales

Se verifican **50 funciones públicas**, **52 ocurrencias de prototipos públicos compatibles**, **2 auxiliares internos** y **52 implementaciones totales**. Las 50 firmas públicas únicas coinciden con las declaraciones: 50/50 y 52/52 por ocurrencia. La nueva declaración `static` no amplía la API pública ni se incorpora a headers. No se renumeran F01–F50.

| Identificador | Firma completa | Ubicación actual | Declaración |
| --- | --- | --- | --- |
| BD-AUX-01 | `static void mostrarCeldasFijas(char simboloFija)` | `src/backdoor.cpp:48–65` | Definición interna conservada |
| F33 | `void subMenuBackDoor(int nivelAcceso)` | `src/backdoor.cpp:69–694` | `void subMenuBackDoor(int nivel);` en `src/backdoor.h:7` y `src/Sodoku.h:58` |
| F34 | `int validarNivelDeAcceso()` | `src/backdoor.cpp:696–743` | `src/backdoor.h:8`; cuerpo intacto |
| BD-AUX-02 | `static bool administrarPermisoAdministrativo(bool& permiso, int& respuesta)` | `src/backdoor.cpp:745–777` | Declaración interna idéntica en `src/backdoor.cpp:67` |
| F18 | `void menuPrincipal()` | `src/Sodoku.cpp:601–888` | `src/Sodoku.h:57` |
| F19 | `IngresoStatus procesarIngresoUsuario(int& fila, int& columna, int& valor)` | `src/Sodoku.cpp:890–1041` | `src/Sodoku.h:62–65`; cuerpo intacto |

F33 recibe dos líneas antes de su definición y sustituye `[18]`, antes `551–618`, por `553–676`. Las otras herramientas anteriores a `[18]` se desplazan +2; `[19]` queda en `677–678`, `[20]` en `679–688`. F34 se desplaza +58 y conserva su cuerpo. El auxiliar nuevo se coloca al final conforme a CONVENCIONES; no se mueve BD-AUX-01.

F33 llama a BD-AUX-02 en L609–610: el primer argumento selecciona la referencia a P/R antes de que el segundo, `opcion` de L71, se reutilice como respuesta. La referencia permanece ligada al mismo permiso. `true` significa operación completada, incluida N; `false` significa EOF/fallo. El llamador restaura color y retorna en L611–612. El auxiliar solo llama a `mostrarError()` (L769), cuya pausa está incluida; no llama directamente a `MSGPAUSA()`.

P/R se dibujan directamente en L562–569. El selector conjunto está en L616–665. La pausa de resultado se comparte en L668–669 y N2 vuelve al selector. Las dos filas del principal son L610–616 y L626–632; desde la antigua L620 el desplazamiento total es +12. `configurarGameOver()` pasa a L1045–1090 y `main()` a L1095–1101, con cuerpos intactos.

Solo B1 cambia entre los 14 diagramas de funciones. Se agregan los pares F33→BD-AUX-02 y BD-AUX-02→F22; los demás pares y las etiquetas históricas `Lnnn` se conservan. La seguridad de acceso sigue en F33; el helper no autentica ni cambia niveles.

Mapa de llamadores tras D: autenticación en `src/Sodoku.cpp:174/420/875` y entrada a BackDoor en `176/422/877`; los dos primeros pares no se desplazan. Sitios actuales de F34: `limpiarPantalla` 697; `colorTexto` 698/701/728/738; `resetColor` 706/721/732/740; `MSGPAUSA` 730/741. Solo cambian ubicaciones; el cuerpo de autenticación permanece idéntico.

## Registro de formalización y análisis — 05/12/2026 (previo a implementar P1)

DIRECTIVAS **v1.4** conserva la metodología v1.3 y el programa v0.9.4. Cierres autorizados: **ARQ-09, ARQ-10, ARQ-11 e INC-5C48CD4-01**, con antecedentes preservados. El balance vigente es **15 pendientes**, sin reabrir los cierres anteriores. [registro de cierres y validaciones v1.4](../incidencias/REGISTRO_FINALIZACION_V14.md). Las menciones previas a 19 pendientes corresponden a sus revisiones históricas.

**O12: 14/17 comprobaciones agrupadas aprobadas y tres parcialmente verificadas**, no fallidas; BD-02.2.A sigue **15/18**. El registro conserva las tres descripciones y todas las observaciones del autor. La aprobación visual de [ACTIVADO] pertenece a D; la política B de paquete 1 se autorizó después y requiere su propia validación manual.

Paquete 1: análisis/diseño integral de estados y de ambos permisos, más ajuste de colores autorizado de [18]. Paquete 2: salida rápida oculta 100 en todos los selectores y confirmaciones internos del BackDoor, con autorización nivel >=2. En aquella etapa de análisis, el código y los 35 diagramas permanecieron intactos; el diseño aprobado se entregó en el único TXT [INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt](../informes/INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt), actualmente incorporado al repositorio.

## Paquete 1 — inventario y mapa actual de firmas

50 funciones públicas + 2 internas; 52 ocurrencias de prototipos públicos compatibles para 50 firmas únicas. Correspondencia 100 %, sin implicar cobertura funcional total. F45 cambia void a bool; la firma histórica de las tablas 5c48cd4 queda como antecedente. No hay funciones nuevas. N se elimina.

| Función / alcance | Firma completa actual | Implementación local | Declaraciones actuales |
| --- | --- | --- | --- |
| limpiarTablero · publica | `void limpiarTablero()` | `src/Sodoku.cpp:65–82` | `src/Sodoku.h:40` |
| generarMascara · publica | `void generarMascara(int fila, int columna, char mascara[TAM][TAM])` | `src/Sodoku.cpp:84–91` | `src/Sodoku.h:41` |
| mostrarMatriz · publica | `void mostrarMatriz(int matriz[TAM][TAM], std::string titulo)` | `src/Sodoku.cpp:93–116` | `src/Sodoku.h:60` |
| generarMascaraCompletaPausa · publica | `void generarMascaraCompletaPausa(char CARACTERPAUSA)` | `src/Sodoku.cpp:118–122` | `src/Sodoku.h:42` |
| DibujarPantalla · publica | `void DibujarPantalla()` | `src/Sodoku.cpp:124–155` | `src/Sodoku.h:44` |
| modoIngresoManual · publica | `void modoIngresoManual()` | `src/Sodoku.cpp:159–202` | `src/Sodoku.h:45` |
| seleccionarDificultad · publica | `int seleccionarDificultad()` | `src/Sodoku.cpp:204–247` | `src/Sodoku.h:46` |
| iniciarJuego · publica | `void iniciarJuego()` | `src/Sodoku.cpp:250–279` | `src/Sodoku.h:47` |
| jugarPartida · publica | `void jugarPartida(int nivel)` | `src/Sodoku.cpp:283–473` | `src/Sodoku.h:48` |
| validaHorizontal · publica | `bool validaHorizontal(int matriz[TAM][TAM], int fila, int valor)` | `src/Sodoku.cpp:485–491` | `src/Sodoku.h:49` |
| validaVertical · publica | `bool validaVertical(int matriz[TAM][TAM], int columna, int valor)` | `src/Sodoku.cpp:493–499` | `src/Sodoku.h:50` |
| validaRecuadro · publica | `bool validaRecuadro(int matriz[TAM][TAM], int fila, int columna, int valor)` | `src/Sodoku.cpp:501–511` | `src/Sodoku.h:51` |
| fijarCeldasActuales · publica | `void fijarCeldasActuales()` | `src/Sodoku.cpp:513–520` | `src/Sodoku.h:52` |
| hayCeldasFijas · publica | `bool hayCeldasFijas()` | `src/Sodoku.cpp:522–528` | `src/Sodoku.h:53` |
| numeroAgotadoGlobal · publica | `bool numeroAgotadoGlobal(int numero)` | `src/Sodoku.cpp:530–542` | `src/Sodoku.h:54` |
| numeroPresenteEnCuadro · publica | `bool numeroPresenteEnCuadro(int fila, int columna, int numero)` | `src/Sodoku.cpp:544–556` | `src/Sodoku.h:55` |
| cantidadRestante · publica | `int cantidadRestante(int numero)` | `src/Sodoku.cpp:558–569` | `src/Sodoku.h:56` |
| menuPrincipal · publica | `void menuPrincipal()` | `src/Sodoku.cpp:572–881` | `src/Sodoku.h:57` |
| procesarIngresoUsuario · publica | `IngresoStatus procesarIngresoUsuario(int& fila, int& columna, int& valor)` | `src/Sodoku.cpp:883–1036` | `src/Sodoku.h:62` |
| configurarGameOver · publica | `void configurarGameOver()` | `src/Sodoku.cpp:1040–1085` | `src/Sodoku.h:68` |
| main · publica | `int main()` | `src/Sodoku.cpp:1090–1096` | `src/Sodoku.h:59` |
| mostrarError · publica | `void mostrarError(string mensaje)` | `src/archivos.cpp:30–35` | `src/archivos.h:12` |
| generarNombreArchivo · publica | `string generarNombreArchivo()` | `src/archivos.cpp:37–52` | `src/archivos.h:10` |
| listarArchivosGuardados · publica | `vector<string> listarArchivosGuardados()` | `src/archivos.cpp:55–73` | `src/archivos.h:11` |
| guardarPartidaEnArchivo · publica | `void guardarPartidaEnArchivo()` | `src/archivos.cpp:76–181` | `src/archivos.h:13` |
| cargarPartidaDesdeArchivo · publica | `void cargarPartidaDesdeArchivo()` | `src/archivos.cpp:184–442` | `src/archivos.h:14` |
| sudokuValido · publica | `bool sudokuValido(int matriz[TAM][TAM])` | `src/archivos.cpp:445–491` | `src/archivos.h:15` |
| exportarMatrizACSV · publica | `void exportarMatrizACSV()` | `src/archivos.cpp:493–524` | `src/archivos.h:16` |
| cargarScores · publica | `void cargarScores()` | `src/archivos.cpp:529–585` | `src/archivos.h:31` |
| actualizarScores · publica | `void actualizarScores(const ScoreEntry& entrada)` | `src/archivos.cpp:590–608` | `src/archivos.h:32` |
| guardarScores · publica | `void guardarScores()` | `src/archivos.cpp:613–642` | `src/archivos.h:33` |
| resetScores · publica | `void resetScores()` | `src/archivos.cpp:647–662` | `src/archivos.h:34` |
| mostrarCeldasFijas · interna/static | `static void mostrarCeldasFijas(char simboloFija)` | `src/backdoor.cpp:49–66` | Definicion interna; sin API publica |
| subMenuBackDoor · publica | `void subMenuBackDoor(int nivelAcceso)` | `src/backdoor.cpp:70–741` | `src/Sodoku.h:58`, `src/backdoor.h:7` |
| validarNivelDeAcceso · publica | `int validarNivelDeAcceso()` | `src/backdoor.cpp:743–790` | `src/backdoor.h:8` |
| administrarPermisoAdministrativo · interna/static | `static bool administrarPermisoAdministrativo(bool& permiso, int& respuesta)` | `src/backdoor.cpp:792–824` | Definicion interna; sin API publica |
| limpiarMascara · publica | `void limpiarMascara(char mascara[TAM][TAM])` | `src/pantalla.cpp:24–28` | `src/pantalla.h:7` |
| marcarFila · publica | `void marcarFila(int fila)` | `src/pantalla.cpp:30–34` | `src/pantalla.h:8` |
| marcarColumna · publica | `void marcarColumna(int columna)` | `src/pantalla.cpp:36–40` | `src/pantalla.h:9` |
| marcarInterseccion · publica | `void marcarInterseccion(int fila, int columna)` | `src/pantalla.cpp:42–44` | `src/pantalla.h:10` |
| mostrarScores · publica | `void mostrarScores(int nivel)` | `src/pantalla.cpp:49–85` | `src/pantalla.h:11` |
| autor · publica | `void autor()` | `src/varios.cpp:36–79` | `src/varios.h:26` |
| limpiarPantalla · publica | `void limpiarPantalla()` | `src/varios.cpp:87–103` | `src/varios.h:28` |
| MSGPAUSA · publica | `void MSGPAUSA()` | `src/varios.cpp:107–112` | `src/varios.h:27` |
| colorTexto · publica | `void colorTexto(const std::string& color)` | `src/varios.cpp:115–132` | `src/varios.h:29` |
| resetColor · publica | `void resetColor()` | `src/varios.cpp:135–137` | `src/varios.h:30` |
| generarTableroAleatorio · publica | `bool generarTableroAleatorio(int nivel)` | `src/varios.cpp:141–192` | `src/Sodoku.h:43`, `src/varios.h:33` |
| generarSodokuResuelto · publica | `bool generarSodokuResuelto()` | `src/varios.cpp:196–204` | `src/varios.h:34` |
| vaciarCeldas · publica | `void vaciarCeldas(int nivel)` | `src/varios.cpp:208–246` | `src/varios.h:37` |
| esSeguro · publica | `bool esSeguro(int matriz[TAM][TAM], int fila, int columna, int numero)` | `src/varios.cpp:248–268` | `src/varios.h:36` |
| resolverSudoku · publica | `bool resolverSudoku(int matriz[TAM][TAM])` | `src/varios.cpp:270–290` | `src/varios.h:35` |
| configurarConsola · publica | `void configurarConsola()` | `src/varios.cpp:293–306` | `src/varios.h:40` |

### Pares y sitios actuales de las funciones intervenidas

Las etiquetas H permanecen como evidencia histórica. Las tres llamadas de generación/fijación antes atribuidas a jugarPartida se conservan comentadas como antecedentes en S2 y se reemplazan por aristas P1 del coordinador real. `iniciarJuego` tampoco llama ya a MSGPAUSA/mostrarError directamente; los errores de generación siguen siendo responsabilidad del generador. La recursión de resolverSudoku se conserva.

| Llamadora | Llamada | Sitios en fuente actual |
| --- | --- | --- |
| cargarPartidaDesdeArchivo | MSGPAUSA | `src/archivos.cpp`: 422, 436 |
| cargarPartidaDesdeArchivo | colorTexto | `src/archivos.cpp`: 418, 429 |
| cargarPartidaDesdeArchivo | limpiarMascara | `src/archivos.cpp`: 423, 439 |
| cargarPartidaDesdeArchivo | listarArchivosGuardados | `src/archivos.cpp`: 186 |
| cargarPartidaDesdeArchivo | mostrarError | `src/archivos.cpp`: 189, 205, 211, 217, 225, 229, 245, 251, 259, 272, 278, 286, 292, 317, 324, 332, 336, 342, 347, 352 |
| cargarPartidaDesdeArchivo | mostrarMatriz | `src/archivos.cpp`: 421 |
| cargarPartidaDesdeArchivo | resetColor | `src/archivos.cpp`: 420, 435 |
| cargarPartidaDesdeArchivo | sudokuValido | `src/archivos.cpp`: 291, 335 |
| generarTableroAleatorio | colorTexto | `src/varios.cpp`: 188 |
| generarTableroAleatorio | generarSodokuResuelto | `src/varios.cpp`: 151 |
| generarTableroAleatorio | limpiarPantalla | `src/varios.cpp`: 148 |
| generarTableroAleatorio | mostrarError | `src/varios.cpp`: 143, 154 |
| generarTableroAleatorio | resetColor | `src/varios.cpp`: 190 |
| generarTableroAleatorio | vaciarCeldas | `src/varios.cpp`: 166 |
| iniciarJuego | colorTexto | `src/Sodoku.cpp`: 252 |
| iniciarJuego | fijarCeldasActuales | `src/Sodoku.cpp`: 277 |
| iniciarJuego | generarTableroAleatorio | `src/Sodoku.cpp`: 263 |
| iniciarJuego | jugarPartida | `src/Sodoku.cpp`: 278 |
| iniciarJuego | limpiarMascara | `src/Sodoku.cpp`: 276 |
| iniciarJuego | limpiarPantalla | `src/Sodoku.cpp`: 251 |
| iniciarJuego | resetColor | `src/Sodoku.cpp`: 254 |
| iniciarJuego | seleccionarDificultad | `src/Sodoku.cpp`: 256 |
| jugarPartida | DibujarPantalla | `src/Sodoku.cpp`: 322 |
| jugarPartida | MSGPAUSA | `src/Sodoku.cpp`: 354, 382, 469 |
| jugarPartida | actualizarScores | `src/Sodoku.cpp`: 465 |
| jugarPartida | autor | `src/Sodoku.cpp`: 321 |
| jugarPartida | cantidadRestante | `src/Sodoku.cpp`: 377 |
| jugarPartida | cargarScores | `src/Sodoku.cpp`: 464 |
| jugarPartida | colorTexto | `src/Sodoku.cpp`: 308, 331, 344, 379, 415, 427 |
| jugarPartida | guardarScores | `src/Sodoku.cpp`: 466 |
| jugarPartida | limpiarMascara | `src/Sodoku.cpp`: 370, 384, 391, 397 |
| jugarPartida | limpiarPantalla | `src/Sodoku.cpp`: 290, 320 |
| jugarPartida | mostrarError | `src/Sodoku.cpp`: 287, 369 |
| jugarPartida | mostrarScores | `src/Sodoku.cpp`: 467 |
| jugarPartida | procesarIngresoUsuario | `src/Sodoku.cpp`: 364 |
| jugarPartida | resetColor | `src/Sodoku.cpp`: 310, 333, 350, 381, 417, 433 |
| jugarPartida | subMenuBackDoor | `src/Sodoku.cpp`: 390 |
| jugarPartida | validarNivelDeAcceso | `src/Sodoku.cpp`: 388 |
| limpiarTablero | limpiarMascara | `src/Sodoku.cpp`: 72 |
| menuPrincipal | MSGPAUSA | `src/Sodoku.cpp`: 724, 736, 746, 849, 853 |
| menuPrincipal | autor | `src/Sodoku.cpp`: 578, 731 |
| menuPrincipal | cargarPartidaDesdeArchivo | `src/Sodoku.cpp`: 739 |
| menuPrincipal | colorTexto | `src/Sodoku.cpp`: 583, 599, 692, 707, 856 |
| menuPrincipal | configurarGameOver | `src/Sodoku.cpp`: 864 |
| menuPrincipal | fijarCeldasActuales | `src/Sodoku.cpp`: 859 |
| menuPrincipal | guardarPartidaEnArchivo | `src/Sodoku.cpp`: 742 |
| menuPrincipal | iniciarJuego | `src/Sodoku.cpp`: 695 |
| menuPrincipal | jugarPartida | `src/Sodoku.cpp`: 672, 687 |
| menuPrincipal | limpiarPantalla | `src/Sodoku.cpp`: 577, 636, 730 |
| menuPrincipal | limpiarTablero | `src/Sodoku.cpp`: 722 |
| menuPrincipal | modoIngresoManual | `src/Sodoku.cpp`: 633 |
| menuPrincipal | mostrarError | `src/Sodoku.cpp`: 619, 630, 667, 718, 750, 764, 779, 791, 836, 878 |
| menuPrincipal | mostrarMatriz | `src/Sodoku.cpp`: 827 |
| menuPrincipal | mostrarScores | `src/Sodoku.cpp`: 733, 734, 735 |
| menuPrincipal | resetColor | `src/Sodoku.cpp`: 585, 601, 694, 709, 861, 873 |
| menuPrincipal | resolverSudoku | `src/Sodoku.cpp`: 790 |
| menuPrincipal | seleccionarDificultad | `src/Sodoku.cpp`: 676 |
| menuPrincipal | subMenuBackDoor | `src/Sodoku.cpp`: 870 |
| menuPrincipal | sudokuValido | `src/Sodoku.cpp`: 645, 778 |
| menuPrincipal | validarNivelDeAcceso | `src/Sodoku.cpp`: 868 |
| modoIngresoManual | DibujarPantalla | `src/Sodoku.cpp`: 165 |
| modoIngresoManual | MSGPAUSA | `src/Sodoku.cpp`: 181 |
| modoIngresoManual | autor | `src/Sodoku.cpp`: 164 |
| modoIngresoManual | cantidadRestante | `src/Sodoku.cpp`: 177 |
| modoIngresoManual | colorTexto | `src/Sodoku.cpp`: 178 |
| modoIngresoManual | limpiarMascara | `src/Sodoku.cpp`: 183, 189, 193, 196, 200 |
| modoIngresoManual | limpiarPantalla | `src/Sodoku.cpp`: 163 |
| modoIngresoManual | procesarIngresoUsuario | `src/Sodoku.cpp`: 170 |
| modoIngresoManual | resetColor | `src/Sodoku.cpp`: 180 |
| modoIngresoManual | subMenuBackDoor | `src/Sodoku.cpp`: 188 |
| modoIngresoManual | validarNivelDeAcceso | `src/Sodoku.cpp`: 186 |
| procesarIngresoUsuario | DibujarPantalla | `src/Sodoku.cpp`: 905, 927 |
| procesarIngresoUsuario | autor | `src/Sodoku.cpp`: 904, 926 |
| procesarIngresoUsuario | colorTexto | `src/Sodoku.cpp`: 938 |
| procesarIngresoUsuario | limpiarMascara | `src/Sodoku.cpp`: 896, 917, 932, 949, 953, 960, 974, 987, 997, 1006, 1012, 1031 |
| procesarIngresoUsuario | limpiarPantalla | `src/Sodoku.cpp`: 903, 925 |
| procesarIngresoUsuario | marcarColumna | `src/Sodoku.cpp`: 923 |
| procesarIngresoUsuario | marcarFila | `src/Sodoku.cpp`: 902 |
| procesarIngresoUsuario | marcarInterseccion | `src/Sodoku.cpp`: 924 |
| procesarIngresoUsuario | mostrarError | `src/Sodoku.cpp`: 895, 916, 931, 948, 973, 986, 995, 1004, 1010, 1018, 1022, 1026 |
| procesarIngresoUsuario | numeroAgotadoGlobal | `src/Sodoku.cpp`: 1003 |
| procesarIngresoUsuario | numeroPresenteEnCuadro | `src/Sodoku.cpp`: 1009 |
| procesarIngresoUsuario | resetColor | `src/Sodoku.cpp`: 941 |
| procesarIngresoUsuario | validaHorizontal | `src/Sodoku.cpp`: 1017 |
| procesarIngresoUsuario | validaRecuadro | `src/Sodoku.cpp`: 1025 |
| procesarIngresoUsuario | validaVertical | `src/Sodoku.cpp`: 1021 |
| seleccionarDificultad | colorTexto | `src/Sodoku.cpp`: 208, 212 |
| seleccionarDificultad | mostrarError | `src/Sodoku.cpp`: 228, 239 |
| seleccionarDificultad | resetColor | `src/Sodoku.cpp`: 210, 217 |
| subMenuBackDoor | MSGPAUSA | `src/backdoor.cpp`: 159, 166, 194, 210, 255, 269, 306, 357, 367, 412, 451, 497, 549, 594, 716 |
| subMenuBackDoor | administrarPermisoAdministrativo | `src/backdoor.cpp`: 657 |
| subMenuBackDoor | colorTexto | `src/backdoor.cpp`: 71, 75, 162, 169, 199, 203, 206, 249, 263, 274, 316, 341, 345, 354, 363, 386, 409, 424, 444, 447, 462, 486, 489, 508, 541, 544, 604, 609, 612, 614, 617, 665 |
| subMenuBackDoor | exportarMatrizACSV | `src/backdoor.cpp`: 588 |
| subMenuBackDoor | fijarCeldasActuales | `src/backdoor.cpp`: 729 |
| subMenuBackDoor | guardarPartidaEnArchivo | `src/backdoor.cpp`: 375 |
| subMenuBackDoor | limpiarPantalla | `src/backdoor.cpp`: 74, 315, 385, 423, 461, 507, 603 |
| subMenuBackDoor | limpiarTablero | `src/backdoor.cpp`: 241, 539 |
| subMenuBackDoor | mostrarCeldasFijas | `src/backdoor.cpp`: 164, 276, 325, 431, 471 |
| subMenuBackDoor | mostrarError | `src/backdoor.cpp`: 80, 85, 121, 135, 150, 253, 267, 297, 308, 336, 370, 377, 403, 416, 439, 454, 492, 501, 524, 534, 551, 568, 574, 576, 584, 596, 647, 696, 721, 733, 737 |
| subMenuBackDoor | mostrarMatriz | `src/backdoor.cpp`: 158, 273, 304, 321, 390, 428, 467, 512, 593 |
| subMenuBackDoor | resetColor | `src/backdoor.cpp`: 130, 141, 165, 193, 209, 251, 265, 277, 282, 291, 319, 356, 366, 389, 411, 427, 450, 465, 496, 510, 520, 530, 548, 579, 611, 616, 625, 640, 651, 659, 673, 678, 690, 715 |
| subMenuBackDoor | resetScores | `src/backdoor.cpp`: 573 |
| subMenuBackDoor | sudokuValido | `src/backdoor.cpp`: 202 |

S1/S2/S5/V1 cambian sus relaciones/contratos; S3/S4/S6/S7/S8/A1/A2/A3/B1/P1 conservan pares y reciben el mapa de sitios anterior. Los dos auxiliares siguen con linkage interno. BackDoor [5]/[13] usan reset total; [7] recorre MATRIZ y borra solo las celdas con CELDAFIJA=false; conserva valores fijos y contexto. La reconstrucción de SOLUCION ausente queda diferida, por lo que no se añade cargar→resolver.

## Corrección acotada de [2] — firmas y llamadas

Solo cambian cuerpos de `void iniciarJuego()` (presentacion) y `void menuPrincipal()` (case 2). No hay funciones, variables, constantes o tipos nuevos; firmas y prototipos permanecen compatibles. El nombre de dificultad se imprime con nivelIndex existente, sin reintroducir nombreDificultad local. El ingreso exitoso conserva la generacion unica, el commit tardio del contexto y jugarPartida sin regeneracion. Los 14 bloques de funciones conservan sus pares y sus etiquetas historicas; se actualiza el mapa de sitios anterior por desplazamientos de fuente. No se restituye MSGPAUSA al cancelar dificultad ni se altera ningun otro menu/helper.

## Leyendas y N de pruebas — ajuste sobre 25773421

Solo cambia el cuerpo de `void menuPrincipal()`: dos literales y la salida N de pruebas hacia el flujo existente de iniciarJuego. La firma de `src/Sodoku.h:57` y las otras 51 implementaciones permanecen intactas. Se actualizan los rangos/sitios vigentes por la reducción de dos líneas; los 14 Mermaid de funciones y todas las etiquetas Lnnn históricas permanecen idénticos. La selección y la generación siguen delegadas en los mismos auxiliares, sin símbolos nuevos ni cambios de permisos.

## Borrado libre y fija vacía — base 656d92f

Solo cambian `void subMenuBackDoor(int nivelAcceso)` en su case 7 y `void DibujarPantalla()` en la elección del glifo vacío. Firmas y prototipos intactos; sin símbolos propios nuevos. El recorrido lineal reutiliza opcion entre 0 y TAM*TAM-1; fila/columna se obtienen por división/resto, sin nuevas variables. El while general relee opcion antes del próximo despacho. No cambia la llamada a MSGPAUSA ni los otros cases. Se actualizan sitios de fuente desplazados dos líneas en BackDoor; los 14 Mermaid de funciones son idénticos y no hay aristas nuevas.

## [7] con vista y confirmación — base 6d2ce11

Solo cambia `void subMenuBackDoor(int nivelAcceso)`, dentro del case 7. `mostrarMatriz(MATRIZ, "MATRIZ EN JUEGO")` se reutiliza antes y después de S; `mostrarCeldasFijas('F')` con el encabezado amarillo existente se usa antes de decidir. Se reutiliza opcion para carácter/validación y luego para el recorrido aprobado; no se agregan símbolos propios o firmas. Hay ocho sitios de llamadas propios adicionales, pero los pares de funciones ya existían: 398 sitios y los 14 diagramas de funciones intactos. El mapa vigente refleja +30 líneas después del bloque. Las otras 51 implementaciones, la autenticación y los otros cases son idénticos.

## Cierre formal del paquete 1 — 09/12/2026

No cambian firmas, ubicaciones, llamadas o los 14 diagramas. Las fuentes siguen siendo e72a71d; las validaciones manuales del autor completan el cierre administrativo, no una modificación de funciones. Validaciones del autor en DELL/Zorin OS los días 8 y 9/12/2026, limitadas a lo expresamente informado. [Estado y alcance del cierre](../incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones separadas](../incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md). No hay nuevas compilaciones o pruebas. Los TXT anteriores conservan sus resultados históricos.

## Paquete 2 — inventario vigente sobre 259bc889, 10/12/2026

51 funciones públicas y 3 auxiliares internos: **54 implementaciones**.
53 ocurrencias de prototipos públicos para 51 firmas únicas: **51/51 compatibles**.
Los identificadores F01–F50 y sus etiquetas Lnnn mantienen su significado
histórico. P2_LEER y BD_AUX_03 son identificadores documentales nuevos, no globales
del proyecto. No se renumeran funciones históricas.

- Nueva pública: bool leerEntero(int& destino, bool permitirMasCampos = false);
  el valor por defecto figura solo en varios.h; la definición no lo repite.
- Nueva interna: static bool leerConfirmacionBackDoor(int& respuesta).
- Firma interna adaptada:
  static bool administrarPermisoAdministrativo(bool& permiso, int& respuesta, int nivelAcceso).
- MSGPAUSA(), mostrarError(string), subMenuBackDoor(int) y los restantes prototipos
  públicos conservan sus firmas. [15] reutiliza opcion, ahora int local.
- El lector numérico tiene 22 sitios de llamada; el S/N interno, tres.
- No se añaden globales, tipos ni constantes propias. Candidato y entrada son
  los almacenamientos locales expresamente autorizados.
- La validación de iniciales usa iniciales/inic existentes; no cambia ScoreEntry.

### Ubicaciones vigentes de las funciones de entrada

| Firma completa | Implementación actual | Declaración |
| --- | --- | --- |
| void limpiarTablero() | src/Sodoku.cpp:65–82 | src/Sodoku.h:40 |
| void generarMascara(int fila, int columna, char mascara[TAM][TAM]) | src/Sodoku.cpp:84–91 | src/Sodoku.h:41 |
| void mostrarMatriz(int matriz[TAM][TAM], std::string titulo) | src/Sodoku.cpp:93–116 | src/Sodoku.h:60 |
| void generarMascaraCompletaPausa(char CARACTERPAUSA) | src/Sodoku.cpp:118–122 | src/Sodoku.h:42 |
| void DibujarPantalla() | src/Sodoku.cpp:124–155 | src/Sodoku.h:44 |
| void modoIngresoManual() | src/Sodoku.cpp:159–202 | src/Sodoku.h:45 |
| int seleccionarDificultad() | src/Sodoku.cpp:204–242 | src/Sodoku.h:46 |
| void iniciarJuego() | src/Sodoku.cpp:245–274 | src/Sodoku.h:47 |
| void jugarPartida(int nivel) | src/Sodoku.cpp:278–490 | src/Sodoku.h:48 |
| bool validaHorizontal(int matriz[TAM][TAM], int fila, int valor) | src/Sodoku.cpp:502–508 | src/Sodoku.h:49 |
| bool validaVertical(int matriz[TAM][TAM], int columna, int valor) | src/Sodoku.cpp:510–516 | src/Sodoku.h:50 |
| bool validaRecuadro(int matriz[TAM][TAM], int fila, int columna, int valor) | src/Sodoku.cpp:518–528 | src/Sodoku.h:51 |
| void fijarCeldasActuales() | src/Sodoku.cpp:530–537 | src/Sodoku.h:52 |
| bool hayCeldasFijas() | src/Sodoku.cpp:539–545 | src/Sodoku.h:53 |
| bool numeroAgotadoGlobal(int numero) | src/Sodoku.cpp:547–559 | src/Sodoku.h:54 |
| bool numeroPresenteEnCuadro(int fila, int columna, int numero) | src/Sodoku.cpp:561–573 | src/Sodoku.h:55 |
| int cantidadRestante(int numero) | src/Sodoku.cpp:575–586 | src/Sodoku.h:56 |
| void menuPrincipal() | src/Sodoku.cpp:589–912 | src/Sodoku.h:57 |
| IngresoStatus procesarIngresoUsuario(int& fila, int& columna, int& valor) | src/Sodoku.cpp:914–1086 | src/Sodoku.h:62 |
| void configurarGameOver() | src/Sodoku.cpp:1090–1161 | src/Sodoku.h:68 |
| int main() | src/Sodoku.cpp:1166–1172 | src/Sodoku.h:59 |
| void mostrarError(string mensaje) | src/archivos.cpp:30–35 | src/archivos.h:12 |
| string generarNombreArchivo() | src/archivos.cpp:37–52 | src/archivos.h:10 |
| vector<string> listarArchivosGuardados() | src/archivos.cpp:55–73 | src/archivos.h:11 |
| void guardarPartidaEnArchivo() | src/archivos.cpp:76–181 | src/archivos.h:13 |
| void cargarPartidaDesdeArchivo() | src/archivos.cpp:184–446 | src/archivos.h:14 |
| bool sudokuValido(int matriz[TAM][TAM]) | src/archivos.cpp:449–495 | src/archivos.h:15 |
| void exportarMatrizACSV() | src/archivos.cpp:497–528 | src/archivos.h:16 |
| void cargarScores() | src/archivos.cpp:533–589 | src/archivos.h:31 |
| void actualizarScores(const ScoreEntry& entrada) | src/archivos.cpp:594–612 | src/archivos.h:32 |
| void guardarScores() | src/archivos.cpp:617–646 | src/archivos.h:33 |
| void resetScores() | src/archivos.cpp:651–666 | src/archivos.h:34 |
| static void mostrarCeldasFijas(char simboloFija) | src/backdoor.cpp:50–67 | Interna; definida antes de su uso; sin header |
| void subMenuBackDoor(int nivelAcceso) | src/backdoor.cpp:72–907 | src/Sodoku.h:58; src/backdoor.h:7 |
| int validarNivelDeAcceso() | src/backdoor.cpp:909–945 | src/backdoor.h:8 |
| static bool administrarPermisoAdministrativo(bool& permiso, int& respuesta, int nivelAcceso) | src/backdoor.cpp:947–981 | Interna src/backdoor.cpp:69; sin header |
| static bool leerConfirmacionBackDoor(int& respuesta) | src/backdoor.cpp:985–1012 | Interna src/backdoor.cpp:70; sin header |
| void limpiarMascara(char mascara[TAM][TAM]) | src/pantalla.cpp:24–28 | src/pantalla.h:7 |
| void marcarFila(int fila) | src/pantalla.cpp:30–34 | src/pantalla.h:8 |
| void marcarColumna(int columna) | src/pantalla.cpp:36–40 | src/pantalla.h:9 |
| void marcarInterseccion(int fila, int columna) | src/pantalla.cpp:42–44 | src/pantalla.h:10 |
| void mostrarScores(int nivel) | src/pantalla.cpp:49–85 | src/pantalla.h:11 |
| void autor() | src/varios.cpp:36–79 | src/varios.h:26 |
| void limpiarPantalla() | src/varios.cpp:87–103 | src/varios.h:29 |
| void MSGPAUSA() | src/varios.cpp:107–113 | src/varios.h:27 |
| void colorTexto(const std::string& color) | src/varios.cpp:116–133 | src/varios.h:30 |
| void resetColor() | src/varios.cpp:136–138 | src/varios.h:31 |
| bool generarTableroAleatorio(int nivel) | src/varios.cpp:142–193 | src/Sodoku.h:43; src/varios.h:34 |
| bool generarSodokuResuelto() | src/varios.cpp:197–205 | src/varios.h:35 |
| void vaciarCeldas(int nivel) | src/varios.cpp:209–247 | src/varios.h:38 |
| bool esSeguro(int matriz[TAM][TAM], int fila, int columna, int numero) | src/varios.cpp:249–269 | src/varios.h:37 |
| bool resolverSudoku(int matriz[TAM][TAM]) | src/varios.cpp:271–291 | src/varios.h:36 |
| void configurarConsola() | src/varios.cpp:294–307 | src/varios.h:41 |
| bool leerEntero(int& destino, bool permitirMasCampos) | src/varios.cpp:310–345 | src/varios.h:28 |

### Sitios actuales de llamadas a los lectores

| Llamador | Lector | Ubicaciones actuales |
| --- | --- | --- |
| seleccionarDificultad | leerEntero | src/Sodoku.cpp:220 |
| menuPrincipal | leerEntero | src/Sodoku.cpp:630 |
| procesarIngresoUsuario | leerEntero | src/Sodoku.cpp:922, 947, 985, 1011 |
| configurarGameOver | leerEntero | src/Sodoku.cpp:1103 |
| cargarPartidaDesdeArchivo | leerEntero | src/archivos.cpp:200 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:130, 326, 345, 383, 441, 460, 479, 532, 551, 609, 668, 794, 842 |
| validarNivelDeAcceso | leerEntero | src/backdoor.cpp:921 |
| subMenuBackDoor | leerConfirmacionBackDoor | src/backdoor.cpp:280, 718 |
| administrarPermisoAdministrativo | leerConfirmacionBackDoor | src/backdoor.cpp:959 |
| subMenuBackDoor | administrarPermisoAdministrativo | src/backdoor.cpp:823 |
| modoIngresoManual | MSGPAUSA | src/Sodoku.cpp:181 |
| jugarPartida | MSGPAUSA | src/Sodoku.cpp:360, 388, 486 |
| menuPrincipal | MSGPAUSA | src/Sodoku.cpp:746, 758, 768, 879, 883 |
| procesarIngresoUsuario | MSGPAUSA | src/Sodoku.cpp:1079 |
| configurarGameOver | MSGPAUSA | src/Sodoku.cpp:1126, 1159 |
| mostrarError | MSGPAUSA | src/archivos.cpp:34 |
| guardarPartidaEnArchivo | MSGPAUSA | src/archivos.cpp:180 |
| cargarPartidaDesdeArchivo | MSGPAUSA | src/archivos.cpp:426, 440 |
| exportarMatrizACSV | MSGPAUSA | src/archivos.cpp:527 |
| subMenuBackDoor | MSGPAUSA | src/backdoor.cpp:160, 167, 195, 211, 253, 267, 304, 405, 415, 511, 584, 647, 702, 765, 881 |
| validarNivelDeAcceso | MSGPAUSA | src/backdoor.cpp:932, 943 |
| seleccionarDificultad | mostrarError | src/Sodoku.cpp:223, 234 |
| jugarPartida | mostrarError | src/Sodoku.cpp:287, 375 |
| fijarCeldasActuales | mostrarError | src/Sodoku.cpp:536 |
| menuPrincipal | mostrarError | src/Sodoku.cpp:633, 644, 684, 739, 772, 789, 805, 817, 865, 908 |
| procesarIngresoUsuario | mostrarError | src/Sodoku.cpp:932, 957, 972, 990, 1016, 1029, 1038, 1047, 1053 |
| configurarGameOver | mostrarError | src/Sodoku.cpp:1108, 1143, 1151 |
| guardarPartidaEnArchivo | mostrarError | src/archivos.cpp:78, 85, 116 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:189, 202, 209, 215, 221, 229, 233, 249, 255, 263, 276, 282, 290, 296, 321, 328, 336, 340, 346, 351, 356 |
| exportarMatrizACSV | mostrarError | src/archivos.cpp:507 |
| guardarScores | mostrarError | src/archivos.cpp:620 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:82, 87, 123, 135, 151, 255, 269, 285, 294, 306, 331, 340, 350, 359, 368, 388, 397, 418, 425, 446, 455, 465, 474, 484, 493, 502, 515, 537, 546, 556, 565, 572, 587, 614, 623, 642, 651, 673, 682, 687, 704, 724, 733, 739, 745, 747, 755, 767, 799, 808, 813, 847, 856, 861, 886, 898, 902 |
| administrarPermisoAdministrativo | mostrarError | src/backdoor.cpp:962, 971 |
| generarTableroAleatorio | mostrarError | src/varios.cpp:144, 155 |

No se declara una nueva función huérfana: los dos lectores tienen llamadas reales;
su ausencia de entrada en el diagrama de un módulo aislado no significa ausencia
en el proyecto. La recursión del resolvedor se conserva. Generadores, reset,
DibujarPantalla, guardado y funciones de ranking permanecen sin cambios de cuerpo.

Trazabilidad y resultados en el informe consolidado incorporado
[Informe consolidado del paquete 2](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt). Sin incorporación retrospectiva a TXT históricos.


## Cierre definitivo del paquete 2 — 11/12/2026

Commit validado: 30deece. El inventario y las ubicaciones anteriores conservan
su trazabilidad a 259bc889 como base de implementación. No se desplazan fuentes.
Las 51 firmas públicas compatibles, 53 prototipos y 54 implementaciones provienen
de la validación aprobada; se conservan por identidad de los archivos fuente,
sin recompilar hoy. ACTUALIZAR aceptación; SIN IMPACTO en firmas, llamadas,
recursión o los 14 bloques. No inventar pruebas manuales de otras funciones.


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


## Paquete 3 — firmas y ubicaciones vigentes sobre 1fe4276, 12/12/2026

51 firmas publicas compatibles (100%), 53 prototipos y 54 implementaciones: mismas funciones, sin auxiliares nuevos. Solo guardarScores/resetScores cambian void por bool. Las tablas anteriores son antecedentes. Las etiquetas Lnnn dentro de los diagramas siguen apuntando al informe historico.

| Firma completa | Implementacion actual | Declaracion(es) |
| --- | --- | --- |
| void limpiarTablero() | src/Sodoku.cpp:67–84 | src/Sodoku.h:40 |
| void generarMascara(int fila, int columna, char mascara[TAM][TAM]) | src/Sodoku.cpp:86–93 | src/Sodoku.h:41 |
| void mostrarMatriz(int matriz[TAM][TAM], std::string titulo) | src/Sodoku.cpp:95–118 | src/Sodoku.h:60 |
| void generarMascaraCompletaPausa(char CARACTERPAUSA) | src/Sodoku.cpp:120–124 | src/Sodoku.h:42 |
| void DibujarPantalla() | src/Sodoku.cpp:126–157 | src/Sodoku.h:44 |
| void modoIngresoManual() | src/Sodoku.cpp:161–204 | src/Sodoku.h:45 |
| int seleccionarDificultad() | src/Sodoku.cpp:206–244 | src/Sodoku.h:46 |
| void iniciarJuego() | src/Sodoku.cpp:247–276 | src/Sodoku.h:47 |
| void jugarPartida(int nivel) | src/Sodoku.cpp:280–552 | src/Sodoku.h:48 |
| bool validaHorizontal(int matriz[TAM][TAM], int fila, int valor) | src/Sodoku.cpp:564–570 | src/Sodoku.h:49 |
| bool validaVertical(int matriz[TAM][TAM], int columna, int valor) | src/Sodoku.cpp:572–578 | src/Sodoku.h:50 |
| bool validaRecuadro(int matriz[TAM][TAM], int fila, int columna, int valor) | src/Sodoku.cpp:580–590 | src/Sodoku.h:51 |
| void fijarCeldasActuales() | src/Sodoku.cpp:592–599 | src/Sodoku.h:52 |
| bool hayCeldasFijas() | src/Sodoku.cpp:601–607 | src/Sodoku.h:53 |
| bool numeroAgotadoGlobal(int numero) | src/Sodoku.cpp:609–621 | src/Sodoku.h:54 |
| bool numeroPresenteEnCuadro(int fila, int columna, int numero) | src/Sodoku.cpp:623–635 | src/Sodoku.h:55 |
| int cantidadRestante(int numero) | src/Sodoku.cpp:637–648 | src/Sodoku.h:56 |
| void menuPrincipal() | src/Sodoku.cpp:651–974 | src/Sodoku.h:57 |
| IngresoStatus procesarIngresoUsuario(int& fila, int& columna, int& valor) | src/Sodoku.cpp:976–1148 | src/Sodoku.h:62 |
| void configurarGameOver() | src/Sodoku.cpp:1152–1223 | src/Sodoku.h:68 |
| int main() | src/Sodoku.cpp:1228–1234 | src/Sodoku.h:59 |
| void mostrarError(string mensaje) | src/archivos.cpp:30–35 | src/archivos.h:12 |
| string generarNombreArchivo() | src/archivos.cpp:37–54 | src/archivos.h:10 |
| vector<string> listarArchivosGuardados() | src/archivos.cpp:57–82 | src/archivos.h:11 |
| void guardarPartidaEnArchivo() | src/archivos.cpp:85–170 | src/archivos.h:13 |
| void cargarPartidaDesdeArchivo() | src/archivos.cpp:173–548 | src/archivos.h:14 |
| bool sudokuValido(int matriz[TAM][TAM]) | src/archivos.cpp:551–597 | src/archivos.h:15 |
| void exportarMatrizACSV() | src/archivos.cpp:599–630 | src/archivos.h:16 |
| void cargarScores() | src/archivos.cpp:635–691 | src/archivos.h:31 |
| void actualizarScores(const ScoreEntry& entrada) | src/archivos.cpp:696–714 | src/archivos.h:32 |
| bool guardarScores() | src/archivos.cpp:719–769 | src/archivos.h:33 |
| bool resetScores() | src/archivos.cpp:774–795 | src/archivos.h:34 |
| static void mostrarCeldasFijas(char simboloFija) | src/backdoor.cpp:50–67 | static, linkage interno; sin header publico |
| void subMenuBackDoor(int nivelAcceso) | src/backdoor.cpp:72–907 | src/Sodoku.h:58; src/backdoor.h:7 |
| int validarNivelDeAcceso() | src/backdoor.cpp:909–945 | src/backdoor.h:8 |
| static bool administrarPermisoAdministrativo(bool& permiso, int& respuesta, int nivelAcceso) | src/backdoor.cpp:947–981 | static, linkage interno; sin header publico |
| static bool leerConfirmacionBackDoor(int& respuesta) | src/backdoor.cpp:985–1012 | static, linkage interno; sin header publico |
| void limpiarMascara(char mascara[TAM][TAM]) | src/pantalla.cpp:24–28 | src/pantalla.h:7 |
| void marcarFila(int fila) | src/pantalla.cpp:30–34 | src/pantalla.h:8 |
| void marcarColumna(int columna) | src/pantalla.cpp:36–40 | src/pantalla.h:9 |
| void marcarInterseccion(int fila, int columna) | src/pantalla.cpp:42–44 | src/pantalla.h:10 |
| void mostrarScores(int nivel) | src/pantalla.cpp:49–85 | src/pantalla.h:11 |
| void autor() | src/varios.cpp:36–79 | src/varios.h:26 |
| void limpiarPantalla() | src/varios.cpp:87–103 | src/varios.h:29 |
| void MSGPAUSA() | src/varios.cpp:107–113 | src/varios.h:27 |
| void colorTexto(const std::string& color) | src/varios.cpp:116–133 | src/varios.h:30 |
| void resetColor() | src/varios.cpp:136–138 | src/varios.h:31 |
| bool generarTableroAleatorio(int nivel) | src/varios.cpp:142–193 | src/Sodoku.h:43; src/varios.h:34 |
| bool generarSodokuResuelto() | src/varios.cpp:197–205 | src/varios.h:35 |
| void vaciarCeldas(int nivel) | src/varios.cpp:209–247 | src/varios.h:38 |
| bool esSeguro(int matriz[TAM][TAM], int fila, int columna, int numero) | src/varios.cpp:249–269 | src/varios.h:37 |
| bool resolverSudoku(int matriz[TAM][TAM]) | src/varios.cpp:271–291 | src/varios.h:36 |
| void configurarConsola() | src/varios.cpp:294–307 | src/varios.h:41 |
| bool leerEntero(int& destino, bool permitirMasCampos) | src/varios.cpp:310–345 | src/varios.h:28 |

Llamadas propias de las funciones modificadas (ubicaciones actuales; no sustituyen referencias historicas):

| Llamadora | Funcion llamada | Archivo y linea |
| --- | --- | --- |
| jugarPartida | DibujarPantalla | src/Sodoku.cpp:344 |
| jugarPartida | MSGPAUSA | src/Sodoku.cpp:393 |
| jugarPartida | MSGPAUSA | src/Sodoku.cpp:443 |
| jugarPartida | MSGPAUSA | src/Sodoku.cpp:548 |
| jugarPartida | actualizarScores | src/Sodoku.cpp:541 |
| jugarPartida | autor | src/Sodoku.cpp:343 |
| jugarPartida | cantidadRestante | src/Sodoku.cpp:439 |
| jugarPartida | cargarScores | src/Sodoku.cpp:538 |
| jugarPartida | colorTexto | src/Sodoku.cpp:310 |
| jugarPartida | colorTexto | src/Sodoku.cpp:357 |
| jugarPartida | colorTexto | src/Sodoku.cpp:384 |
| jugarPartida | colorTexto | src/Sodoku.cpp:440 |
| jugarPartida | colorTexto | src/Sodoku.cpp:480 |
| jugarPartida | colorTexto | src/Sodoku.cpp:495 |
| jugarPartida | guardarScores | src/Sodoku.cpp:542 |
| jugarPartida | limpiarMascara | src/Sodoku.cpp:282 |
| jugarPartida | limpiarMascara | src/Sodoku.cpp:330 |
| jugarPartida | limpiarMascara | src/Sodoku.cpp:409 |
| jugarPartida | limpiarMascara | src/Sodoku.cpp:445 |
| jugarPartida | limpiarMascara | src/Sodoku.cpp:452 |
| jugarPartida | limpiarMascara | src/Sodoku.cpp:458 |
| jugarPartida | limpiarPantalla | src/Sodoku.cpp:292 |
| jugarPartida | limpiarPantalla | src/Sodoku.cpp:342 |
| jugarPartida | mostrarError | src/Sodoku.cpp:289 |
| jugarPartida | mostrarError | src/Sodoku.cpp:319 |
| jugarPartida | mostrarError | src/Sodoku.cpp:408 |
| jugarPartida | mostrarScores | src/Sodoku.cpp:546 |
| jugarPartida | numeroAgotadoGlobal | src/Sodoku.cpp:347 |
| jugarPartida | numeroAgotadoGlobal | src/Sodoku.cpp:476 |
| jugarPartida | procesarIngresoUsuario | src/Sodoku.cpp:403 |
| jugarPartida | resetColor | src/Sodoku.cpp:283 |
| jugarPartida | resetColor | src/Sodoku.cpp:312 |
| jugarPartida | resetColor | src/Sodoku.cpp:339 |
| jugarPartida | resetColor | src/Sodoku.cpp:359 |
| jugarPartida | resetColor | src/Sodoku.cpp:390 |
| jugarPartida | resetColor | src/Sodoku.cpp:442 |
| jugarPartida | resetColor | src/Sodoku.cpp:482 |
| jugarPartida | resetColor | src/Sodoku.cpp:501 |
| jugarPartida | subMenuBackDoor | src/Sodoku.cpp:451 |
| jugarPartida | validarNivelDeAcceso | src/Sodoku.cpp:449 |
| guardarPartidaEnArchivo | MSGPAUSA | src/archivos.cpp:169 |
| guardarPartidaEnArchivo | colorTexto | src/archivos.cpp:166 |
| guardarPartidaEnArchivo | generarNombreArchivo | src/archivos.cpp:111 |
| guardarPartidaEnArchivo | mostrarError | src/archivos.cpp:87 |
| guardarPartidaEnArchivo | mostrarError | src/archivos.cpp:93 |
| guardarPartidaEnArchivo | mostrarError | src/archivos.cpp:98 |
| guardarPartidaEnArchivo | mostrarError | src/archivos.cpp:113 |
| guardarPartidaEnArchivo | mostrarError | src/archivos.cpp:121 |
| guardarPartidaEnArchivo | mostrarError | src/archivos.cpp:127 |
| guardarPartidaEnArchivo | mostrarError | src/archivos.cpp:162 |
| guardarPartidaEnArchivo | resetColor | src/archivos.cpp:168 |
| cargarPartidaDesdeArchivo | MSGPAUSA | src/archivos.cpp:528 |
| cargarPartidaDesdeArchivo | MSGPAUSA | src/archivos.cpp:542 |
| cargarPartidaDesdeArchivo | colorTexto | src/archivos.cpp:524 |
| cargarPartidaDesdeArchivo | colorTexto | src/archivos.cpp:535 |
| cargarPartidaDesdeArchivo | leerEntero | src/archivos.cpp:195 |
| cargarPartidaDesdeArchivo | limpiarMascara | src/archivos.cpp:529 |
| cargarPartidaDesdeArchivo | limpiarMascara | src/archivos.cpp:545 |
| cargarPartidaDesdeArchivo | listarArchivosGuardados | src/archivos.cpp:177 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:179 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:184 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:197 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:204 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:210 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:216 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:223 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:228 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:244 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:251 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:259 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:272 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:279 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:287 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:293 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:316 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:331 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:338 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:346 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:350 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:356 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:361 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:366 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:381 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:386 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:394 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:399 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:411 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:425 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:430 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:440 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:458 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:462 |
| cargarPartidaDesdeArchivo | mostrarError | src/archivos.cpp:499 |
| cargarPartidaDesdeArchivo | mostrarMatriz | src/archivos.cpp:527 |
| cargarPartidaDesdeArchivo | resetColor | src/archivos.cpp:526 |
| cargarPartidaDesdeArchivo | resetColor | src/archivos.cpp:541 |
| cargarPartidaDesdeArchivo | resolverSudoku | src/archivos.cpp:455 |
| cargarPartidaDesdeArchivo | sudokuValido | src/archivos.cpp:292 |
| cargarPartidaDesdeArchivo | sudokuValido | src/archivos.cpp:349 |
| cargarPartidaDesdeArchivo | sudokuValido | src/archivos.cpp:457 |
| guardarScores | mostrarError | src/archivos.cpp:724 |
| guardarScores | mostrarError | src/archivos.cpp:730 |
| guardarScores | mostrarError | src/archivos.cpp:764 |
| resetScores | guardarScores | src/archivos.cpp:790 |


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

Firmas compatibles:51 publicas, 53 ocurrencias de prototipos,54 implementaciones
(3 auxiliares static). S1 refleja consulta[7], S2 llamada adicional F09->F05 al ganar,
V1 F49->F27 solo terminal. F18->F40 incluye ahora creditos[9]. F18/F08/F33->F13
conservan fijacion. Sin funciones nuevas; nombres actualizados por D10; Fnn/Lnnn historicos intactos.
El mapa siguiente corresponde al codigo P4, sin inventar un nuevo commit.

### Mapa actual P4 + D10: firmas y ubicaciones

| Firma | Implementacion | Declaraciones |
| --- | --- | --- |
| `void limpiarTablero()` | src/Sodoku.cpp:L67-L84 | src/Sodoku.h:L37 |
| `void generarMascara(int fila, int columna, char mascara[TAM][TAM])` | src/Sodoku.cpp:L86-L93 | src/Sodoku.h:L38 |
| `void mostrarMatriz(int matriz[TAM][TAM], std::string titulo)` | src/Sodoku.cpp:L95-L118 | src/Sodoku.h:L57 |
| `void generarMascaraCompletaPausa(char caracterPausa)` | src/Sodoku.cpp:L120-L124 | src/Sodoku.h:L39 |
| `void dibujarPantalla()` | src/Sodoku.cpp:L126-L157 | src/Sodoku.h:L41 |
| `void modoIngresoManual()` | src/Sodoku.cpp:L161-L204 | src/Sodoku.h:L42 |
| `int seleccionarDificultad()` | src/Sodoku.cpp:L206-L244 | src/Sodoku.h:L43 |
| `void iniciarJuego()` | src/Sodoku.cpp:L247-L276 | src/Sodoku.h:L44 |
| `void jugarPartida(int nivel)` | src/Sodoku.cpp:L280-L553 | src/Sodoku.h:L45 |
| `bool validaHorizontal(int matriz[TAM][TAM], int fila, int valor)` | src/Sodoku.cpp:L565-L571 | src/Sodoku.h:L46 |
| `bool validaVertical(int matriz[TAM][TAM], int columna, int valor)` | src/Sodoku.cpp:L573-L579 | src/Sodoku.h:L47 |
| `bool validaRecuadro(int matriz[TAM][TAM], int fila, int columna, int valor)` | src/Sodoku.cpp:L581-L591 | src/Sodoku.h:L48 |
| `void fijarCeldasActuales()` | src/Sodoku.cpp:L593-L600 | src/Sodoku.h:L49 |
| `bool hayCeldasFijas()` | src/Sodoku.cpp:L602-L608 | src/Sodoku.h:L50 |
| `bool numeroAgotadoGlobal(int numero)` | src/Sodoku.cpp:L610-L622 | src/Sodoku.h:L51 |
| `bool numeroPresenteEnCuadro(int fila, int columna, int numero)` | src/Sodoku.cpp:L624-L636 | src/Sodoku.h:L52 |
| `int cantidadRestante(int numero)` | src/Sodoku.cpp:L638-L649 | src/Sodoku.h:L53 |
| `void menuPrincipal()` | src/Sodoku.cpp:L652-L1003 | src/Sodoku.h:L54 |
| `IngresoStatus procesarIngresoUsuario(int& fila, int& columna, int& valor)` | src/Sodoku.cpp:L1005-L1177 | src/Sodoku.h:L59 |
| `void configurarGameOver()` | src/Sodoku.cpp:L1181-L1252 | src/Sodoku.h:L65 |
| `int main()` | src/Sodoku.cpp:L1257-L1263 | src/Sodoku.h:L56 |
| `void mostrarError(string mensaje)` | src/archivos.cpp:L30-L35 | src/archivos.h:L12 |
| `string generarNombreArchivo()` | src/archivos.cpp:L37-L54 | src/archivos.h:L10 |
| `vector<string> listarArchivosGuardados()` | src/archivos.cpp:L57-L82 | src/archivos.h:L11 |
| `void guardarPartidaEnArchivo()` | src/archivos.cpp:L85-L170 | src/archivos.h:L13 |
| `void cargarPartidaDesdeArchivo()` | src/archivos.cpp:L173-L548 | src/archivos.h:L14 |
| `bool sudokuValido(int matriz[TAM][TAM])` | src/archivos.cpp:L551-L599 | src/archivos.h:L15 |
| `void exportarMatrizACSV()` | src/archivos.cpp:L601-L632 | src/archivos.h:L16 |
| `void cargarScores()` | src/archivos.cpp:L637-L693 | src/archivos.h:L31 |
| `void actualizarScores(const ScoreEntry& entrada)` | src/archivos.cpp:L698-L716 | src/archivos.h:L32 |
| `bool guardarScores()` | src/archivos.cpp:L721-L771 | src/archivos.h:L33 |
| `bool resetScores()` | src/archivos.cpp:L776-L797 | src/archivos.h:L34 |
| `static void mostrarCeldasFijas(char simboloFija)` | src/backdoor.cpp:L50-L67 | Interna, sin prototipo en headers |
| `void subMenuBackDoor(int nivelAcceso)` | src/backdoor.cpp:L72-L907 | src/Sodoku.h:L55; src/backdoor.h:L7 |
| `int validarNivelDeAcceso()` | src/backdoor.cpp:L909-L945 | src/backdoor.h:L8 |
| `static bool administrarPermisoAdministrativo(bool& permiso, int& respuesta, int nivelAcceso)` | src/backdoor.cpp:L947-L981 | Interna, sin prototipo en headers |
| `static bool leerConfirmacionBackDoor(int& respuesta)` | src/backdoor.cpp:L985-L1012 | Interna, sin prototipo en headers |
| `void limpiarMascara(char mascara[TAM][TAM])` | src/pantalla.cpp:L24-L28 | src/pantalla.h:L7 |
| `void marcarFila(int fila)` | src/pantalla.cpp:L30-L34 | src/pantalla.h:L8 |
| `void marcarColumna(int columna)` | src/pantalla.cpp:L36-L40 | src/pantalla.h:L9 |
| `void marcarInterseccion(int fila, int columna)` | src/pantalla.cpp:L42-L44 | src/pantalla.h:L10 |
| `void mostrarScores(int nivel)` | src/pantalla.cpp:L49-L85 | src/pantalla.h:L11 |
| `void autor()` | src/varios.cpp:L36-L79 | src/varios.h:L26 |
| `void limpiarPantalla()` | src/varios.cpp:L87-L103 | src/varios.h:L29 |
| `void msgPausa()` | src/varios.cpp:L107-L113 | src/varios.h:L27 |
| `void colorTexto(const std::string& color)` | src/varios.cpp:L116-L133 | src/varios.h:L30 |
| `void resetColor()` | src/varios.cpp:L136-L138 | src/varios.h:L31 |
| `bool generarTableroAleatorio(int nivel)` | src/varios.cpp:L142-L193 | src/Sodoku.h:L40; src/varios.h:L34 |
| `bool generarSodokuResuelto()` | src/varios.cpp:L197-L205 | src/varios.h:L35 |
| `void vaciarCeldas(int nivel)` | src/varios.cpp:L209-L247 | src/varios.h:L38 |
| `bool esSeguro(int matriz[TAM][TAM], int fila, int columna, int numero)` | src/varios.cpp:L249-L269 | src/varios.h:L37 |
| `bool resolverSudoku(int matriz[TAM][TAM])` | src/varios.cpp:L271-L291 | src/varios.h:L36 |
| `void configurarConsola()` | src/varios.cpp:L294-L307 | src/varios.h:L41 |
| `bool leerEntero(int& destino, bool permitirMasCampos)` | src/varios.cpp:L310-L345 | src/varios.h:L28 |

### Sitios actuales P4 + D10 de funciones intervenidas

| Llamadora | Llamada | Sitio |
| --- | --- | --- |
| dibujarPantalla | colorTexto | src/Sodoku.cpp:L134 |
| dibujarPantalla | colorTexto | src/Sodoku.cpp:L136 |
| dibujarPantalla | colorTexto | src/Sodoku.cpp:L151 |
| dibujarPantalla | numeroAgotadoGlobal | src/Sodoku.cpp:L150 |
| dibujarPantalla | resetColor | src/Sodoku.cpp:L138 |
| dibujarPantalla | resetColor | src/Sodoku.cpp:L153 |
| jugarPartida | actualizarScores | src/Sodoku.cpp:L542 |
| jugarPartida | autor | src/Sodoku.cpp:L343 |
| jugarPartida | cantidadRestante | src/Sodoku.cpp:L439 |
| jugarPartida | cargarScores | src/Sodoku.cpp:L539 |
| jugarPartida | colorTexto | src/Sodoku.cpp:L310 |
| jugarPartida | colorTexto | src/Sodoku.cpp:L357 |
| jugarPartida | colorTexto | src/Sodoku.cpp:L384 |
| jugarPartida | colorTexto | src/Sodoku.cpp:L440 |
| jugarPartida | colorTexto | src/Sodoku.cpp:L481 |
| jugarPartida | colorTexto | src/Sodoku.cpp:L496 |
| jugarPartida | dibujarPantalla | src/Sodoku.cpp:L344 |
| jugarPartida | dibujarPantalla | src/Sodoku.cpp:L480 |
| jugarPartida | guardarScores | src/Sodoku.cpp:L543 |
| jugarPartida | limpiarMascara | src/Sodoku.cpp:L282 |
| jugarPartida | limpiarMascara | src/Sodoku.cpp:L330 |
| jugarPartida | limpiarMascara | src/Sodoku.cpp:L409 |
| jugarPartida | limpiarMascara | src/Sodoku.cpp:L445 |
| jugarPartida | limpiarMascara | src/Sodoku.cpp:L452 |
| jugarPartida | limpiarMascara | src/Sodoku.cpp:L458 |
| jugarPartida | limpiarPantalla | src/Sodoku.cpp:L292 |
| jugarPartida | limpiarPantalla | src/Sodoku.cpp:L342 |
| jugarPartida | mostrarError | src/Sodoku.cpp:L289 |
| jugarPartida | mostrarError | src/Sodoku.cpp:L319 |
| jugarPartida | mostrarError | src/Sodoku.cpp:L408 |
| jugarPartida | mostrarScores | src/Sodoku.cpp:L547 |
| jugarPartida | msgPausa | src/Sodoku.cpp:L393 |
| jugarPartida | msgPausa | src/Sodoku.cpp:L443 |
| jugarPartida | msgPausa | src/Sodoku.cpp:L549 |
| jugarPartida | numeroAgotadoGlobal | src/Sodoku.cpp:L347 |
| jugarPartida | numeroAgotadoGlobal | src/Sodoku.cpp:L476 |
| jugarPartida | procesarIngresoUsuario | src/Sodoku.cpp:L403 |
| jugarPartida | resetColor | src/Sodoku.cpp:L283 |
| jugarPartida | resetColor | src/Sodoku.cpp:L312 |
| jugarPartida | resetColor | src/Sodoku.cpp:L339 |
| jugarPartida | resetColor | src/Sodoku.cpp:L359 |
| jugarPartida | resetColor | src/Sodoku.cpp:L390 |
| jugarPartida | resetColor | src/Sodoku.cpp:L442 |
| jugarPartida | resetColor | src/Sodoku.cpp:L483 |
| jugarPartida | resetColor | src/Sodoku.cpp:L502 |
| jugarPartida | subMenuBackDoor | src/Sodoku.cpp:L451 |
| jugarPartida | validarNivelDeAcceso | src/Sodoku.cpp:L449 |
| menuPrincipal | autor | src/Sodoku.cpp:L658 |
| menuPrincipal | autor | src/Sodoku.cpp:L831 |
| menuPrincipal | autor | src/Sodoku.cpp:L973 |
| menuPrincipal | cargarPartidaDesdeArchivo | src/Sodoku.cpp:L839 |
| menuPrincipal | colorTexto | src/Sodoku.cpp:L670 |
| menuPrincipal | colorTexto | src/Sodoku.cpp:L678 |
| menuPrincipal | colorTexto | src/Sodoku.cpp:L694 |
| menuPrincipal | colorTexto | src/Sodoku.cpp:L788 |
| menuPrincipal | colorTexto | src/Sodoku.cpp:L803 |
| menuPrincipal | colorTexto | src/Sodoku.cpp:L977 |
| menuPrincipal | configurarGameOver | src/Sodoku.cpp:L985 |
| menuPrincipal | fijarCeldasActuales | src/Sodoku.cpp:L980 |
| menuPrincipal | guardarPartidaEnArchivo | src/Sodoku.cpp:L842 |
| menuPrincipal | iniciarJuego | src/Sodoku.cpp:L791 |
| menuPrincipal | jugarPartida | src/Sodoku.cpp:L768 |
| menuPrincipal | jugarPartida | src/Sodoku.cpp:L783 |
| menuPrincipal | leerEntero | src/Sodoku.cpp:L708 |
| menuPrincipal | limpiarPantalla | src/Sodoku.cpp:L657 |
| menuPrincipal | limpiarPantalla | src/Sodoku.cpp:L728 |
| menuPrincipal | limpiarPantalla | src/Sodoku.cpp:L830 |
| menuPrincipal | limpiarTablero | src/Sodoku.cpp:L822 |
| menuPrincipal | modoIngresoManual | src/Sodoku.cpp:L725 |
| menuPrincipal | mostrarError | src/Sodoku.cpp:L711 |
| menuPrincipal | mostrarError | src/Sodoku.cpp:L722 |
| menuPrincipal | mostrarError | src/Sodoku.cpp:L762 |
| menuPrincipal | mostrarError | src/Sodoku.cpp:L817 |
| menuPrincipal | mostrarError | src/Sodoku.cpp:L846 |
| menuPrincipal | mostrarError | src/Sodoku.cpp:L863 |
| menuPrincipal | mostrarError | src/Sodoku.cpp:L880 |
| menuPrincipal | mostrarError | src/Sodoku.cpp:L896 |
| menuPrincipal | mostrarError | src/Sodoku.cpp:L908 |
| menuPrincipal | mostrarError | src/Sodoku.cpp:L956 |
| menuPrincipal | mostrarError | src/Sodoku.cpp:L999 |
| menuPrincipal | mostrarMatriz | src/Sodoku.cpp:L944 |
| menuPrincipal | mostrarScores | src/Sodoku.cpp:L833 |
| menuPrincipal | mostrarScores | src/Sodoku.cpp:L834 |
| menuPrincipal | mostrarScores | src/Sodoku.cpp:L835 |
| menuPrincipal | msgPausa | src/Sodoku.cpp:L824 |
| menuPrincipal | msgPausa | src/Sodoku.cpp:L836 |
| menuPrincipal | msgPausa | src/Sodoku.cpp:L858 |
| menuPrincipal | msgPausa | src/Sodoku.cpp:L970 |
| menuPrincipal | msgPausa | src/Sodoku.cpp:L974 |
| menuPrincipal | resetColor | src/Sodoku.cpp:L672 |
| menuPrincipal | resetColor | src/Sodoku.cpp:L680 |
| menuPrincipal | resetColor | src/Sodoku.cpp:L696 |
| menuPrincipal | resetColor | src/Sodoku.cpp:L790 |
| menuPrincipal | resetColor | src/Sodoku.cpp:L805 |
| menuPrincipal | resetColor | src/Sodoku.cpp:L982 |
| menuPrincipal | resetColor | src/Sodoku.cpp:L994 |
| menuPrincipal | resetColor | src/Sodoku.cpp:L1002 |
| menuPrincipal | resolverSudoku | src/Sodoku.cpp:L907 |
| menuPrincipal | seleccionarDificultad | src/Sodoku.cpp:L772 |
| menuPrincipal | subMenuBackDoor | src/Sodoku.cpp:L991 |
| menuPrincipal | sudokuValido | src/Sodoku.cpp:L737 |
| menuPrincipal | sudokuValido | src/Sodoku.cpp:L845 |
| menuPrincipal | sudokuValido | src/Sodoku.cpp:L895 |
| menuPrincipal | validarNivelDeAcceso | src/Sodoku.cpp:L989 |
| subMenuBackDoor | administrarPermisoAdministrativo | src/backdoor.cpp:L823 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L73 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L77 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L163 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L170 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L200 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L204 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L207 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L250 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L264 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L275 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L314 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L373 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L377 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L402 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L411 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L434 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L508 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L523 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L577 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L580 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L595 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L636 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L639 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L658 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L694 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L697 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L775 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L780 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L783 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L785 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L788 |
| subMenuBackDoor | colorTexto | src/backdoor.cpp:L831 |
| subMenuBackDoor | exportarMatrizACSV | src/backdoor.cpp:L759 |
| subMenuBackDoor | fijarCeldasActuales | src/backdoor.cpp:L894 |
| subMenuBackDoor | guardarPartidaEnArchivo | src/backdoor.cpp:L423 |
| subMenuBackDoor | leerConfirmacionBackDoor | src/backdoor.cpp:L280 |
| subMenuBackDoor | leerConfirmacionBackDoor | src/backdoor.cpp:L718 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:L130 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:L326 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:L345 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:L383 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:L441 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:L460 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:L479 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:L532 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:L551 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:L609 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:L668 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:L794 |
| subMenuBackDoor | leerEntero | src/backdoor.cpp:L842 |
| subMenuBackDoor | limpiarPantalla | src/backdoor.cpp:L76 |
| subMenuBackDoor | limpiarPantalla | src/backdoor.cpp:L313 |
| subMenuBackDoor | limpiarPantalla | src/backdoor.cpp:L433 |
| subMenuBackDoor | limpiarPantalla | src/backdoor.cpp:L522 |
| subMenuBackDoor | limpiarPantalla | src/backdoor.cpp:L594 |
| subMenuBackDoor | limpiarPantalla | src/backdoor.cpp:L657 |
| subMenuBackDoor | limpiarPantalla | src/backdoor.cpp:L774 |
| subMenuBackDoor | limpiarTablero | src/backdoor.cpp:L242 |
| subMenuBackDoor | limpiarTablero | src/backdoor.cpp:L692 |
| subMenuBackDoor | mostrarCeldasFijas | src/backdoor.cpp:L165 |
| subMenuBackDoor | mostrarCeldasFijas | src/backdoor.cpp:L277 |
| subMenuBackDoor | mostrarCeldasFijas | src/backdoor.cpp:L323 |
| subMenuBackDoor | mostrarCeldasFijas | src/backdoor.cpp:L530 |
| subMenuBackDoor | mostrarCeldasFijas | src/backdoor.cpp:L604 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L82 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L87 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L123 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L135 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L151 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L255 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L269 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L285 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L294 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L306 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L331 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L340 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L350 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L359 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L368 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L388 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L397 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L418 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L425 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L446 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L455 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L465 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L474 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L484 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L493 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L502 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L515 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L537 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L546 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L556 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L565 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L572 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L587 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L614 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L623 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L642 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L651 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L673 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L682 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L687 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L704 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L724 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L733 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L739 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L745 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L747 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L755 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L767 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L799 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L808 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L813 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L847 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L856 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L861 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L886 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L898 |
| subMenuBackDoor | mostrarError | src/backdoor.cpp:L902 |
| subMenuBackDoor | mostrarMatriz | src/backdoor.cpp:L159 |
| subMenuBackDoor | mostrarMatriz | src/backdoor.cpp:L274 |
| subMenuBackDoor | mostrarMatriz | src/backdoor.cpp:L302 |
| subMenuBackDoor | mostrarMatriz | src/backdoor.cpp:L319 |
| subMenuBackDoor | mostrarMatriz | src/backdoor.cpp:L438 |
| subMenuBackDoor | mostrarMatriz | src/backdoor.cpp:L527 |
| subMenuBackDoor | mostrarMatriz | src/backdoor.cpp:L600 |
| subMenuBackDoor | mostrarMatriz | src/backdoor.cpp:L662 |
| subMenuBackDoor | mostrarMatriz | src/backdoor.cpp:L764 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L160 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L167 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L195 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L211 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L253 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L267 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L304 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L405 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L415 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L511 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L584 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L647 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L702 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L765 |
| subMenuBackDoor | msgPausa | src/backdoor.cpp:L881 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L132 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L141 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L148 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L166 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L194 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L210 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L252 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L266 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L278 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L282 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L290 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L317 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L328 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L336 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L347 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L355 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L385 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L393 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L404 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L414 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L437 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L443 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L451 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L462 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L470 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L481 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L489 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L510 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L526 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L534 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L542 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L553 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L561 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L583 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L598 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L611 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L619 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L646 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L660 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L670 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L678 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L701 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L720 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L729 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L750 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L782 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L787 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L796 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L804 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L817 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L825 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L839 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L844 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L852 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L880 |
| subMenuBackDoor | resetColor | src/backdoor.cpp:L906 |
| subMenuBackDoor | resetScores | src/backdoor.cpp:L744 |
| subMenuBackDoor | sudokuValido | src/backdoor.cpp:L203 |
| autor | colorTexto | src/varios.cpp:L65 |
| autor | resetColor | src/varios.cpp:L78 |
| resolverSudoku | esSeguro | src/varios.cpp:L279 |
| resolverSudoku | resolverSudoku | src/varios.cpp:L281 |
| resolverSudoku | sudokuValido | src/varios.cpp:L290 |

## D10 — normalizacion de15identificadores, 15/12/2026

El mapa actual P4 + D10 ya muestra las firmas/prototipos y sitios con nombres nuevos; Fnn historicos se conservan.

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

## OBS-P4-01 a OBS-P4-06 — firmas y mapa local del 17/12/2026

Sin nuevas funciones/globales/tipos/constantes. Todas las firmas y headers son idénticos al estado previo; las variables nuevas son locales (`respuesta` en fijación pública y en postvictoria). Se reutilizan `hayCeldasFijas`, `dibujarPantalla`, `mostrarCeldasFijas`, `fijarCeldasActuales`, `leerConfirmacionBackDoor`, `mostrarError` y los lectores/colores existentes. `mostrarCeldasFijas`/`leerConfirmacionBackDoor` conservan linkage interno. Las lecturas públicas S/N siguen el patrón estricto ya existente, sin extenderles 100.

Se actualizan S1 y B1 para los pares nuevos `menuPrincipal → dibujarPantalla` y `subMenuBackDoor → hayCeldasFijas`; los pares a los otros auxiliares ya existían y suman sitios, no nuevas API. Las etiquetas Lnnn y Fnn históricas no se renumeran. Los conteos de nodos/pares fechados anteriores pertenecen a sus revisiones; este mapa local prevalece para ubicaciones desplazadas.

| Firma conservada | Antes (HEAD) | Después (árbol local) |
| --- | --- | --- |
| `void limpiarTablero()` | `src/Sodoku.cpp:L67–L84` | `src/Sodoku.cpp:L67–L84` |
| `void generarMascara(int fila, int columna, char mascara[TAM][TAM])` | `src/Sodoku.cpp:L86–L93` | `src/Sodoku.cpp:L86–L93` |
| `void mostrarMatriz(int matriz[TAM][TAM], std::string titulo)` | `src/Sodoku.cpp:L95–L118` | `src/Sodoku.cpp:L95–L118` |
| `void generarMascaraCompletaPausa(char caracterPausa)` | `src/Sodoku.cpp:L120–L124` | `src/Sodoku.cpp:L120–L124` |
| `void dibujarPantalla()` | `src/Sodoku.cpp:L126–L157` | `src/Sodoku.cpp:L126–L157` |
| `void modoIngresoManual()` | `src/Sodoku.cpp:L161–L204` | `src/Sodoku.cpp:L161–L204` |
| `int seleccionarDificultad()` | `src/Sodoku.cpp:L206–L244` | `src/Sodoku.cpp:L206–L244` |
| `void iniciarJuego()` | `src/Sodoku.cpp:L247–L276` | `src/Sodoku.cpp:L247–L276` |
| `void jugarPartida(int nivel)` | `src/Sodoku.cpp:L280–L553` | `src/Sodoku.cpp:L280–L578` |
| `bool validaHorizontal(int matriz[TAM][TAM], int fila, int valor)` | `src/Sodoku.cpp:L565–L571` | `src/Sodoku.cpp:L590–L596` |
| `bool validaVertical(int matriz[TAM][TAM], int columna, int valor)` | `src/Sodoku.cpp:L573–L579` | `src/Sodoku.cpp:L598–L604` |
| `bool validaRecuadro(int matriz[TAM][TAM], int fila, int columna, int valor)` | `src/Sodoku.cpp:L581–L591` | `src/Sodoku.cpp:L606–L616` |
| `void fijarCeldasActuales()` | `src/Sodoku.cpp:L593–L600` | `src/Sodoku.cpp:L618–L625` |
| `bool hayCeldasFijas()` | `src/Sodoku.cpp:L602–L608` | `src/Sodoku.cpp:L627–L633` |
| `bool numeroAgotadoGlobal(int numero)` | `src/Sodoku.cpp:L610–L622` | `src/Sodoku.cpp:L635–L647` |
| `bool numeroPresenteEnCuadro(int fila, int columna, int numero)` | `src/Sodoku.cpp:L624–L636` | `src/Sodoku.cpp:L649–L661` |
| `int cantidadRestante(int numero)` | `src/Sodoku.cpp:L638–L649` | `src/Sodoku.cpp:L663–L674` |
| `void menuPrincipal()` | `src/Sodoku.cpp:L652–L1003` | `src/Sodoku.cpp:L677–L1055` |
| `IngresoStatus procesarIngresoUsuario(int& fila, int& columna, int& valor)` | `src/Sodoku.cpp:L1005–L1177` | `src/Sodoku.cpp:L1057–L1229` |
| `void configurarGameOver()` | `src/Sodoku.cpp:L1181–L1252` | `src/Sodoku.cpp:L1233–L1304` |
| `int main()` | `src/Sodoku.cpp:L1257–L1263` | `src/Sodoku.cpp:L1309–L1315` |
| `static void mostrarCeldasFijas(char simboloFija)` | `src/backdoor.cpp:L50–L67` | `src/backdoor.cpp:L50–L67` |
| `void subMenuBackDoor(int nivelAcceso)` | `src/backdoor.cpp:L72–L907` | `src/backdoor.cpp:L72–L929` |
| `int validarNivelDeAcceso()` | `src/backdoor.cpp:L909–L945` | `src/backdoor.cpp:L931–L967` |
| `static bool administrarPermisoAdministrativo(bool& permiso, int& respuesta, int nivelAcceso)` | `src/backdoor.cpp:L947–L981` | `src/backdoor.cpp:L969–L1003` |
| `static bool leerConfirmacionBackDoor(int& respuesta)` | `src/backdoor.cpp:L985–L1012` | `src/backdoor.cpp:L1007–L1034` |

Las fuentes archivos.cpp, varios.cpp y pantalla.cpp y sus mapas no se desplazan. Firmas/declaraciones compatibles por comparación de inventarios y compilación con advertencias activadas. El estado previo ya incluye la normalización D10: no se revierten nombres actuales. OBS-P4-02 documental y sus informes íntegros se preservan; solo S1/B1 cambian entre los 14 bloques de funciones. [Informe consolidado incorporado íntegramente](../informes/INFORME_IMPLEMENTACION_OBS_P4_01_A_06_20261217.txt), con resultados y diff de la implementación aprobada. La publicación autorizada no cierra las cinco incidencias generales ni certifica validación manual o Windows real.

## Mapa vigente OBS-P4-07 a 11 — 23/12/2026

Se conservan las 54 definiciones: 51 funciones públicas y 3 auxiliares con enlace interno (`static`). Hay 53 declaraciones públicas para 51 nombres únicos; las cabeceras no cambian. Solo se amplían las firmas internas de `mostrarCeldasFijas()` (modo de valores) y `leerConfirmacionBackDoor()` (`2` permitido únicamente en [12]). No se agrega ninguna función, tipo, constante ni variable global propia. Las firmas públicas conservan sus tipos, referencias y constancia. En modo de valores, el auxiliar llama a `colorTexto()`, `resetColor()` y `numeroAgotadoGlobal()`, ya existentes; B1 representa esas relaciones. Los otros 13 diagramas de funciones no cambian. No se renumeran las etiquetas históricas Lnnn/Fnn.

| Firma actual | Base `3f0dd77` | Estado local |
| --- | --- | --- |
| `void limpiarTablero()` | `src/Sodoku.cpp:L67–L84` | `src/Sodoku.cpp:L67–L84` |
| `void generarMascara(int fila, int columna, char mascara[TAM][TAM])` | `src/Sodoku.cpp:L86–L93` | `src/Sodoku.cpp:L86–L93` |
| `void mostrarMatriz(int matriz[TAM][TAM], std::string titulo)` | `src/Sodoku.cpp:L95–L118` | `src/Sodoku.cpp:L95–L118` |
| `void generarMascaraCompletaPausa(char caracterPausa)` | `src/Sodoku.cpp:L120–L124` | `src/Sodoku.cpp:L120–L124` |
| `void dibujarPantalla()` | `src/Sodoku.cpp:L126–L157` | `src/Sodoku.cpp:L126–L157` |
| `void modoIngresoManual()` | `src/Sodoku.cpp:L161–L204` | `src/Sodoku.cpp:L161–L204` |
| `int seleccionarDificultad()` | `src/Sodoku.cpp:L206–L244` | `src/Sodoku.cpp:L206–L244` |
| `void iniciarJuego()` | `src/Sodoku.cpp:L247–L276` | `src/Sodoku.cpp:L247–L276` |
| `void jugarPartida(int nivel)` | `src/Sodoku.cpp:L280–L578` | `src/Sodoku.cpp:L280–L578` |
| `bool validaHorizontal(int matriz[TAM][TAM], int fila, int valor)` | `src/Sodoku.cpp:L590–L596` | `src/Sodoku.cpp:L590–L596` |
| `bool validaVertical(int matriz[TAM][TAM], int columna, int valor)` | `src/Sodoku.cpp:L598–L604` | `src/Sodoku.cpp:L598–L604` |
| `bool validaRecuadro(int matriz[TAM][TAM], int fila, int columna, int valor)` | `src/Sodoku.cpp:L606–L616` | `src/Sodoku.cpp:L606–L616` |
| `void fijarCeldasActuales()` | `src/Sodoku.cpp:L618–L625` | `src/Sodoku.cpp:L618–L625` |
| `bool hayCeldasFijas()` | `src/Sodoku.cpp:L627–L633` | `src/Sodoku.cpp:L627–L633` |
| `bool numeroAgotadoGlobal(int numero)` | `src/Sodoku.cpp:L635–L647` | `src/Sodoku.cpp:L635–L647` |
| `bool numeroPresenteEnCuadro(int fila, int columna, int numero)` | `src/Sodoku.cpp:L649–L661` | `src/Sodoku.cpp:L649–L661` |
| `int cantidadRestante(int numero)` | `src/Sodoku.cpp:L663–L674` | `src/Sodoku.cpp:L663–L674` |
| `void menuPrincipal()` | `src/Sodoku.cpp:L677–L1055` | `src/Sodoku.cpp:L677–L1071` |
| `IngresoStatus procesarIngresoUsuario(int& fila, int& columna, int& valor)` | `src/Sodoku.cpp:L1057–L1229` | `src/Sodoku.cpp:L1073–L1245` |
| `void configurarGameOver()` | `src/Sodoku.cpp:L1233–L1304` | `src/Sodoku.cpp:L1249–L1320` |
| `int main()` | `src/Sodoku.cpp:L1309–L1315` | `src/Sodoku.cpp:L1325–L1331` |
| `void mostrarError(string mensaje)` | `src/archivos.cpp:L30–L35` | `src/archivos.cpp:L30–L35` |
| `string generarNombreArchivo()` | `src/archivos.cpp:L37–L54` | `src/archivos.cpp:L37–L54` |
| `vector<string> listarArchivosGuardados()` | `src/archivos.cpp:L57–L82` | `src/archivos.cpp:L57–L82` |
| `void guardarPartidaEnArchivo()` | `src/archivos.cpp:L85–L170` | `src/archivos.cpp:L85–L170` |
| `void cargarPartidaDesdeArchivo()` | `src/archivos.cpp:L173–L548` | `src/archivos.cpp:L173–L548` |
| `bool sudokuValido(int matriz[TAM][TAM])` | `src/archivos.cpp:L551–L599` | `src/archivos.cpp:L551–L599` |
| `void exportarMatrizACSV()` | `src/archivos.cpp:L601–L632` | `src/archivos.cpp:L601–L632` |
| `void cargarScores()` | `src/archivos.cpp:L637–L693` | `src/archivos.cpp:L637–L693` |
| `void actualizarScores(const ScoreEntry& entrada)` | `src/archivos.cpp:L698–L716` | `src/archivos.cpp:L698–L716` |
| `bool guardarScores()` | `src/archivos.cpp:L721–L771` | `src/archivos.cpp:L721–L771` |
| `bool resetScores()` | `src/archivos.cpp:L776–L797` | `src/archivos.cpp:L776–L797` |
| `static void mostrarCeldasFijas(char simboloFija, bool mostrarValores = false)` | `src/backdoor.cpp:L50–L67` | `src/backdoor.cpp:L50–L101` |
| `void subMenuBackDoor(int nivelAcceso)` | `src/backdoor.cpp:L72–L929` | `src/backdoor.cpp:L106–L970` |
| `int validarNivelDeAcceso()` | `src/backdoor.cpp:L931–L967` | `src/backdoor.cpp:L972–L1008` |
| `static bool administrarPermisoAdministrativo(bool& permiso, int& respuesta, int nivelAcceso)` | `src/backdoor.cpp:L969–L1003` | `src/backdoor.cpp:L1010–L1044` |
| `static bool leerConfirmacionBackDoor(int& respuesta, bool permitirSalida)` | `src/backdoor.cpp:L1007–L1034` | `src/backdoor.cpp:L1048–L1077` |

Este mapa prevalece para las ubicaciones actuales, sin reescribir las tablas fechadas anteriores. `varios.cpp`, `pantalla.cpp` y las cabeceras permanecen intactos. [Decisión normativa](../DIRECTIVAS.md); [aceptación manual histórica y pendientes](../incidencias/REGISTRO_FINALIZACION_V14.md). El único informe externo incluye el inventario, el porcentaje de correspondencia y la lista de comprobaciones: `/workspace/INFORME_IMPLEMENTACION_OBS_P4_07_A_11_20261223.txt`.
