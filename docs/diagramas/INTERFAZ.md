> **[Sodoku C++ v0.9.5](../NOTAS_v0.9.5.md) · 29/12/2026 · DIRECTIVAS v1.7.** Las secciones fechadas previas documentan versiones anteriores.

UI-NAV distingue Build de la fecha de publicación. La referencia histórica a la fecha fija corresponde a versiones anteriores.

> **Revisión vigente OBS-P4-07 a 11 — 23/12/2026.** Programa v0.9.4; DIRECTIVAS v1.6. Los cambios nuevos se verificaron automáticamente y su aceptación manual sigue pendiente. El autor validó la base `3f0dd77` en Zorin OS y Windows 11 entre el 21 y el 22/12/2026; esa evidencia no certifica los cambios nuevos ni el script para PowerShell 5.1. Se conservan 15 incidencias cerradas y 5 pendientes, sin publicación. Las secciones fechadas anteriores mantienen su carácter histórico.

# Interfaz de consola y navegación — Sodoku C++ v0.9.5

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
- Fuentes técnicas: los dos TXT históricos anteriores y, para la actualización local A+B de `[18]` sobre `main` `5f82994`, el [informe incremental del 26/11/2026, §1–2, L5–L36](../informes/INFORME_INCREMENTAL_BACKDOOR_18_AB_20261126.txt#L5-L36). Las referencias H conservan sus líneas históricas; I aporta la correspondencia actual de `varios.cpp`, con firmas y relaciones conservadas ([I §3–5, L108–L253](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L108-L253)). La revisión local C y la evidencia manual de Zorin se documentan en el [informe C, §1–3, L5–L45](../informes/INFORME_INCREMENTAL_BACKDOOR_18_C_REVISION_ZORIN_20261126.txt#L5-L45).
- Evidencia complementaria **N**: [AUD-12, §2–3, L32–L93](../informes/INFORME_INCREMENTAL_AUD12_BACKDOOR_17.txt#L32-L93), para `[17]`. **AB** y **C** identifican los informes de `[18]` citados arriba; los resultados manuales anteriores no acreditan la integración actual.
- Integración histórica de `[17]` y `[18]`: publicada en `ad8f06c13ae40d2659453a6a36cda9e79acff549`, base `a319687498754daab470ae0749254b43590ce212`. Las notas de INT-D01–INT-D06 y las fases aprobadas se conservan como antecedentes; la implementación y el cierre de BD-01 se identifican por separado.

**COMPROBADO ESTÁTICAMENTE** identifica un camino o una asignación descritos por los informes. No acredita ejecución, comportamiento de una terminal ni exhaustividad de todas las combinaciones. **PENDIENTE** conserva los riesgos, la información no transcrita y los controles que necesitan verificación. Los nombres de vistas de este documento son identificadores documentales, no símbolos agregados al programa ([H §0, L39–L58](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L39-L58)).

**BD-01 — cierre formal aprobado el 01/12/2026. Commit validado: `e7eb362374e95b62f75fe529415673d9d73d7bfc`; base de implementación: `ad8f06c13ae40d2659453a6a36cda9e79acff549`.** La autenticación admite exclusivamente SuperUsuario (resultado `2`) o rechazo/EOF (`-1`); no muestra contraseñas y valida la entrada numérica completa. Se conservan los niveles internos y sus guardias. EOF se protege únicamente en autenticación, opción principal, opción general de BackDoor y lectura de fila. Los grupos A–F quedan fuera de aceptación y registrados en [INC-EOF-01](../incidencias/INC-EOF-01.md), prioridad **ALTA**, **PENDIENTE**. Los 19 pendientes históricos se conservan; la incidencia nueva es independiente (20 registros pendientes en conjunto). BD-01 no corrige ARQ-01. Verificación del 01/12/2026: 69 casos automatizados aprobados, 64 con comparación directa del estado en funciones reales y 5 sobre la aplicación completa; compilación GCC C++17 sin advertencias. Los 35/35 diagramas Mermaid están validados y las firmas y declaraciones son compatibles. El autor confirmó el 01/12/2026 las 22/22 comprobaciones manuales satisfactorias y la compilación en Zorin OS correcta, sin errores ni advertencias; esta evidencia manual fue comunicada por el autor, no ejecutada por Codex en Zorin. BD-01 queda cerrada al 100 %, implementada, probada y aprobada dentro de su alcance acotado.

## 1. Alcance de las maquetas

Las cajas monoespaciadas son **maquetas documentales**, no capturas ni reproducción literal de `cout`. Solo los elementos y las reglas citados se presentan como comprobados estáticamente. Bordes, alineación, espacios, rótulos explicativos, `cij` y campos entre `<...>` son convenciones de esta maqueta. No se atribuyen esos caracteres al programa.

Los TXT no transcriben íntegramente cada menú, prompt, color, tecla de retorno ni pantalla. Esos detalles permanecen **PENDIENTES DE VERIFICACIÓN**. No se consulta el código para completarlos, no se ejecuta el juego y no se sustituye la evidencia por una interfaz supuesta ([H §0, L39–L58](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L39-L58); [H §13, L1614–L1620](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1614-L1620)).

## 2. UI-01 — Menú principal, esquema de rutas conocidas

Evidencia: [H §7.1–7.3, L1057–L1083](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1057-L1083); [H §3, L281–L307](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L281-L307); [H §10, L1357–L1359](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1357-L1359); [H §11, L1434–L1437](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1434-L1437). Los números mostrados están documentados; los rótulos describen la función sin afirmar el texto literal del menú.

```text
+-----------------------------------------------------------+
| SODOKU C++ v0.9.4 — MAQUETA DOCUMENTAL                    |
| Créditos / marca de versión: <texto no transcrito aquí>   |
+-----------------------------------------------------------+
| [1] Ingreso manual [TABLERO LIBRE] (si corresponde)       |
| [2] Ingreso competitivo                                   |
| [3] Limpieza explícita del menú                           |
| [4] Consulta de rankings                                  |
| [5] Carga de una partida                                  |
| [6] Guardado de una partida                               |
| [7] Validar: invalido, incompleto o completo              |
| [8] Resolución automática con guardia y confirmaciones    |
| [9] Creditos mediante autor()                             |
| [10] Fijación pública de celdas                           |
+-----------------------------------------------------------+
| Otras rutas existentes: configuración de Game Over,       |
| BackDoor y salida. Sus números/textos no se reconstruyen. |
+-----------------------------------------------------------+
```

En el informe histórico, `autor()` presentaba versión, créditos y tiempo calculado desde una fecha fija. El incremental registra cambios de créditos sin transcribir su contenido; la maqueta conserva ese límite. No se atribuye una fecha de compilación real a la marca de versión ([H §3, L479–L485](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L479-L485); [H §1, L62–L70](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L62-L70); [I §1, L29–L46](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L29-L46)).

Entrar a `[1]` conserva el contexto competitivo de los datos existentes. `[7]/[9]` no se muestran como funcionalidades terminadas. La fijación pública `[10]` y la herramienta administrativa `[20]` tienen alcances de acceso distintos; no se elimina esa diferencia al dibujar ([H §7.2, L1063–L1069](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1063-L1069); [H §10, L1357–L1361](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1357-L1361)).

## 3. UI-02 — Tablero 9 × 9, máscara y celdas fijas

Evidencia: [H §3, L154–L179](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L154-L179); [H §3, L452–L472](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L452-L472); [H §6, L973–L984](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L973-L984); [H §6, L1043–L1050](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1043-L1050).

`cij` identifica simbólicamente una celda de la maqueta, no un valor guardado, un símbolo nuevo del programa ni un Sudoku de prueba. Se muestran nueve filas y nueve columnas, separadas en subcuadros; la disposición visual real queda sin certificar.

```text
MAQUETA: coordenadas lógicas, no impresión literal del programa
           1   2   3     4   5   6     7   8   9
        +-------------+-------------+-------------+
  1     | c11 c12 c13 | c14 c15 c16 | c17 c18 c19 |
  2     | c21 c22 c23 | c24 c25 c26 | c27 c28 c29 |
  3     | c31 c32 c33 | c34 c35 c36 | c37 c38 c39 |
        +-------------+-------------+-------------+
  4     | c41 c42 c43 | c44 c45 c46 | c47 c48 c49 |
  5     | c51 c52 c53 | c54 c55 c56 | c57 c58 c59 |
  6     | c61 c62 c63 | c64 c65 c66 | c67 c68 c69 |
        +-------------+-------------+-------------+
  7     | c71 c72 c73 | c74 c75 c76 | c77 c78 c79 |
  8     | c81 c82 c83 | c84 c85 c86 | c87 c88 c89 |
  9     | c91 c92 c93 | c94 c95 c96 | c97 c98 c99 |
        +-------------+-------------+-------------+
  MATRIZ: valores actuales        CELDAFIJA: protección
  MASCARA: fila / columna / intersección del ingreso
```

Comprobado: `DibujarPantalla()` representa tablero, fijas, máscara y números agotados. `limpiarMascara()` rellena con guiones y `marcarInterseccion()` usa `?`; no se inventan colores o glifos para representar un cero, una celda fija o una selección. El título de `mostrarMatriz()` es recibido por parámetro; los TXT no transcriben todos sus valores y no permiten garantizar aquí un literal para la carga terminada.

## 4. UI-03 — Ingreso y dificultad

Evidencia: [H §3, L196–L215](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L196-L215); [H §7.5, L1097–L1110](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1097-L1110); [H §3, L328–L338](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L328-L338). Los títulos de campos son explicativos.

```text
INGRESO — MAQUETA
  Para cancelar el ingreso, introduzca un número fuera del rango. No suma intentos fallidos.
  Ingrese la fila (1 a 9): <entrada>
  Para cancelar el ingreso, introduzca un número fuera del rango. No suma intentos fallidos.
  Ingrese la columna (1 a 9): <entrada>
  Ingrese valor (1-9, 99 = cancelar): <entrada>

DIFICULTAD — MAQUETA
  Elegir: <opción 1, 2 o 3>
  Cancelar selector: 0

GAME OVER — MAQUETA DE SU CONFIGURACIÓN
  endGame: <entero positivo>
  Cancelar configuración: 0
```

| Campo o situación | Regla comprobada | Límite de la maqueta |
| --- | --- | --- |
| Fila / columna | `98` con `cin.good()` retorna `BACKDOOR` antes del rango; `0` conserva `ERROR_SALIR`; extracción o rango inválidos conservan `CANCELAR`. | Solo se amplía 98: 99 sigue fuera de rango en estos campos. No implica cobertura EOF adicional. |
| Valor | Reconoce `98`, `99` y `0`; el comando 99 no incrementa fallos por sí mismo. | El código no se presenta como credencial de acceso: la autenticación de BackDoor sigue siendo independiente. |
| Celda fija | Conserva el rechazo antes de VALOR. FILA/COLUMNA admiten 98 sin seleccionar una celda modificable. | El acceso administrativo no habilita una escritura ordinaria sobre la fija. |
| Celda ocupada | Puede cancelar o borrar; el borrado modifica el tablero y retorna `CANCELAR`. | Cancelar una operación no equivale siempre a conservar todos los datos. |
| Error lógico | Incrementa `intentosFallidos` en la rama correspondiente. | No se cuenta igual un error de formato, cancelación o salida. |
| Jugada aceptada | `OK` retorna fila/columna/valor por referencia; el llamador escribe. | En manual no se comprueba victoria; en competitivo sí se compara tras `OK`. |

La traducción de `IngresoStatus` a navegación está en [FLUJOS.md](FLUJOS.md). La enumeración pública tiene `OK`, `CANCELAR`, `BACKDOOR` y `ERROR_SALIR` ([H §6, L1037–L1041](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1037-L1041)). La dificultad interna 0..2, el encabezado persistido `Nivel:0/1/2/3` y el nivel administrativo 0/1/2 son conceptos distintos.

## 5. UI-04 — Confirmaciones de ingreso y resolución

Evidencia: [H §7.3, L1071–L1083](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1071-L1083); [H §7.9, L1152–L1164](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1152-L1164). Las frases siguientes son rótulos documentales, no citas literales del programa.

```text
[2] TABLERO COMPLETO — MAQUETA
  Completitud: sin ceros y coincidencia MATRIZ / SOLUCION
  Si no hay modoPruebasHabilitado: ingreso denegado
  Si hay permiso: confirmación S/N
  N / respuesta distinta de S/s: conservar estado de esa rama
  S/s: nivel existente o selección; ingreso por la ruta documentada

[8] RESOLUCIÓN AUTOMÁTICA — MAQUETA
  Primero: guardia de modo competitivo y permiso administrativo
  Camino permitido: consumir permiso de resolución
  Confirmación inicial: aceptar o cancelar
  Si se acepta: resolver copia y animar si se obtiene solución
  Confirmación final de sobreescritura: S/N
    N: restaurar MATRIZ original
    S: sincronizar SOLUCION y asignar las banderas documentadas
```

No se presenta una pregunta S/N de pruebas sin la condición de permiso correspondiente. El permiso de `[8]` ya está consumido al cancelar cualquiera de sus confirmaciones. Completar o cargar el tablero no equivale a una victoria inmediata: la ruta competitiva compara después de una jugada `OK`.

## 6. UI-05 — Selección de archivo y resultado de carga/guardado

Evidencia: [H §7.7–7.8, L1124–L1150](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1124-L1150); [H §8, L1201–L1228](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1201-L1228); [H §12.5, L1556–L1560](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1556-L1560).

```text
CARGA — MAQUETA
  Directorio: <directorio de trabajo del proceso>
  Archivos candidatos: <nombres con patrón YYYYMMDD-HHMMSS.txt>
  Orden: alfabético
  Selección/cancelación: <mecanismo del programa; literal no transcrito>

  Candidato valido con contexto anterior:\n  Hay una partida en curso. Si cargás una partida guardada, se reemplazará la actual. ¿Deseás continuar? (S/N):\n  N/EOF/invalida: conservar contexto; S: aplicar candidato\n  Rechazo: <mensaje operativo>; globales previas de partida conservadas
  Aceptada parcial: datos aplicados, esperando ingreso desde menú
  Aceptada completa: mostrar tablero terminado y retornar

GUARDADO — MAQUETA
  Competitivo: requiere nivelCargado válido entre 0 y 2
  Archivo de salida: <nombre generado con fecha y hora locales>
  Datos: Nivel, MATRIZ, CELDAFIJA y bloque interno
  Resultado: exito solo tras escritura/publicacion; fallo conserva archivo previo
```

Los nombres no se restringen a 2025 ni al año actual. El patrón del nombre no valida por sí mismo la fecha real; paquete 3 lista solo archivos regulares y controla errores. No se usan partidas originales en estas maquetas.

La carga puede mostrar información de estadísticas según la presencia del bloque interno, no simplemente según que los intentos sean positivos o la bandera de resolución sea `true`. No se inventa aquí un literal de banner. Una partida «antigua» solo es compatible si satisface la cabecera `Nivel` y las matrices requeridas. Paquete 3 condiciona el exito a escritura y publicacion correctas; ARQ-07/16 siguen pendientes de cierre manual.

## 7. UI-06 — Rankings y final de una partida

Evidencia: [H §7.6, L1112–L1122](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1112-L1122); [H §7.10, L1166–L1177](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1166-L1177); [H §8.3, L1230–L1237](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1230-L1237); [H §11, L1447–L1453](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1447-L1453).

```text
RANKING — MAQUETA DE DATOS, SIN RESULTADOS REALES
  Dificultad interna: <0 / 1 / 2>
  Hasta cinco entradas por dificultad
  Campos ilustrados: <iniciales>  <fallos>  <duración activa acumulada congelada>
  <entradas existentes o convención de vacíos del programa>

VICTORIA TRAS JUGADA — MAQUETA
  <estadísticas>
  Iniciales: <exactamente tres caracteres; conversión a mayúsculas>
  <carga, actualización, guardado y presentación del ranking>

GAME OVER — MAQUETA
  Condición: endGame > 0 e intentosFallidos >= endGame
  <resumen y acumulación de duración>
  <pausa y retorno; tablero y fallos se conservan>
```

Las columnas ilustradas proceden del modelo de datos, no de una transcripción completa de la tabla impresa. `ScoreEntry` contiene además nivel, errores permitidos y timestamp. `mostrarScores()` detiene la presentación al encontrar la convención `erroresFallidos==INT_MAX`.

La consulta del menú principal `[4]` muestra tres dificultades y no crea el archivo ausente; recarga memoria y pausa desde el menú. La victoria conserva el requisito de exactamente tres caracteres; P2 conserva el filtro ASCII alfanumerico completo y sus validaciones aprobadas. Las horas y el tiempo acumulado no se dan por verificados en Windows/Zorin.

## 8. UI-07 — BackDoor sin contenido de autenticación

Evidencia: [H §3, L443–L451](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L443-L451); [H §7.11, L1179–L1187](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1179-L1187); [H §10, L1340–L1368](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1340-L1368). La caja no reproduce el menú de ningún nivel ni indica que todas las opciones se anuncien a todos los usuarios.

```text
ACCESO ADMINISTRATIVO — VISTA DOCUMENTAL
  <contenido de autenticación y pantallas sensibles omitidos>
  Resultado público BD-01: SuperUsuario (2), o rechazo/EOF (-1)

HERRAMIENTAS PÚBLICAMENTE DESCRITAS — NO ES MENÚ LITERAL
  [15] Borrar ranking                 guardia: nivel >= 2
  [16] Exportar CSV                   sin guardia local documentada
  [17] Mostrar solución               guardia: nivel >= 2
  [18] Habilitar permisos de pruebas  guardia: nivel >= 1
  [20] Fijar celdas ocupadas          guardia: nivel >= 2
  [100] Terminar proceso              guardia: nivel >= 2
  [11] Desfijar celda por coordenada  guardia: nivel >= 2
  [14] Asignar puntaje manual         visible, en desarrollo, reservado
  [19] Eliminacion individual futura  oculta y reservada, sin operacion
```

`[15]/[20]` pueden alcanzar sus `case` aun estando ocultas; las guardias operan antes del borrado/fijación. `[15]` autorizado confirma S/N y retorna al llamador; `[20]` usa `break` y redibuja el submenú. `[100]` autorizado termina el proceso.

En la integración local, `[17]` conserva la corrección AUD-12: se anuncia y se permite únicamente al nivel 2. El menú dice `[ 17  ] Mostrar Matriz Resuelta`; no hay mensaje ni validación de doble factor ([informe incremental AUD-12, §2, L32–L57](../informes/INFORME_INCREMENTAL_AUD12_BACKDOOR_17.txt#L32-L57)). `[16]` conserva el comportamiento registrado sin aplicar una corrección de permisos por conveniencia de la maqueta. No se transcriben credenciales, nombres de variables de autenticación, claves, valores de acceso ni la pantalla que los expone.

**Antecedente de `[18]` hasta `ad8f06c` — textos A+B y visibilidad C**: los textos literales proceden de A+B sobre `main` `5f82994` ([AB §3, L38–L56](../informes/INFORME_INCREMENTAL_BACKDOOR_18_AB_20261126.txt#L38-L56)); la incorporación del anuncio al menú de nivel 1 procede de C sobre `e121e5e` ([C §1, L5–L12](../informes/INFORME_INCREMENTAL_BACKDOOR_18_C_REVISION_ZORIN_20261126.txt#L5-L12)):

- Menú de niveles 1 y 2: `[ 18  ] Habilitar permisos administrativos para pruebas ([2] y [8]).`
- Primer mensaje: `Permiso habilitado para solicitar ingreso de pruebas en [2] cuando el tablero esté completo.`
- Segundo mensaje: `Permiso habilitado para un intento de [8] en contexto competitivo; se consume incluso si se cancela.`

BD-01 mantuvo esos menús internos y sus guardias como compatibilidad; la entrada normal solo autentica nivel 2. BD-02.1 sustituye los menús internos 0/1 por las salidas reservadas indicadas debajo, conservando las guardias de las herramientas. Los ensayos anteriores de perfiles 0/1 son evidencia histórica, no accesos públicos vigentes.

Los mensajes anuncian permisos, sin dar por realizadas esas operaciones. Como antecedente de la integración, C anunciaba `[18]` en niveles 1 y 2, oculta y denegada en nivel 0. En BD-02.1 su anuncio solo permanece en el menú de nivel 2 (`src/backdoor.cpp:93`); los niveles 0/1 retornan antes de cualquier herramienta. La guardia de `[18]` sigue siendo `nivelAcceso >= 1`. Los textos de A+B, las pausas y la vida de los permisos permanecen intactos ([informe C, §1, L5–L12](../informes/INFORME_INCREMENTAL_BACKDOOR_18_C_REVISION_ZORIN_20261126.txt#L5-L12)).

**BD-02.1 — salida interna reservada publicada y validada en `43ffc871e12138d63b7c61d11643f07340ed976e`, cierre aprobado el 01/12/2026; base `67779d2`.** Si una llamada interna pasa directamente 0 o 1, se muestra exclusivamente la identificación correspondiente y el error, seguido de la pausa existente de `mostrarError()`; después se retorna al llamador sin selector. Los textos literales son:

```text
BACKDOOR - Nivel 0 (Usuario Inicial)
Nivel de acceso deshabilitado.
Presione Enter para continuar...
```

```text
BACKDOOR - Nivel 1 (Usuario Medio)
Nivel de acceso deshabilitado.
Presione Enter para continuar...
```

Ubicaciones: `src/backdoor.cpp:55–64`, `src/archivos.cpp:30–35` y `src/varios.cpp:106–111`. No se agrega una pausa: se reutiliza la del helper, sin garantizar cuántos Enter consume ni resolver EOF. El menú de SuperUsuario (`src/backdoor.cpp:65–97`), la autenticación y la visibilidad de `[98]` no cambian. UI-NAV conserva la ruta autenticada nivel 2. Evidencia de implementación y propuesta histórica de pruebas: [informe incremental BD-02.1](../informes/INFORME_INCREMENTAL_BD_02_01_20261201.txt).

**Cierre de BD-02.1 aprobado el 01/12/2026: 100 % dentro de su alcance.** Commit validado `43ffc871e12138d63b7c61d11643f07340ed976e`. [Validación funcional, L19–L26](../informes/INFORME_VALIDACION_FUNCIONAL_BD_02_01_20261201.txt#L19-L26): 28/28 casos aislados aprobados, 0 fallidos; P08 conserva estados y datos en esas mismas 28/28 invocaciones. P04–P07 no se ejecutaron en esa batería. Las 5/5 comprobaciones manuales en Zorin fueron confirmadas por el autor, sin asignarlas a P04–P07. Compilación sin errores ni advertencias; firmas compatibles 100 %, Mermaid 35/35 y reducción de 31 líneas. El menú de SuperUsuario mantiene su verificación estática. Los 35 bloques no cambian en este cierre; se conservan INC-EOF-01 ALTA/PENDIENTE y las 19 observaciones históricas. El informe se incorpora íntegro como evidencia previa al cierre; sus notas finales describen aquella sesión.

**BD-02.2.A y Windows — revisión local, base `16fd1c4cb85fb2072f860231a28edd88747f8552`, 01/12/2026.** Se conserva la presentación de las cuatro vistas de `CELDAFIJA`: encabezado de columnas, separador y coordenadas, con `'F'` en [2] y `'1'` en [8]/[11]/[12], más `'.'` para celdas libres. Solo ese dibujo común se delega en `static void mostrarCeldasFijas(char simboloFija)` (`src/backdoor.cpp:48–65`), desde `161/290/396/436`; títulos específicos, colores, pausas, confirmaciones y cambios de celdas permanecen en sus cases. La equivalencia se verificó estáticamente, sin ejecutar el juego; la comparación visual en OMEN/Windows 11 queda pendiente. El cambio de `max` en la lectura general (`131`) conserva la recuperación existente. Niveles reservados actuales `74–83`, menú de SuperUsuario `84–116`; los mapas y pruebas anteriores conservan sus propios commits y no validan esta revisión. Evidencia: [informe incremental](../informes/INFORME_INCREMENTAL_BD_02_02_A_20261201.txt#L75-L198).

La incidencia **INC-5C48CD4-01** permanece separada: los TXT no permiten asignar su doble salida a un `case` concreto ni declararla reproducida o duplicada de ARQ-14 ([I §8, L298–L322](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L298-L322)).


### BD-02.4.C — pantalla histórica aprobada de permisos, conservada como antecedente

Implementación del 03/12/2026, base `a422500`, publicada en `850ee79f518a7e2ebba56508556761cabbf519a3`; cierre aprobado el 04/12/2026; [informe de implementación BD-02.4.C](../informes/INFORME_IMPLEMENTACION_BD_02_04_C_20261203.txt#L1-L80). El menú general y la guardia de `[18]` permanecen intactos; solo SuperUsuario alcanza herramientas por autenticación normal.

```text
========================================
       PERMISOS ADMINISTRATIVOS
========================================
[ 1 ] Habilitar ingreso a tablero resuelto
[ 2 ] Habilitar resolución automática
[ 3 ] Habilitar ambos permisos
[ 0 ] Volver al BackDoor
========================================
Seleccione una opción:
```

1 muestra únicamente el primer mensaje de A+B y concede P; 2 solo el segundo y concede R. Ambas preservan el otro permiso y S. 3 conserva ambos mensajes y las asignaciones conjuntas con S=false. Conceder no inicia el juego ni resuelve; después de una llamada a pausa se vuelve al menú BackDoor. 0 interno no cambia banderas ni agrega pausa, y no abandona el BackDoor. Su 0 general sí vuelve al contexto llamador.

El selector rechaza texto, sufijos, desbordamientos y números fuera de 0–3, incluido 100; mostrarError incluye una pausa y permite reintentar. EOF antes de completar la línea retorna del BackDoor sin concesión ni pausa. Se mantienen los riesgos del helper después de una selección válida, sin garantía universal del número de Enter. R concedido desde manual/competitivo se revoca al retornar al principal. El autor aprobó esta pantalla y el funcionamiento de C en Zorin OS, Dell Latitude 3410, el 04/12/2026. Es evidencia comunicada para este commit, no una extrapolación de A+B/C. La observación funcional M02 sobre administrar estados/revocación se trata como evolución BD-02.4.D, solo en diseño, sin alterar la pantalla implementada durante este cierre.

## 9. UI-08 — Mensajes y pausas

Evidencia: [H §3, L348–L355](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L348-L355); [H §7.12, L1189–L1197](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1189-L1197); [I §3, L121–L129](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L121-L129); [H §11, L1440–L1453](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1440-L1453).

```text
MENSAJE OPERATIVO — MAQUETA
  <texto de error, resultado o confirmación de la rama>
  <aviso de pausa cuando corresponde>
  <lectura de entrada pendiente y/o Enter según el contexto>
```

En BD-01, una contraseña numérica incorrecta o una línea inválida terminada normalmente produce un único aviso de rechazo y una pausa de autenticación, también desde el menú principal. `0000` es rechazo, nunca cancelación. EOF detectado antes de esa pausa retorna sin conceder acceso; si el EOF se descubre durante la pausa se retorna -1 y no se abre el BackDoor. El helper compartido no cambia y sus otros usos siguen pendientes en [INC-EOF-01](../incidencias/INC-EOF-01.md). Las pruebas aisladas verifican llamadas/mensajes y estado. El autor confirmó 22/22 comprobaciones manuales satisfactorias de BD-01 en Zorin OS sobre `e7eb362374e95b62f75fe529415673d9d73d7bfc`, con aprobación del 01/12/2026. Ese cierre se limita a BD-01 y no resuelve INC-EOF-01 ni amplía la evidencia histórica de otras revisiones.

`mostrarError()` presenta color, restaura color y llama a `MSGPAUSA()`, incluso en algunos resultados exitosos. En `5c48cd4`, `MSGPAUSA()` está en `src/varios.cpp:106–111`; `ignore()` y `get()` dependen del contenido pendiente del stream. No se garantiza un único Enter para cualquier operación. Se conserva la retirada autorizada de las tres llamadas redundantes en `[15]/[20]`, sin uniformar los demás caminos.

En la revisión local A+B, `[18]` realiza una llamada a pausa por rama: los niveles 1/2 muestran los mensajes, restauran color y llaman a `MSGPAUSA()`; el nivel 0 conserva el error existente y la pausa interna de `mostrarError()`, sin una pausa adicional posterior. Los helpers no cambian. La cantidad de Enter depende de `cin`; la causa de dos avisos percibidos en una rama permitida sigue pendiente de correlación ([informe incremental A+B, §5, L82–L96](../informes/INFORME_INCREMENTAL_BACKDOOR_18_AB_20261126.txt#L82-L96)).

**Evidencia manual anterior de `[18]`, no validación de esta integración.** El usuario reportó en Zorin OS: nivel 0 denegado con una pausa; niveles 1 y 2 permitidos, con ambos mensajes correctos y una pausa. Se conservan como pruebas aprobadas por el usuario para acceso, mensajes y pausas de aquella revisión; no fueron ejecutadas por Codex. No se indicó SHA del binario probado ni comprobación del nuevo anuncio de C, por lo que esa visibilidad queda pendiente de prueba específica ([C §2, L25–L33](../informes/INFORME_INCREMENTAL_BACKDOOR_18_C_REVISION_ZORIN_20261126.txt#L25-L33)). Esos resultados y la conformidad previa con `[17]` no acreditan el funcionamiento del conjunto `[17]` + `[18]`; no se ejecutaron pruebas funcionales de la integración local.

El TXT C menciona `INFORME_INCREMENTAL_BACKDOOR_18_VISIBILIDAD_C_20261126.txt` como antecedente externo ([C L21–L22](../informes/INFORME_INCREMENTAL_BACKDOOR_18_C_REVISION_ZORIN_20261126.txt#L21-L22)). Ese archivo no forma parte de los informes versionados de esta integración: no se incorpora ni se usa para ampliar la evidencia disponible. Se conserva íntegra la mención histórica en C.

**ARQ-14 — evidencia manual adicional del 02/12/2026.** El autor reportó doble Enter durante recorridos de ingreso y cancelación en Zorin OS al validar `1b27c5801cdb23c13d3969ea01be962d4dd415d7`. `MSGPAUSA()` se considera un posible origen, **PENDIENTE DE VERIFICACIÓN**. No se confirmó el estado de `cin`, la causa ni una duplicación de llamadas o mensajes de pausa; no se equiparan dos pulsaciones con dos llamadas. Se amplía ARQ-14 y se conservan los 19 pendientes, sin crear otro registro ni declarar duplicada INC-5C48CD4-01. El cierre BD-02.3.A no resuelve ARQ-14. Antecedente documental, no diagnóstico nuevo de este recorrido: [H06 del diagnóstico BD-02.3, L493–L499](../informes/INFORME_DIAGNOSTICO_BD_02_03_INC_JUG_02_20261202.txt#L493-L499).

## 10. UI-09 — Navegación desde el menú principal

## Reanudación y persistencia — cierre aprobado el 02/12/2026

Base `2a69a16a51a24868323cdd3bfd9589104399dffc`. [2] conserva la oferta de reanudación a lo largo de cinco ciclos consecutivos en cada dificultad; 0 dentro del juego suspende y mantiene el estado. N a la oferta descarta antes de iniciar otro tablero. Una nueva generación reconstruye las pistas y deja cero vacías fijas; las fijaciones administrativas posteriores se conservan al reanudar y cargar. No se cambia BackDoor, su autenticación, permisos, textos ni el auxiliar visual.

El guardado/carga se probó en procesos independientes con modificaciones y una fijación vacía: coinciden MATRIZ, SOLUCION, CELDAFIJA, dificultad e intentos. La carga no normaliza esas marcas. Legado compatible sin bloque interno, resueltas e inválidas se probaron por separado, sin generación de tableros. **Tiempo persistido no restaurado:** el guardado sigue escribiendo duración 0 y la carga ignora esos tiempos. Las pruebas controladas de Linux y tres ejecuciones de la aplicación completa no constituyen validación manual de la interfaz Windows. UI-NAV no cambia. [Informe](../informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L162-L226).

### UI-NAV. Navegación funcional desde el menú, sin reset implícito

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.1–7.11, L1057–L1187](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1057-L1187).

```mermaid
flowchart LR
    menu["Menú principal"] --> manual["[1] Libre; competitivo requiere [2] o limpiar"]
    menu --> juego["[2] S reanuda o ingresa a pruebas; N o nueva va a dificultad"]
    menu --> ranking["[4] Rankings"]
    menu --> carga["[5] Carga"]
    menu --> guarda["[6] Guardado"]
    menu --> consulta["[7] Consulta invalido, parcial o completo"]
    menu --> creditos["[9] Créditos, compilación y estado de publicación. Una pausa"]
    consulta --> menu
    creditos --> menu
    menu --> resolver["[8] Resolución"]
    menu --> acceso["Acceso administrativo desde menú"]
    acceso -->|"Solo nivel 2"| admin["BackDoor"]
    acceso -->|"Rechazo o EOF de autenticación"| menu
    admin -->|"return normal o EOF/bad en campos internos"| menu
    admin -->|"100 completo en selector o confirmacion; nivel mayor o igual a 2"| fin["Proceso terminado"]
    admin -->|"[20] con marcas previas"| vistaAdmin["Misma vista de valores sin MASCARA; no mapa F/punto"]
    vistaAdmin --> pendientesAdmin{"Hay celdas ocupadas libres"}
    pendientesAdmin -->|"No"| noOpAdmin["Aviso único y pausa; BackDoor sin fijación"]
    noOpAdmin --> admin
    pendientesAdmin -->|"Sí"| preguntaAdmin{"Pregunta estándar S/N; 100 solo nivel mayor o igual a 2"}
    preguntaAdmin -->|"S fija; N no cambia; retorno existente"| admin
    preguntaAdmin -->|"100 completo autorizado"| fin
    admin -->|"[10] editor"| editorVista["Valores blanco/verde/F/guion; borrar fija conserva F; triple 0 0 0"]
    editorVista -->|"Salida local"| admin
    admin -->|"[12]"| sn12{"S/N; vía adicional 2 = Salir"}
    sn12 -->|"S desfija; N conserva con pausa; 2 sin pausa"| admin
    admin -->|"[18] permitido"| permisos["Permisos administrativos: 0/1/2/3"]
    permisos -->|"0 sin pausa"| admin
    permisos -->|"Individual: operar o N; conservar S; pausa; N2"| permisos
    permisos -->|"3"| conjunto["Administración conjunta: 1/2/0"]
    conjunto -->|"1 o 2: solo P/R; resultado y pausa; N2"| permisos
    conjunto -->|"0 sin pausa"| permisos
    conjunto -->|"EOF incompleto; contexto de esta vista"| menu
    permisos -->|"EOF antes de línea completa; contexto de esta vista"| menu
    manual -->|"Retorno normal o EOF/bad en cualquier campo"| menu
    juego -->|"Retorno normal o EOF/bad en cualquier campo"| menu
    juego -->|"Victoria con ranking mostrado y pausa"| hayPV{"P o R activo"}
    hayPV -->|"No"| menu
    hayPV -->|"Si"| snPV{"Desactivar permisos S/N completo"}
    snPV -->|"S: solo P/R=false"| menu
    snPV -->|"N o EOF/bad: conservar"| menu
    snPV -->|"Invalida"| pausaPV["Error y una pausa; repetir pregunta"]
    pausaPV --> snPV
    menu -->|"[10] fijacion masiva"| fijasPV{"Existen fijas"}
    fijasPV -->|"No"| fijarPV["Fijar ocupadas sin borrar marcas"]
    fijasPV -->|"Sí"| vistaPV["Mostrar valores: blanco fijo, verde libre, F vacía fija, guion libre"]
    vistaPV --> pendientesPV{"Hay celdas ocupadas libres"}
    pendientesPV -->|"No"| avisoPV["Todas las celdas con números ya están fijadas; una pausa; sin cambios"]
    avisoPV --> menu
    pendientesPV -->|"Sí"| advertirPV["Advertir conservación; pregunta estándar S/N"]
    advertirPV -->|"S"| fijarPV
    advertirPV -->|"N, invalida o EOF: sin fijar"| menu
    fijarPV --> menu
    ranking --> menu
    carga -->|"P3: validar candidato y confirmar S/N si existe contexto"| menu
    guarda --> menu
    resolver --> menu
    menu -->|"EOF/bad en opcion principal"| fin
permisos -->|"100 en selector o S/N; nivel mayor o igual a 2"| fin
    conjunto -->|"100 completo; nivel mayor o igual a 2"| fin
```

Es una proyección de rutas desde el menú, no un inventario de todas las salidas. BackDoor también se invoca desde los modos manual y competitivo y retorna a su llamador; esas rutas se describen en [FLUJOS.md](FLUJOS.md). Los efectos sobre banderas se separan en [ESTADOS.md](ESTADOS.md). Volver al menú no borra automáticamente tablero, modo o intentos.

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

## Revisión manual propuesta, no ejecutada

- Contrastar textos, orden de opciones, títulos, glifos, máscaras, colores y alineación con una ejecución autorizada en Zorin y Windows; conservar la distinción entre maqueta y captura.
- Registrar campo exacto, mensajes, recuperación de entrada y número de Enter en errores, confirmaciones y retornos, sin asumir que todos los helpers pausan igual.
- Revisar tablero completo, estadísticas, iniciales y ranking sin aceptar una victoria solo por el texto de la pantalla.
- Precisar la opción y secuencia de la incidencia nueva antes de relacionarla con ARQ-14.

Fuente: [H §13–14, L1614–L1652](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1614-L1652); [I §8, L298–L322](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L298-L322). Los detalles no transcritos por los informes permanecen pendientes; no se suplen con lectura del código.

## Verificación de esta entrega

Se comprobaron los enlaces, la correspondencia de los elementos públicos con los TXT y el diagrama de navegación. Las maquetas no contienen datos de partidas/rankings reales ni material de autenticación.

**Mermaid 11.12.1: sintaxis y renderizado SVG validados localmente en Chromium para el diagrama de este documento.**

No se compila ni se ejecuta el juego o un ejecutable de prueba. No se modifican los TXT, los documentos existentes, el código, las partidas ni los rankings. La Fase C fue revisada y aprobada; su publicación en `docs/diagramas-sodoku` está autorizada.

**Cierre ARQ-01 e INC-JUG-01 aprobado el 02/12/2026. Commit validado: `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** El autor confirmó en Zorin OS más de cinco reanudaciones sin regenerar, conservación de tablero/dificultad/celdas fijas, fijación administrativa de vacías, protección de fijas, nuevas partidas sin marcas heredadas y guardado/recuperación de MATRIZ, SOLUCION y CELDAFIJA. Esta validación manual fue comunicada por el autor; complementa los resultados aislados del [informe de implementación](../informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L138-L226), que se conserva íntegro como evidencia previa al cierre. Los problemas de tiempos acumulados y persistidos, la doble generación y las restantes incidencias continúan pendientes. No se modifica el formato de partidas.

**Balance actual de la línea base — 05/12/2026:** ARQ-01 conserva su cierre; ARQ-09/10/11 e INC-5C48CD4-01 quedan CERRADAS por autorización del autor. Siguen PENDIENTES ARQ-02–ARQ-08, ARQ-12–ARQ-18 e INC-EOF-01 (ALTA): **15 pendientes de 20 registros**. INC-JUG-01 queda cerrada por separado. Los antecedentes y cifras históricas se preservan; véase el [registro de cierres y validaciones v1.4](../incidencias/REGISTRO_FINALIZACION_V14.md).

UI-NAV se conserva íntegro. La evidencia manual anterior se limita a los seis comportamientos comunicados por el autor.

**BD-02.3 / INC-JUG-02 — cierre funcional y documental aprobado el 02/12/2026. Commit validado: `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`; base de implementación `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** `procesarIngresoUsuario()` reconoce 98 en FILA y COLUMNA, después de la extracción numérica y antes del rango, solo con `cin.good()`. FILA conserva su retorno previo ante EOF; COLUMNA no añade recuperación de EOF. VALOR conserva su reconocimiento existente. Los llamadores autentican, limpian MASCARA y regresan a FILA. No se amplía a selectores, confirmaciones, contraseñas ni herramientas. **BD-02.3 e INC-JUG-02 quedan CERRADAS dentro de su alcance.** El autor confirmó 10/10 pruebas manuales satisfactorias en Zorin OS: acceso por FILA/COLUMNA/VALOR en ambos modos, rechazo de credenciales incorrectas, protección de fijas y continuidad/reanudación/recuperación. Es evidencia comunicada por el autor, no ejecutada por Codex en Zorin. Los TXT anteriores se conservan como evidencia previa al cierre. [Diagnóstico íntegro](../informes/INFORME_DIAGNOSTICO_BD_02_03_INC_JUG_02_20261202.txt); [implementación y verificaciones](../informes/INFORME_IMPLEMENTACION_BD_02_03_INC_JUG_02_20261202.txt).

BD-02.3.A actualiza los tres mensajes literales de UI-03: la indicación aparece antes de FILA y COLUMNA, VALOR anuncia solo 99 y ninguno de los tres revela 98. El reconocimiento administrativo se conserva oculto. Tras autenticación aceptada y salida [0] del BackDoor, o tras rechazo de autenticación, manual/competitivo vuelven a FILA con máscara limpia. La validación manual funcional de BD-02.3 ya fue confirmada por el autor: 10/10. Las pruebas aisladas anteriores de BD-02.3.A no se atribuyen al autor; se complementan con las 3/3 pruebas manuales satisfactorias de Zorin OS que ahora comunican su validación visual y cierre sobre 1b27c58. UI-NAV y su único Mermaid no cambian.

## BD-02.3.A — cierre aprobado el 02/12/2026

Base `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`. Se conservan el reconocimiento oculto de 98, la salida 0, la cancelación 99 en VALOR y el rechazo por rango sin contar fallos en FILA/COLUMNA. Solo cambian los tres mensajes de presentación; 10 no adquiere un código especial. Autenticación, permisos, errores, pausas, datos y banderas quedan intactos. El menú principal [98] está fuera de este cambio.

[Informe incremental completo: cambios, líneas y equivalencia antes/después](../informes/INFORME_INCREMENTAL_BD_02_03_A_20261202.txt). Las 10/10 pruebas manuales comunicadas por el autor cierran BD-02.3/INC-JUG-02 en 088bc10; BD-02.3.A queda **CERRADA el 02/12/2026**, con **3/3 pruebas manuales satisfactorias en Zorin OS** confirmadas por el autor sobre `1b27c5801cdb23c13d3969ea01be962d4dd415d7`: compilación sin advertencias, presentación correcta, cancelación por fuera de rango sin penalización y acceso oculto 98 operativo. Esta evidencia manual complementa las pruebas aisladas anteriores; no fue ejecutada por Codex. La implementación publicada en 1b27c58 actualizó solo tres rótulos de presentación de FL-06; este cierre conserva íntegros los 35 Mermaid, sin nuevos cambios de decisiones, relaciones o etiquetas. Quedan 19 pendientes del conjunto previo al alta de INC-JUG-02; esta incidencia queda cerrada. No se cierran las restantes, incluidos tiempos e INC-EOF-01 ALTA/PENDIENTE. [Informe de cierre y observación ARQ-14](../informes/INFORME_CIERRE_BD_02_03_A_20261202.txt).


**Cierre BD-02.4.C aprobado el 04/12/2026. Commit validado: `850ee79f518a7e2ebba56508556761cabbf519a3`.** El autor confirmó funcionamiento satisfactorio y compilación sin errores ni advertencias en Zorin OS, Dell Latitude 3410. M01: 3/3; M03: 8/8; M04: 2/2 subcomprobaciones aprobadas. M02: comportamiento visual aprobado, con observación funcional; M05–M08: aceptación general, sin registros individuales. No se declara una batería manual M01–M08 de 8/8 ni se atribuyen esos recorridos a Codex. Confirmados resolución automática desde principal e ingreso posterior al tablero resuelto. C queda CERRADA dentro de su alcance; la observación evolutiva se analiza como BD-02.4.D, solo diseño, independiente de los 19 pendientes. Se conservan los 35 Mermaid y BD-02.2.A en 15/18.

## BD-02.4.D — aprobación técnica y publicación autorizada, 04/12/2026; O12 pendiente

Base de código `850ee79f518a7e2ebba56508556761cabbf519a3`, rama `integration/backdoor-17-18`; implementación aprobada técnicamente por el autor el 04/12/2026, con publicación autorizada y O12 manual pendiente. El cierre aprobado de BD-02.4.C y sus resultados manuales se conservan. Las menciones anteriores a D como diseño describen ese antecedente. Fuentes incorporadas íntegramente: [informe consolidado de implementación D](../informes/INFORME_IMPLEMENTACION_BD_02_04_D_20261204.txt#L1-L51) y [informe de cierre C](../informes/INFORME_CIERRE_BD_02_04_C_20261204.txt#L1-L38). Ambos informes registran la sesión anterior a esta publicación; sus estados Git son históricos. Las evidencias complementarias se conservan en `/workspace/` conforme a DIRECTIVAS v1.3.

Compilación GCC 14.2, C++17 `-Wall -Wextra -pthread`, sin errores ni advertencias. Nueva batería: 207/207 casos instrumentados, cuatro recorridos completos con PTY y cinco recuperaciones en procesos nuevos conformes. Se observan las banderas y matrices directamente en el arnés; los recorridos PTY comprueban consola, navegación y ranking ficticio. O12 queda pendiente del autor en Zorin OS; los resultados manuales de C no se trasladan a D. Los tiempos conservan sus limitaciones. Se mantienen los 19 pendientes, INC-EOF-01 ALTA/PENDIENTE, ARQ-14 P3/PENDIENTE y BD-02.2.A en 15/18.

### UI-01 — indicadores administrativos del principal

Ejemplo con P=true y R=false, no una disponibilidad ordinaria:

```text
[  2 ] Modo competitivo (con niveles) [MODO PRUEBAS HABILITADO]
[  8 ] Resolver automáticamente
```

La etiqueta se muestra en verde exclusivamente con P/R=true. Cuando el flag es false no se agrega INACTIVO, bloqueo, EN TESTEO u otra etiqueta. Solo estas dos filas pierden EN TESTEO; las demás opciones no cambian. Un `[8]` libre puede ser permitido sin etiqueta, y la etiqueta de `[2]` no evita otras guardias de la partida. D4 recalcula en cada redibujado sin limpieza adicional. P1 consume R solo al empezar un intento competitivo confirmado y prevalidado; la pantalla anterior no se reescribe retroactivamente.

### UI-07 — estados y administración explícita

Ejemplo con P activo y R inactivo; estado verde/rojo, respectivamente:

```text
========================================
       PERMISOS ADMINISTRATIVOS
========================================
[ 1 ] Ingreso a tablero resuelto    ACTIVO
[ 2 ] Resolución automática         INACTIVO
[ 3 ] Administrar ambos permisos
[ 0 ] Volver al BackDoor
========================================
Seleccione una opción:
```

Un permiso inactivo se habilita directamente. Si ya está activo, se identifica primero el permiso y se muestra:

```text
El permiso ya se encuentra habilitado.
¿Desea deshabilitarlo? (S/N):
```

S/s revoca solo el seleccionado, N/n conserva; el otro permiso y SODOKU_RESUELTO se mantienen. Se valida la línea completa y se repregunta tras un error con su pausa incluida. No se admiten números ni 98 en esta confirmación.

```text
========================================
       ADMINISTRACIÓN CONJUNTA
========================================
[ 1 ] Habilitar ambos permisos
[ 2 ] Deshabilitar ambos permisos
[ 0 ] Volver a permisos
========================================
Conceder permisos no modifica el estado de la partida.
Seleccione una opción:
```

El encabezado conjunto y sus opciones se presentan en verde; se restaura el color antes del aviso y el prompt. Paquete 1: 1 habilita ambos conservando S/C/M y datos; 2 revoca ambos conservando S; 0 vuelve al selector de permisos sin pausa. Tras cada resultado y su pausa se permanece en permisos (N2).

### UI-08 — pausas, retornos y evidencia

Las operaciones válidas y N llaman una vez a MSGPAUSA; mostrarError ya contiene su propia pausa de error. Se distingue llamada de pausa de número de Enter: el helper conserva ignore/get y no se garantiza un único Enter en todos los contextos. El test de niveles reservados necesita dos lecturas por no existir extracción previa; no se cambió ese comportamiento.

Los tres ceros desde el conjunto son selecciones: conjunto→permisos→BackDoor→contexto. No agregan pausas. EOF detectado antes de completar la nueva entrada retorna sin nueva escritura o pausa, con los límites ya descritos para operaciones previamente aceptadas. La maqueta es trazable a `src/backdoor.cpp:553–676`; las filas principales a `src/Sodoku.cpp:610–616` y `626–632`.

Se conserva un único UI-NAV y 35 bloques totales en el proyecto. Los cuatro recorridos PTY verificaron mensajes, navegación, consumo y ranking ficticio con eco de credenciales desactivado; no sustituyen O12 de colores/alineación/Enter en Zorin OS.

## Registro de formalización y análisis — 05/12/2026 (previo a implementar P1)

DIRECTIVAS **v1.4** conserva la metodología v1.3 y el programa v0.9.4. Cierres autorizados: **ARQ-09, ARQ-10, ARQ-11 e INC-5C48CD4-01**, con antecedentes preservados. El balance vigente es **15 pendientes**, sin reabrir los cierres anteriores. [registro de cierres y validaciones v1.4](../incidencias/REGISTRO_FINALIZACION_V14.md). Las menciones previas a 19 pendientes corresponden a sus revisiones históricas.

**O12: 14/17 comprobaciones agrupadas aprobadas y tres parcialmente verificadas**, no fallidas; BD-02.2.A sigue **15/18**. El registro conserva las tres descripciones y todas las observaciones del autor. La aprobación visual de [ACTIVADO] pertenece a D; la política B de paquete 1 se autorizó después y requiere su propia validación manual.

Paquete 1: análisis/diseño integral de estados y de ambos permisos, más ajuste de colores autorizado de [18]. Paquete 2: salida rápida oculta 100 en todos los selectores y confirmaciones internos del BackDoor, con autorización nivel >=2. En aquella etapa de análisis, el código y los 35 diagramas permanecieron intactos; el diseño aprobado se entregó en el único TXT [INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt](../informes/INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt), actualmente incorporado al repositorio.

## Paquete 1 — interfaz vigente y limitaciones de validación

Antecedente de 2dc9bf8: [2] tenia un selector 1/2/0. La correccion autorizada del 07/12/2026 lo retira y recupera S/N y dificultad directa, con los textos y condiciones detallados abajo. Elegir nueva abre dificultad; cancelar conserva la anterior íntegra. La reapertura requiere S/N completo y elegir nivel si corresponde; Game Over no se evita por P. Una partida cerrada sin P puede iniciar una nueva ordinaria. [1] del principal no degrada competitivo a libre: orienta a [2] o [3].

[8]: S/N completo, prevalidación de rango/conflictos, intento sobre copia y S/N de sobreescritura. N antes del intento conserva R; mostrar solución ya utilizó el intento competitivo, aunque luego se responda N. No se altera el tablero durante la animación. La aceptación conserva P y no registra score por sí misma. Los indicadores administrativos conservan ubicación, verde y refresco natural; sus textos vigentes se especifican en el ajuste sobre 25773421.

Selector principal BackDoor [18]: encabezados/opciones/separadores/prompt verdes; ACTIVO verde e INACTIVO rojo. Se recupera verde tras ambos estados; la pausa de resultado vuelve a color predeterminado. Textos, alineación y separadores no cambian por estética. La conjunta conserva su diseño visual; sus textos funcionales ahora aclaran que conceder ambos no modifica la partida. No se conserva el aviso de desbloqueo histórico S2, retirado funcionalmente por autorización D07.

Pruebas automatizadas comprueban secuencias ANSI y texto, no sustituyen inspección visual en Zorin/Windows. O12 histórico permanece 14/17 con tres parciales; no se declaran fallidas ni se trasladan como aceptación de la política B. BD-02.2.A sigue15/18. La doble espera de ciertos recorridos heredados permanece en ARQ-14, sin refactorizar MSGPAUSA.

## Presentación restaurada — 07/12/2026

```text
⚠️  Hay una partida cargada. ¿Reanudarla? (s/n):
```

S reanuda. N abre la seleccion de dificultad para una nueva partida; cancelar no pierde la anterior. En pruebas elegibles se recupera:

```text
El Sudoku ya está resuelto.
¿Deseás continuar en modo de pruebas? (S/N):
```

S continua y N pasa directamente a dificultad para nueva, conservando la partida anterior hasta generación exitosa. No se muestra un selector 1/2/0 intermedio. La nueva partida recupera `\n🎮 MODO COMPETITIVO – NUEVA PARTIDA\n\n` en verde, seguido del inicio existente `\n🎮 INICIO DEL JUEGO – MODO COMPETITIVO\n\n`, tambien verde. Despues de elegir dificultad se recupera `\nDificultad seleccionada: FACIL|MEDIA|DIFICIL\n` en color predeterminado (se imprime un solo nombre, sin las barras). El espaciado, saltos y textos originales se contrastan con 3099d8d. La pantalla de seleccion verde/cyan se conserva intacta.

Se conservan las validaciones completas de P1 y su retorno seguro al cancelar dificultad, sin recuperar mensajes/pausas adicionales de cancelacion. [18], [1], [3], la lógica de [8], otros mensajes y autenticacion no se modifican; las dos leyendas se actualizan según el ajuste autorizado posterior. La comprobacion ANSI y los recorridos PTY son automaticos en Linux; validacion visual manual en Zorin/Windows queda pendiente.

## Leyendas y N de pruebas — presentación vigente sobre 25773421

Ejemplo con ambos permisos activos:

```text
[  2 ] Modo competitivo (con niveles) [MODO PRUEBAS HABILITADO]
[  8 ] Resolver automáticamente [RESOLUCIÓN AUTORIZADA]
```

Cada leyenda conserva el verde, el reset posterior, la ubicación y su condición original: P para [2], R para [8]. Si el permiso es false no se agrega ninguna leyenda. No se cambian los colores de BackDoor [18], otros mensajes, separadores ni pausas. `[ACTIVADO]` queda como texto histórico en los antecedentes D/O12, no como rótulo actual.

La pregunta de pruebas conserva literalmente su texto S/N. S mantiene el ingreso autorizado existente. N abre directamente la pantalla de dificultad por el flujo de nueva ya existente, sin submenús. Cancelar con 0 o encontrar EOF conserva tablero, solución, fijas, nivel, intentos, banderas y permisos; una nueva generación correcta los sustituye conforme a P1. La inspección ANSI y las pruebas PTY son automáticas en Cloud Linux; validación visual manual pendiente.

## Tablero principal — F de fija vacía, base 656d92f

En `DibujarPantalla()` la prioridad del contenido pasa a ser: número existente; si es cero y CELDAFIJA=true, F; si es cero y libre, el carácter de MASCARA. Con máscara limpia la libre vacía sigue siendo `-`; una libre seleccionada conserva `%`/`?` según la máscara existente. La matriz MASCARA no se modifica para dibujar. Una fija vacía muestra F incluso cuando su fila o columna está resaltada.

No cambian encabezados, coordenadas, bordes, separadores, anchos, colores, resets ni números agotados. Los números fijos siguen blancos y los libres con valor verdes. F sustituye el glifo vacío sin añadir una regla de color. `mostrarMatriz()` conserva su vista auxiliar con puntos para cero; no se altera la representación de SOLUCION, los diagnósticos ni otras herramientas.

Leyenda del tablero jugable, no un menú nuevo:

```text
F  = celda fija vacía, protegida
-  = celda libre vacía con máscara limpia
%/? = máscara existente sobre celdas libres vacías
```

BackDoor [7] mantiene su texto, guardia, pausa y navegación. Solo borra las libres; no borra los valores fijos. Tras volver al juego, una fija vacía sigue rechazando entrada sin sumar intentos y una libre permite continuar. Comparación ANSI anterior/posterior y recorridos PTY automatizados en Cloud Linux; revisión visual manual del autor pendiente. UI-NAV permanece idéntico.

## BackDoor [7] — presentación y confirmación, 08/12/2026

Secuencia visible reutilizada, sin nuevo submenú:

```text
📋 MATRIZ EN JUEGO:
[tablero mediante mostrarMatriz, como BackDoor 1]

🔒 CELDAS FIJAS (F = fija, . = libre):
[tabla mediante mostrarCeldasFijas, como BackDoor 2]
¿Deseás borrar el contenido de las celdas libres? (S/N):
```

Las notas entre corchetes son explicaciones de maqueta, no textos nuevos del programa. Ambas tablas conservan el amarillo y formato de sus auxiliares y no agregan pausas. Tras S/s completa se imprime otra `📋 MATRIZ EN JUEGO:` con el resultado y una sola pausa de color predeterminado. N/n completa cancela sin cambios y conserva una sola pausa, sin mostrar otra matriz ni agregar mensaje. Si es inválida, se muestra `Respuesta inválida. Ingrese S o N.` con la pausa del helper; vuelve al selector general. EOF previo a completar la respuesta retorna sin pausa ni borrado.

Solo un carácter S/s/N/n y espacios horizontales de cola hasta el salto constituyen una respuesta válida; Si, No, S N, sufijos y códigos numéricos se rechazan. El espacio inicial, incluidas líneas vacías, se omite como en el mecanismo existente. La representación principal F/guion y sus máscaras/colores no cambian; mostrarMatriz conserva puntos para ceros y CELDAFIJA su mapa F/punto. No se modifican las otras opciones o navegación UI-NAV. Pruebas ANSI y PTY automatizadas en Cloud Linux; validación visual manual pendiente.

## Cierre formal del paquete 1 — 09/12/2026

BackDoor [7] conserva aprobación funcional y estética, incluido el espaciado publicado. El redibujado de victoria sin ?, una posible leyenda verde en [1] y la información de [13] son observaciones futuras: no se cambia una pantalla, color o UI-NAV aquí. Validaciones del autor en DELL/Zorin OS los días 8 y 9/12/2026, limitadas a lo expresamente informado. [Estado y alcance del cierre](../incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones separadas](../incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md). No hay nuevas compilaciones o pruebas. Los TXT anteriores conservan sus resultados históricos.

## Paquete 2 — interfaz conservada y pausas, 10/12/2026

Textos, colores, títulos, alineación, máscaras, espacio entre las vistas de [7],
menús y navegación se conservan. Cambia el contrato de lectura, no la estética.

- Fila abc/15, columna abc y valor abc: un único Enter después del error.
- Columna rechazada sigue regresando a fila; no se reintenta solo columna.
- Valor15 mantiene su error sin fallo;99 cancela sin pausa.
- Jugada incorrecta mantiene un fallo y continúa; no se agrega otra pausa.
- Conflictos finales simultáneos conservan sus mensajes y comparten un acuse.
- Una pausa consume la línea de acuse completa, sin dejar sufijos al siguiente
  selector. 100 en ella solo actúa como acuse, no como salida.
- Una notificación de número agotado y el posterior cierre de victoria siguen
  siendo eventos distintos; no se eliminan pausas justificadas por esos eventos.
-100 interno no se anuncia en prompts. Requiere respuesta completa sin datos
  posteriores y nivel >= 2; también en confirmación de [7].
-0 y0 0/0 0 0 mantienen los significados locales existentes.
-EOF/bad termina la interacción sin pedir varios Enter ni limpiar el cierre.

UI-03 mantiene preguntas de ingreso; UI-07 conserva P/R y N2; UI-08 define ahora
una línea nueva por acuse; UI-NAV muestra el alcance de100 y EOF.
La evidencia automática de implementación se conserva. La comunicación del 10/12
era previa; el autor confirmó validación manual del paquete2 sobre 30deece el 11/12
y autorizó su cierre. Solo se certifican los recorridos manuales informados.


## Cierre definitivo del paquete 2 — 11/12/2026

ACTUALIZAR evidencia y estado de UI-03, UI-07, UI-08 y UI-NAV, sin cambios de
pantallas, colores, textos o navegación. El único Mermaid conserva sus bytes.
El autor reporta una pausa en FILA abc/15 y COLUMNA abc, con retorno a FILA;
VALOR abc/15, 99, jugada incorrecta y 1abc, satisfactorios; [7] rechaza 100 1 con
una pausa y acepta 100 como salida total; Ctrl+D en FILA no bloquea la terminal.
No se inventan ensayos. [100] sigue oculto en prompts internos y excluido de
acuse, autenticación y juego. Windows real permanece PENDIENTE para esta revisión.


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

UI-01: `[TABLERO LIBRE]` verde cuando !MODO_COMPETITIVO y existe una celda
con MATRIZ!=0 o CELDAFIJA=true, incluso vacia. [4] solo retira 85%;[7]/[9] ya operan.
UI-02/06: redibujado con dibujarPantalla tras limpiar mascara al ganar, sin nuevas
pausas y con tiempo congelado. UI-07:[11]Desfijar celda por coordenada;[14]/[19] reservadas.
UI-08:[7] tres resultados de consulta y una pausa;[9] autor y una pausa. [13] conserva
presentacion y advertencia roja con este texto literal:

> Se reiniciará el contexto de la partida en memoria: tablero, solución, celdas fijas, permisos, dificultad, intentos y tiempos. No se borrarán partidas guardadas ni rankings.

UI-NAV agrega solo consulta[7]/creditos[9] y retornos. Navegacion,98,100,permisos
y autenticacion conservados. Validacion visual final del autor/Windows pendiente.

## D10 — normalizacion de15identificadores, 15/12/2026

Se actualizan referencias tecnicas; textos, colores, prompts y navegacion del programa permanecen iguales.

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

## OBS-P4-02 — convención visible conservada, 17/12/2026

**RESUELTA POR DECISIÓN DE DISEÑO, sin modificación funcional** en `e09b59c3b2437baef771ce8d4e83410f4082cbff` (v0.9.4; revisión documental DIRECTIVAS v1.5). UI-07, UI-08 y UI-NAV mantienen pantallas, textos, colores, pausas y navegación actuales; el cuerpo Mermaid permanece idéntico.

- `0`: navegación pública/administrativa simple según contexto, sin sustituir confirmaciones específicas.
- BackDoor [8]/[11]: la leyenda `0 0` conserva salida al BackDoor; dos campos, juntos o separados por Enter.
- BackDoor [10]: `0 0 0` conserva salida al BackDoor; tres campos, agrupados, separados o mixtos. `VALOR=0` con coordenadas válidas sigue vaciando una celda.
- `100`: salida total reservada a SuperUsuario, nivel >=2; sin interpretación en el acuse de pausa. `99` conserva sus contratos propios.

No se cuenta la solicitud de COLUMNA/VALOR pendiente como una pausa adicional. La salida completa no agrega pausa; las confirmaciones y operaciones conservan las existentes. La cantidad de ceros es una convención consciente, no una medida de seguridad: la simplicidad de la jugabilidad pública es inamovible y la complejidad administrativa debe ser proporcional a naturaleza, importancia, impacto y responsabilidad.

[Inventario funcional aprobado por impacto](../CONVENCIONES.md#obs-p4-02-convencion-de-salida-e-inventario), independiente de niveles y numeración; [análisis OBS-P4-02](../informes/INFORME_ANALISIS_OBS_P4_02_20261217.txt); [antecedentes P2-T13/T14](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt#L909-L911); [registro de resolución](../incidencias/REGISTRO_FINALIZACION_V14.md#obs-p4-02-resuelta-por-diseno). No se certifica una validación visual/manual nueva ni Windows real.

## OBS-P4-01 a OBS-P4-06 — presentación y navegación, 17/12/2026

UI-NAV incorpora fijación pública condicional y la pregunta posterior al ranking de victoria. No modifica los retornos existentes ni los 35 IDs/bloques; hay un único Mermaid en este documento.

UI-07: BackDoor [20] muestra el mapa F/punto antes de confirmar si ya hay marcas. Principal [10] reutiliza el tablero existente, con números blancos fijos, verdes libres y F para fija vacía. Ambas vistas advierten:

```text
Ya existen celdas fijas. Se conservarán y se fijarán las restantes que contengan números.
¿Desea continuar con la fijación? (S/N):
```

S fija las ocupadas conservando marcas anteriores; N/EOF cancela sin cambios. La inválida vuelve al selector con un error y su pausa. Sin fijas previas permanece la ejecución directa anterior. 100 conserva salida total únicamente en el prompt administrativo autorizado.

UI-08, solo después del ranking/pausa de victoria y con alguno de P/R activo:

```text
¿Desea desactivar todos los permisos administrativos? (S/N)
```

S desactiva solo P/R; N/EOF conserva; inválida repregunta tras el error y una pausa. Sin permisos no aparece; consulta pública [4] no dispara la pregunta. No hay nueva pausa tras una respuesta válida, ni nueva partida/reset.

BackDoor [11] muestra `✅ La celda [fila,columna] ha sido desfijada.` con coma y coordenadas dinámicas existentes, verde y la misma pausa. [13] conserva el tablero y sus colores propios; la advertencia y el prompt quedan rojos tras la vista, con color normal para la pausa y al retornar. Confirmaciones y reinicio no cambian.

OBS-P4-02 sigue resuelta por diseño y se preserva íntegra; OBS-P4-04 conserva continuidad/permiso según decisión expresa. Los resultados automáticos ANSI/pipe no equivalen a aceptación visual en Zorin/Windows. Windows real pendiente. [Registro de decisiones](../incidencias/REGISTRO_FINALIZACION_V14.md#obs-p4-01-a-obs-p4-06--aplicación-autorizada-17122026). v0.9.4; DIRECTIVAS v1.5;15 cerradas/5 pendientes intactos.

[Informe consolidado incorporado íntegramente](../informes/INFORME_IMPLEMENTACION_OBS_P4_01_A_06_20261217.txt), con diff completo, resultados y guía manual. La publicación autorizada no cierra P4 ni certifica validación manual o Windows real; se conservan v0.9.4, DIRECTIVAS v1.5 y el balance 15 cerradas/5 pendientes.

## Presentación vigente OBS-P4-07 a 11 — 23/12/2026

UI-NAV conserva un solo bloque e incorpora la fijación sin efecto, las vistas de valores del editor [10] y BackDoor [20], y la salida independiente `2` de [12]. Principal [10], con marcas pero sin números pendientes, muestra la vista y `Todas las celdas con números ya están fijadas.`, una pausa y el retorno, sin pregunta. Si hay pendientes, conserva la advertencia y la pregunta estándar. En BackDoor [20] y el editor, blanco identifica números fijos; verde, números libres; `F`, una fija vacía; y el guion, una libre vacía. BackDoor [2] conserva el mapa F/punto. No se modifica `MASCARA` para dibujar estas vistas.

La pregunta común de las decisiones S/N es `¿Desea continuar? (S/N): `, con espacio final y la advertencia contextual antes. La excepción posterior al ranking es `¿Desea desactivar todos los permisos administrativos? (S/N): `, con el error `Respuesta inválida. Ingrese S o N.`. `0` y `1` ya no son respuestas de confirmación. BackDoor [12] conserva `2 = Salir` como vía separada. Hard Reset mantiene el título y la pregunta en rojo, el tablero con sus atributos propios y la restauración de color en los resultados y el retorno; el antiguo `0` no reinicia.

Las maquetas y los comentarios fechados anteriores pertenecen a sus respectivas revisiones. [Aceptación Windows/Zorin sobre la base `3f0dd77` y sus límites](../incidencias/REGISTRO_FINALIZACION_V14.md); [script Windows nuevo](../COMPILACION_WINDOWS.md). La aceptación visual de OBS-P4-07 a 11 y PowerShell 5.1 todavía no se certifica. No cambian la versión ni el balance, y no se publica.
