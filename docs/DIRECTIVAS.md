> **[Sodoku C++ v0.9.5](NOTAS_v0.9.5.md) · 29/12/2026 · DIRECTIVAS v1.7.** Las secciones fechadas previas documentan versiones anteriores.

**Actualización de la directiva:** v1.7 — 28/12/2026. Rige la excepción de §7.14 sobre la revisión v1.6.

> **Revisión vigente OBS-P4-07 a 11 — 23/12/2026.** Programa v0.9.4; DIRECTIVAS v1.6. Los cambios nuevos se verificaron automáticamente y su aceptación manual sigue pendiente. El autor validó la base `3f0dd77` en Zorin OS y Windows 11 entre el 21 y el 22/12/2026; esa evidencia no certifica los cambios nuevos ni el script para PowerShell 5.1. Se conservan 15 incidencias cerradas y 5 pendientes, sin publicación. Las secciones fechadas anteriores mantienen su carácter histórico.

---

> **Antecedente: DIRECTIVAS v1.5 — 17/12/2026.** OBS-P4-02 resuelta por decisión de diseño, sin cambio funcional. Se conservan programa v0.9.4, enfoque v1.4, metodología v1.3 y protocolo §8. Las revisiones fechadas siguientes son antecedentes. [Decisión vigente](#712-obs-p4-02--convención-consciente-de-salida-17122026).

> **P4 + D10 — normalizacion autorizada aplicada el 15/12/2026.** Se conservan P4, v0.9.4, DIRECTIVAS v1.4 y el balance15cerradas/5pendientes. Validacion manual y Windows real pendientes; sin cierre o publicacion.

> **CIERRE DEFINITIVO DEL PAQUETE 3 — registro del 14/12/2026 UTC.** El autor aprueba la validación manual en DELL/Zorin OS y autoriza cerrar **ARQ-05, ARQ-06, ARQ-07 y ARQ-16** sobre la implementación publicada en 0dfe0c97a1973d3dfa97653b3e6b98d52ed7d6b5. **20 registros originales = 15 cerradas y 5 pendientes**. **Windows real PENDIENTE para la validación integral**, sin bloquear este cierre ni agregar una incidencia. Programa v0.9.4 y DIRECTIVAS v1.4 conservados. Código, estética, datos y 35 cuerpos Mermaid intactos; no se repiten compilaciones o pruebas. Publicación documental autorizada solo en integration/backdoor-17-18; sin PR, merge a main ni paquete 4. La fecha exacta de las pruebas manuales no fue informada; las secciones fechadas y los TXT anteriores mantienen su contexto histórico. [Informe de cierre definitivo](informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_3_20261214.txt).

> **CIERRE DEFINITIVO DEL PAQUETE 2 — 11/12/2026.** El autor confirma validación manual satisfactoria en DELL/Zorin OS sobre 30deece7282a63bf86ca13e9435a358402bc6b62. **ARQ-14, ARQ-15 e INC-EOF-01 CERRADAS; salida administrativa [100] APROBADA**, con nivel >=2 y excluyendo msgPausa. **20 registros originales = 11 cerradas + 9 pendientes**. La compilación real en Windows de esta revisión queda **PENDIENTE de validación multiplataforma**, como seguimiento separado, sin nueva incidencia ni reapertura del cierre. Se conservan el paquete 1, las 45 validaciones aprobadas, los 35 cuerpos Mermaid, O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11. Programa v0.9.4 y DIRECTIVAS v1.4. Esta revisión es exclusivamente documental, sin compilar, ejecutar, commit, push, PR, merge ni inicio del paquete 3. Los apartados fechados anteriores y los TXT conservan sus estados históricos; este cierre prevalece como estado vigente. [Registro y alcance del cierre](incidencias/REGISTRO_FINALIZACION_V14.md); [implementación y evidencias previas](informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt). [Informe de cierre definitivo incorporado](informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt).

> **Cierre formal del paquete 1 — 09/12/2026.** Base `e72a71d40d30739369b3438d3dd11ee9b763b3d9`. El autor aprueba las validaciones manuales realizadas en DELL, Zorin OS, los días 08 y 09/12/2026, y cierra ARQ-02/03/04 en los recorridos expresamente informados. Balance original: **8 cerradas y 12 pendientes de 20**. BackDoor [7] conserva su aprobación funcional y estética. No se certifican rutas adicionales; O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11 se mantienen aparte, sin impedir el cierre autorizado dentro de su alcance. Código y 35 Mermaid intactos, sin nuevas pruebas. Las menciones anteriores a aceptación P1 pendiente o 15 pendientes son antecedentes del estado previo. Las nuevas observaciones se registran separadamente, sin convertirse en incidencias ni autorizar implementación. Cierre documental local sin commit/push. [Registro vigente](incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones para futuras intervenciones](incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md).

# 📄 DIRECTIVAS DE PRUEBAS – PROYECTO "Sodoku C++"

Además de la prueba de modificación/borrado de celdas, conviene cubrir al menos estos escenarios en “Pruebas Mínimas” para garantizar que todo el flujo básico — y backdoor — funcione:

---

#### 1. Ingreso Simple

1. Ejecutar **modoIngresoManual** o **jugarPartida**.
2. Ingresar un valor correcto (e.g. fila 3, col 5, valor 7).

   * Verificar que `MATRIZ[2][4] == 7` y que no se incremente `INTENTOS_FALLIDOS`.
3. Ingresar un valor fuera de rango (e.g. fila 10, col 10).

   * Debe mostrarse error, `msgPausa()`, y volver al prompt de fila sin cambiar nada.
   * En `jugarPartida`, ingresar `0` en fila o columna es un comando de salida al menú principal, no un error de rango.
4. Ingresar un carácter no numérico (e.g. letra).

   * Debe rechazar la entrada completa, consumir su linea, mostrar el error y una pausa, y volver a fila. EOF/bad retorna sin recuperacion ni pausa.
5. Ingresar código de cancelar (99).

   * Debe devolver estatus `CANCELAR`, no incrementar `INTENTOS_FALLIDOS`, limpiar máscara y volver al prompt de fila.
6. Ingresar código de backdoor (98).

   * Debe invocar `validarNivelDeAcceso()`, luego `subMenuBackDoor()`, limpiar máscara y re-preguntar fila.

---

#### 2. Nueva Partida Competitiva y Game Over

1. En el menú principal, elegir opción 2 → **Iniciar Juego**.

   * Al seleccionar “N” en “¿Reanudar?” pasa a dificultad sin descartar el contexto anterior. Reiniciar los flags de nueva partida solo tras generar correctamente; cancelar conserva el estado previo.
2. Configurar `END_GAME = 2` (desde menú 11) y, en modo competitivo, cometer dos errores lógicos consecutivos.

   * Tras el segundo, debe disparar “Game Over”, limpiar `PARTIDA_EN_CURSO` y volver al menú principal.
3. Ingresar todos los valores correctamente hasta completar el tablero.

   * Debe detectar victoria, mostrar felicidades, registrar score y volver al menú principal.

---

#### 3. Guardar y Cargar Partida

1. Resolver o avanzar parcialmente la partida, luego elegir opción 6 (guardar).

   * Verificar que el fichero incluya 9 líneas de `MATRIZ`, 9 de `CELDAFIJA`, 9 de `SOLUCION` y el contador de fallos.
2. Salir y relanzar el programa; elegir opción 5 (cargar).

   * Validar que `MATRIZ`, `CELDAFIJA`, `SOLUCION` y `INTENTOS_FALLIDOS` queden exactamente como al guardar.
3. Intentar cargar un archivo corrupto (línea con menos de 9 valores).

   * Debe abortar la carga y mostrar error sin modificar el estado actual.

---

#### 4. BackDoor

1. Desde el menú principal, ingresar código 98 (backdoor).

   * BD-01: debe aceptar exclusivamente SuperUsuario (2); rechazar las claves retiradas y `0000`, sin mostrar credenciales. Conservar las guardias internas de permisos.
2. En BackDoor, ejecutar [18] y comprobar ACTIVO/INACTIVO en verde/rojo. [1]/[2] habilitan solo su permiso si estaba inactivo; si estaba activo, confirmar S/N completo para revocar o conservar. El otro permiso y S no cambian. [3] abre administración conjunta: 1 habilita ambos, 2 revoca ambos, 0 vuelve a permisos; se conservan S y el contexto de partida. El 0 de permisos vuelve al BackDoor sin cambiar banderas ni agregar pausa.

   * Validar la línea completa, sufijos, rango y EOF. mostrarError incluye su pausa; tras cada resultado válido/N hay una pausa compartida y se permanece en permisos (N2). 98/99 no se extienden; paquete2 autoriza100 completo con nivel>=2 en estos selectores, excluyendo el acuse de pausa. Las filas principales 2/8 muestran [MODO PRUEBAS HABILITADO] / [RESOLUCIÓN AUTORIZADA] en verde solo con P/R=true; el refresco ocurre al redibujar, sin limpieza adicional.
3. BD-02.1: verificar mediante una invocación interna aislada de `subMenuBackDoor(0)` y `subMenuBackDoor(1)` que se muestre la identificación del nivel, “Nivel de acceso deshabilitado.” y se retorne antes del selector de herramientas. Esos perfiles ya no son autenticables mediante BD-01. La guardia interna de “salida total” se conserva, pero no se alcanza desde esos niveles.

   * No debe leerse una opción, ejecutarse una herramienta ni salir del programa. `mostrarError()` conserva su pausa compartida; no se garantiza un único Enter ni cobertura EOF adicional. Propuesta histórica: [informe incremental BD-02.1](informes/INFORME_INCREMENTAL_BD_02_01_20261201.txt). Cierre aprobado el **01/12/2026** sobre `43ffc871e12138d63b7c61d11643f07340ed976e`: P01/P02/P03 suman 28/28 casos aislados aprobados, y P08 conserva estados y datos en las mismas 28/28 invocaciones ([validación, L19–L26](informes/INFORME_VALIDACION_FUNCIONAL_BD_02_01_20261201.txt#L19-L26)). P04–P07 no se ejecutaron en esa batería; las 5/5 comprobaciones manuales en Zorin fueron confirmadas por el autor y no se les asignan esos identificadores. BD-02.1 queda aprobada al 100 % dentro de su alcance; compilación sin errores ni advertencias, firmas compatibles al 100 %, 35/35 Mermaid y reducción de 31 líneas. INC-EOF-01 permanece ALTA/PENDIENTE y se conservan las otras 19 observaciones.

---

#### 5. Resolver Automáticamente (case 8)

1. Con un tablero válido pero parcialmente vacío, elegir opción 8 y contestar **N**.

   * Debe regresar al menú principal sin modificar nada.
2. Contestar **S**.

   * Debe “dibujar” la barra de progreso, preguntar sobreescritura y, si se acepta:

     * Copiar `copia` a `MATRIZ` y a `SOLUCION`, fijar `SODOKU_RESUELTO=true`.
   * Si se rechaza, debe descartar cambios.
3. Tras resolver automáticamente y aceptar, entrar de nuevo al modo competitivo (2) y verificar que:

   * `SOLUCION` esté cargada (se puede mostrar con backdoor 17).
   * Sin P, el tablero completo sigue bloqueado. Después de [18]/[1] (o [3]), [2] ofrece S/N; S entra sin regenerar y N pasa directamente a dificultad para una nueva; el contexto anterior se conserva hasta generar correctamente su reemplazo. La victoria requiere una jugada OK posterior y comparación contra SOLUCION; no es inmediata por entrar. AUD-10 conserva la puntuación normal para victorias intencionales de prueba, usando exclusivamente datos ficticios al probar.

---

#### 6. Carga de Partida con Estadísticas (v:0.9.3)

1. Iniciar una partida y cometer errores lógicos hasta tener `INTENTOS_FALLIDOS > 0`.
2. Guardar la partida (opción 6) y abrir el archivo `.txt` generado.

   * Verificar que incluya:

     * Línea `Nivel:X`
     * 9 líneas de `MATRIZ`
     * 9 líneas de `CELDAFIJA`
     * Línea `// ---- DATOS INTERNOS ----`
     * 9 líneas de `SOLUCION`
     * Línea `INTENTOS: n` con `n > 0`
3. Salir del programa, volver a iniciar y elegir opción 5 (cargar).

   * Al seleccionar el archivo anterior, debe mostrar:

     * `✅ Estadísticas cargadas` si `INTENTOS > 0` o `SODOKU_RESUELTO=true`
     * `⚠️ Sin estadísticas previas` si `INTENTOS=0` y no está resuelto.
4. Repetir la carga con un archivo antiguo (sin bloque interno).

   * Sin bloque interno, INTENTOS_FALLIDOS=0; en competitivo reconstruir SOLUCION ausente/en cero desde el candidato valido. Rechazar irresolubles sin modificar el estado anterior; referencias competitivas parciales o defectuosas no se reconstruyen. En libre mantener compatibilidad sin exigir referencia completa. Preservar fijas vacias. Este es el contrato P3 vigente, no el comportamiento historico.
5. Probar carga con archivo corrupto en la sección `SOLUCION` (menos de 9 valores por fila).

   * Debe abortar la carga y mantener el estado previo.

---

## 7. Control de impacto documental y mantenimiento de diagramas

**Antecedente de la directiva:** v1.6 — 23/12/2026 (antecedentes: v1.5 — 17/12/2026; v1.4 — 05/12/2026; v1.3 — 04/12/2026; v1.2 — 03/12/2026; v1.1 — 25/11/2026; v1.0 — 17/07/2025). Se normalizan las confirmaciones y los requisitos de compilación nativa por autorización de OBS-P4-07 a 11. Se conservan la metodología v1.3, el enfoque v1.4 y el programa v0.9.4.
**Linea base de documentacion:** commit `7e46428eeaae248b0536fcb173c3604f77c3646a` de `main`, con 35 diagramas Mermaid aprobados.
**Alcance:** toda modificacion autorizada de jugabilidad, funciones, llamadas, variables globales, permisos, estados, persistencia o interfaz del programa.

### 7.1. Antes del cambio

1. Identificar el commit de partida y consultar los informes TXT disponibles en `docs/informes/`. Para analizar codigo, utilizar los informes TXT como evidencia; no inferir contenido ausente ni asumir acceso a fuentes originales.
2. Identificar las funciones, declaraciones, variables y recorridos que podrian cambiar, asi como los diagramas potencialmente afectados.
3. Proponer el cambio con referencias exactas `Lx-Ly` del informe y obtener autorización antes de aplicarlo cuando no esté ya comprendido expresamente en el alcance vigente. Agrupar etapas y autorizaciones compatibles, sin repetir confirmaciones ya concedidas ni ampliar el alcance. Respetar las convenciones y las condiciones de acceso autorizadas.

### 7.2. Despues de cada cambio de codigo autorizado

1. Preparar un **único informe TXT consolidado por intervención** que incluya: cambios y diff completo; commit base y revisión nueva; archivos y rangos; firmas completas y declaraciones; llamadas, variables, banderas y condiciones; pruebas ejecutadas/propuestas y resultados; impacto documental; pendientes, límites y estado Git. Si la evidencia cubre solo parte del código, indicar **PENDIENTE DE VERIFICACION**. Conservar las evidencias complementarias en `/workspace/`, sin exigir entrega separada salvo solicitud expresa.
2. Contrastar el impacto contra estos documentos:
   - `docs/diagramas/ARQUITECTURA.md`: modulos, dependencias y estado compartido.
   - `docs/diagramas/FUNCIONES.md`: funciones, firmas, ubicaciones y llamadas.
   - `docs/diagramas/FLUJOS.md`: menus, decisiones, validaciones y retornos.
   - `docs/diagramas/ESTADOS.md`: transiciones, banderas, permisos y condiciones.
   - `docs/diagramas/INTERFAZ.md`: pantallas, mensajes, tablero y navegacion.
3. Presentar el resultado por documento: **ACTUALIZAR** o **SIN IMPACTO**, con motivo y referencia al TXT. Los desplazamientos de lineas de codigo tambien deben evaluarse; no modificar las etiquetas `Lnnn` cuando refieran al informe historico.
4. Si la actualización documental queda fuera de la autorización vigente, presentar la propuesta y obtener aprobación antes de aplicarla. Si ya está autorizada, completarla y registrar el resultado en el único TXT consolidado, agrupando etapas compatibles. No reescribir informes históricos; conservar su integridad y la trazabilidad de cada revisión.
5. Para cada refactor o funcion nueva, indicar una **Prueba Minima** concreta. No compilar ni ejecutar sin autorizacion expresa.

### 7.3. Verificacion, incidencias y publicacion

1. Una vez aprobada la actualizacion documental, verificar firmas y declaraciones, referencias y rangos, sintaxis y renderizado Mermaid, y coherencia entre todos los documentos afectados.
2. Conservar observaciones e incidencias **PENDIENTES** hasta que exista evidencia suficiente para resolverlas; registrar nuevas inconsistencias graves como **PENDIENTE**. No asumir que las 19 pendientes de la linea base siguen siendo las mismas despues de futuras revisiones: informar altas y cierres justificados.
3. Informar al cierre el porcentaje de funciones implementadas frente a declaradas, las observaciones resueltas y pendientes, los diagramas modificados o no afectados, la revision de codigo y la prueba minima propuesta.
4. No crear commits, hacer push, abrir PR ni integrar ramas sin autorizacion. Conservar la rama principal estable y mantener documentacion y codigo trazables a commits concretos.

**Regla general:** autorización vigente y alcance -> cambios y control de impacto -> documentación y verificaciones autorizadas -> único TXT consolidado -> publicación autorizada. Agrupar etapas compatibles sin omitir controles ni permisos necesarios. Si el impacto es nulo, dejar constancia expresa del motivo.


### 7.4. BD-01 — aceptación acotada y EOF pendiente (30/11/2026)

Base `ad8f06c13ae40d2659453a6a36cda9e79acff549`. Probar SuperUsuario desde menú, manual y competitivo; claves retiradas, `0000`, letras, sufijos, tokens adicionales y desbordamientos; comprobar una sola notificación y pausa ante rechazo ordinario. EOF en autenticación no concede acceso. EOF en opción general del BackDoor retorna sin error ni pausa; EOF al leer fila retorna `ERROR_SALIR` sin incrementar intentos; EOF en opción principal termina el bucle. Comparar directamente matrices, banderas y nivel, considerando los efectos preexistentes de entrada al juego; no declarar resuelto ARQ-01.

Las pruebas deben usar un único directorio aislado y no alterar partidas ni rankings originales. Registrar mensajes y datos; no aprobar por ausencia de crash. Cierre formal de BD-01 aprobado el **01/12/2026** sobre `e7eb362374e95b62f75fe529415673d9d73d7bfc`: 69/69 pruebas automatizadas aprobadas, 35/35 diagramas Mermaid validados y firmas/declaraciones compatibles. El autor confirmó 22/22 comprobaciones manuales satisfactorias y compilación en Zorin OS sin errores ni advertencias. BD-01 queda al 100 % dentro de su alcance; la validación manual es evidencia comunicada por el autor. La cobertura transversal A–F queda expresamente fuera de BD-01 y registrada en [INC-EOF-01](incidencias/INC-EOF-01.md), **ALTA**, **PENDIENTE**, independiente de los 19 pendientes históricos. No modificar el helper de pausa ni las herramientas para resolverla durante BD-01.


### 7.5. BD-02.2.A y Windows — pruebas propuestas para OMEN (01/12/2026)

Base `16fd1c4cb85fb2072f860231a28edd88747f8552`. Pruebas propuestas, **no ejecutadas**; las pruebas aprobadas de BD-01 y BD-02.1 conservan su alcance y no se trasladan a esta revisión.

1. En OMEN/Windows 11, compilar con GCC/MinGW C++17 `-Wall -Wextra -pthread`; registrar versión del compilador, presencia de la macro `max` y resultado. Verificar específicamente la recuperación general de entrada del BackDoor con `(std::numeric_limits<std::streamsize>::max)()`. Las otras nueve ocurrencias de `Sodoku.cpp` se informan, sin corregirlas aquí.
2. En datos aislados, comparar [2], [8], [11] y [12] antes/después con celdas todas libres, todas fijas y patrón alternado: mismo encabezado, coordenadas, espacios, separador y saltos de línea; `'F'` únicamente en [2], `'1'` en las otras tres y `'.'` para libres. Observar títulos, colores y pausas sin presuponer un número universal de Enter.
3. [8]: verificar las confirmaciones existentes para una celda vacía, rechazo y salida `0 0`. [11]: alternar una celda fija/libre y salir con `0 0`. [12]: comprobar `0` confirmar, `1` cancelar y `2` salir, comparando directamente `CELDAFIJA` y demás estados. No alterar partidas ni rankings originales.
4. Confirmar SuperUsuario y retorno al contexto; las guardias y los niveles 0/1 reservados deben conservar BD-02.1. Comprobar entrada no numérica seguida de una opción válida sin cambiar los helpers ni abordar EOF transversal.

La comprobación estática de esta entrega no ejecuta esos recorridos. Se conservan los 35 diagramas y las 20 incidencias pendientes, incluida INC-EOF-01 ALTA/PENDIENTE. [Informe de ambas intervenciones](informes/INFORME_INCREMENTAL_BD_02_02_A_20261201.txt#L275-L293).


### 7.6. ARQ-01 / INC-JUG-01 — cierre aprobado el 02/12/2026

Base `2a69a16a51a24868323cdd3bfd9589104399dffc`. Se revisaron todas las asignaciones/consultas de curso antes de aplicar A. El descarte N y los finales mantienen `false`; la nueva generación y la partida activa/suspendible mantienen `true`. Una nueva partida posterior al descarte es un contexto diferente. No se requiere ampliar el cambio aprobado.

- Repetir cinco reanudaciones por dificultad, con y sin BackDoor; comparar directamente matrices, marcas, nivel, fallos y acumulador, y contar generaciones (solo una al crear; cero al reanudar).
- Generar con máscaras anteriores limpia, completa y mixta: cero vacías fijas, 41/31/21 pistas. Conservar el cuerpo del helper y la capacidad de fijar vacías administrativamente.
- Guardar una incompleta con edición y fijación administrativa, iniciar un proceso nuevo, cargar y comparar los cinco campos. Reanudar cinco veces sin generar, manteniendo marcas.
- Probar resueltas, legado compatible e inválidas; separar rechazos con estado conservado de nuevas partidas deliberadas. No normalizar marcas guardadas ni alterar el formato.
- Informar aparte el reloj controlado y los tiempos no restaurados. La validación manual del alcance de continuidad/celdas fue confirmada por el autor; los problemas temporales permanecen pendientes. No reparar duración, doble generación, EOF transversal u otras incidencias bajo estas correcciones.

Resultados de esta revisión: 52 escenarios instrumentados y tres procesos de la aplicación completa conformes; 70 ciclos observados directamente. El autor confirmó las pruebas manuales satisfactorias en Zorin OS sobre `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`: más de cinco reanudaciones sin regenerar, conservación de datos, fijación administrativa de vacías y protección de fijas, nuevas partidas sin marcas heredadas y guardado/recuperación de las tres matrices. ARQ-01 e INC-JUG-01 quedan cerradas el 02/12/2026. Los tiempos acumulados y persistidos continúan pendientes; las demás observaciones no se cierran. [Diagnóstico original](informes/INFORME_REVISION_ARQ_01_INC_JUG_01_20261202.txt); [informe actual](informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L138-L226).

### 7.7. BD-02.3 / INC-JUG-02 — verificación acotada del 02/12/2026

**BD-02.3 / INC-JUG-02 — cierre funcional y documental aprobado el 02/12/2026. Commit validado: `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`; base de implementación `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** `procesarIngresoUsuario()` reconoce 98 en FILA y COLUMNA, después de la extracción numérica y antes del rango, solo con `cin.good()`. FILA conserva su retorno previo ante EOF; COLUMNA no añade recuperación de EOF. VALOR conserva su reconocimiento existente. Los llamadores autentican, limpian MASCARA y regresan a FILA. No se amplía a selectores, confirmaciones, contraseñas ni herramientas. **BD-02.3 e INC-JUG-02 quedan CERRADAS dentro de su alcance.** El autor confirmó 10/10 pruebas manuales satisfactorias en Zorin OS: acceso por FILA/COLUMNA/VALOR en ambos modos, rechazo de credenciales incorrectas, protección de fijas y continuidad/reanudación/recuperación. Es evidencia comunicada por el autor, no ejecutada por Codex en Zorin. Los TXT anteriores se conservan como evidencia previa al cierre. [Diagnóstico íntegro](informes/INFORME_DIAGNOSTICO_BD_02_03_INC_JUG_02_20261202.txt); [implementación y verificaciones](informes/INFORME_IMPLEMENTACION_BD_02_03_INC_JUG_02_20261202.txt).

Repetir las 72 pruebas de diagnóstico cambiando solo los resultados de 98 en FILA/COLUMNA. Cubrir ambos modos, nuevas/reanudadas/cargadas y las tres dificultades, credencial válida e inválida, retorno a FILA y limpieza de máscara. Comparar directamente MATRIZ, SOLUCION, CELDAFIJA, nivel, intentos y banderas; comprobar con sanitizadores que no se indexa con 98. Probar 0/99 según su campo, fijas, selector contextual y extracciones fallidas. Mantener la autenticación y todas las guardias; no ampliar EOF ni alterar tiempos, persistencia o rankings. Conservar 35 Mermaid, el diagnóstico original y los diez Markdown del cierre aprobado. El autor confirmó 10/10 pruebas manuales satisfactorias en Zorin OS sobre `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`: BD-02.3 e INC-JUG-02 quedan cerradas el 02/12/2026; no se cierran otros registros.

## BD-02.3.A — cierre aprobado el 02/12/2026

Base `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`. Se conservan el reconocimiento oculto de 98, la salida 0, la cancelación 99 en VALOR y el rechazo por rango sin contar fallos en FILA/COLUMNA. Solo cambian los tres mensajes de presentación; 10 no adquiere un código especial. Autenticación, permisos, errores, pausas, datos y banderas quedan intactos. El menú principal [98] está fuera de este cambio.

[Informe incremental completo: cambios, líneas y equivalencia antes/después](informes/INFORME_INCREMENTAL_BD_02_03_A_20261202.txt). Las 10/10 pruebas manuales comunicadas por el autor cierran BD-02.3/INC-JUG-02 en 088bc10; BD-02.3.A queda **CERRADA el 02/12/2026**, con **3/3 pruebas manuales satisfactorias en Zorin OS** confirmadas por el autor sobre `1b27c5801cdb23c13d3969ea01be962d4dd415d7`: compilación sin advertencias, presentación correcta, cancelación por fuera de rango sin penalización y acceso oculto 98 operativo. Esta evidencia manual complementa las pruebas aisladas anteriores; no fue ejecutada por Codex. La implementación publicada en 1b27c58 actualizó solo tres rótulos de presentación de FL-06; este cierre conserva íntegros los 35 Mermaid, sin nuevos cambios de decisiones, relaciones o etiquetas. Quedan 19 pendientes del conjunto previo al alta de INC-JUG-02; esta incidencia queda cerrada. No se cierran las restantes, incluidos tiempos e INC-EOF-01 ALTA/PENDIENTE. [Informe de cierre y observación ARQ-14](informes/INFORME_CIERRE_BD_02_03_A_20261202.txt).

Seguimiento documental del doble Enter: ampliar únicamente ARQ-14, manteniendo P3/PENDIENTE y los 19 registros pendientes. MSGPAUSA() es solo una hipótesis de origen; se necesita evidencia del recorrido y de las lecturas de cin antes de atribuir causa o proponer cambios. No modificar helpers ni crear una incidencia duplicada en este cierre.


### 7.8. BD-02.4.C — pruebas de permisos independientes (03/12/2026)

Base de implementación `a422500ddf1e0512944c4967221e02dec3faaca2`; publicada en `850ee79f518a7e2ebba56508556761cabbf519a3`. Cierre de BD-02.4.C autorizado el 04/12/2026 por el autor tras validación en Zorin OS, Dell Latitude 3410; [informe de cierre C](informes/INFORME_CIERRE_BD_02_04_C_20261204.txt#L1-L38). [informe de implementación BD-02.4.C](informes/INFORME_IMPLEMENTACION_BD_02_04_C_20261203.txt#L1-L80).

- Ejecutar T01–T51 del diseño aprobado: 32 combinaciones P/R/S y opción, concesiones acumulativas, lectura completa/recuperación/EOF y dos ceros de navegación. Comparar estados directamente y separar las lecturas del selector de las del helper de pausa.
- Desde principal, manual y competitivo, verificar utilidad efectiva y las revocaciones existentes. 1/2 conservan S; 3 la baja. Un parcial con S=true continúa bloqueado tras 1; 3 conserva el desbloqueo legado. No resolver ARQ-03.
- Repetir nuevas/reanudadas/cargadas en las tres dificultades y ambos modos; autenticación válida e inválida y retorno a FILA; fijas e intentos conservados. [8] consume R aunque se cancele; aceptar revoca P. Guardar conserva formato y VICTORIA según S; cargar aceptado revoca P/R.
- Probar victoria intencional y ranking normal en archivos ficticios: no introducir filtro o ranking separado. Aislar las rutas relativas del proceso; conservar originales por hash.
- EOF antes de completar la nueva selección no concede ni pausa. Si llega durante MSGPAUSA después de conceder, no hay rollback; INC-EOF-01 ALTA/PENDIENTE y ARQ-14 P3/PENDIENTE continúan. No certificar cobertura general ni un número universal de Enter.

Resultados automatizados de esta implementación: 123/123 casos instrumentados cubren T01–T51 y cuatro procesos completos con PTY fueron conformes. Compilación GCC C++17 `-Wall -Wextra -pthread` sin errores ni advertencias. El autor confirmó compilación sin errores ni advertencias y funcionamiento satisfactorio: M01 3/3, M03 8/8, M04 2/2; M02 visual aprobado con observación funcional y M05–M08 aceptados de forma general, sin registro individual. No se certifica una batería manual M01–M08 de 8/8. Resolución desde principal e ingreso posterior al completo confirmados. BD-02.4.C queda CERRADA dentro de su alcance el 04/12/2026; la evolución BD-02.4.D permanece solo en diseño, independiente de los 19 pendientes. No se sustituyen ni cierran las 15/18 comprobaciones manuales de BD-02.2.A. Se conservan los 19 registros pendientes y los 35 diagramas, con actualización de cuatro bloques afectados.

### 7.9. BD-02.4.D — administración y revocación manual (04/12/2026)

Base `850ee79f518a7e2ebba56508556761cabbf519a3`; implementación aprobada técnicamente, con commit y push autorizados en `integration/backdoor-17-18`, y O12 manual pendiente. Se conserva el cierre C de §7.8. Las decisiones vigentes son B conjunta explícita, S2, N2 y refresco por redibujado. Fuente consolidada incorporada íntegra: [informe consolidado de implementación D](informes/INFORME_IMPLEMENTACION_BD_02_04_D_20261204.txt#L1-L51); sus estados Git corresponden a la sesión de implementación anterior a la publicación.

1. O01–O03: observar P/R/S en las ocho combinaciones iniciales; independencia, habilitación directa, S/N individual, conjunto explícito y conservación de matrices, modo, nivel, intentos, curso/nueva y tiempos.
2. O04–O07: validar S/N completo, números completos en rangos 0–3/0–2, errores, recuperación, EOF y N2. Distinguir lectura de selector/confirmación/pausa. El 0 conjunto vuelve a permisos, el 0 de permisos al BackDoor y el 0 general al llamador, sin pausas adicionales. No garantizar un número universal de Enter ni resolver INC-EOF-01.
3. O08–O10: comprobar ACTIVO/INACTIVO y [ACTIVADO] contra P/R reales; consumo/revocación, contextos y autenticación, ranking normal AUD-10 y persistencia con datos ficticios. No persistir permisos, cambiar formatos o corregir tiempos/ARQ-03.
4. O11: GCC C++17 `-Wall -Wextra -pthread`; verificar 50 funciones públicas, 52 ocurrencias compatibles de prototipos públicos, 2 internas y 52 implementaciones. Revisar cada uno de los 35 Mermaid; modificar solo B1/FL-11/FL-12/ED-04/UI-NAV y conservar los restantes.
5. O12 queda pendiente del autor en Zorin OS: colores/alineación, mensajes, S/N, retornos y comportamiento visible de indicadores. La validación manual de C no se cuenta como resultado de D.

Resultados nuevos: 207/207 casos instrumentados, cuatro recorridos completos PTY y cinco recuperaciones en procesos nuevos conformes; compilación sin errores/advertencias. Los dos ajustes del arnés (posición de resetColor y pausa de niveles reservados sin lectura previa) se documentan en las evidencias sin modificar código aprobado. Los 19 registros pendientes y BD-02.2.A 15/18 se mantienen. D no se cierra hasta O12; se conservan los estados y la declaración obligatoria de finalización de §8.

### 7.10. Metodología v1.3 — 04/12/2026

1. Entregar un único TXT consolidado por intervención, con cambios, diff, firmas, pruebas, resultados, impacto documental, pendientes y estado Git; diferenciar resultados ejecutados, comunicados por el autor y pendientes.
2. Conservar evidencias complementarias en `/workspace/`, fuera del repositorio cuando corresponda. No exigir su entrega separada salvo solicitud expresa del autor; el TXT debe identificar su ubicación y alcance.
3. Agrupar etapas y autorizaciones compatibles para reducir intercambios innecesarios, sin repetir aprobaciones vigentes, omitir verificaciones ni ejecutar acciones fuera del alcance autorizado.
4. Mantener el rigor técnico, las restricciones del autor y el protocolo obligatorio de finalización. La publicación requiere autorización; una aprobación técnica no cierra pruebas manuales pendientes.

Aplicación prospectiva: los informes aprobados de cierre C y de implementación D se incorporan íntegros como evidencia de intervenciones distintas, sin fusionarlos ni reescribir su estado histórico. El autor puede pedir solo un resumen de publicación, sin volver a entregar el informe ya aprobado ni sus evidencias separadas. Permanecen los 19 pendientes históricos, los 35 diagramas y BD-02.2.A en 15/18; D espera O12 manual.

### 7.11. Integración y finalización v1.4 — 05/12/2026

Objetivo: finalizar el programa con coherencia funcional, jugabilidad y estabilidad, aprovechando la arquitectura existente. Revisar decisiones anteriores según su utilidad actual; no preservarlas únicamente por compatibilidad. Evaluar las relaciones entre funcionalidades y el ciclo integral de variables, banderas, permisos y estados. Simplificar redundancias cuando aporte valor, evitando reescrituras generales y mejoras que no contribuyan a la finalización. Priorizar experiencia de usuario y documentación coherente.

Ejes: jugabilidad; continuidad; BackDoor/administración; persistencia/rankings; interfaz, compatibilidad y publicación final. Reclasificar pendientes como imprescindible, conveniente, postergable u obsoleto; cerrar estos últimos con justificación y antecedentes conservados. No convertir la revisión de criterios en permiso para introducir símbolos o cambios fuera de una autorización expresa.

Se aprueba el plan de finalización con sus ajustes: paquete 1 integra estados/cancelaciones, revisión integral de ambos permisos y corrección estética de [18]; paquete 2 integra salida rápida oculta 100 desde todos los selectores y confirmaciones internos del BackDoor, con condición de salida total nivel >=2. Esa etapa de análisis/diseño no modificó código; el paquete 1 se implementa posteriormente por autorización expresa, registrado al final. El paquete 2 sigue sin implementarse.

Cierres autorizados: ARQ-09/10/11 e INC-5C48CD4-01; quedan 15 pendientes de los 20 registros de la línea base. O12: 14/17 comprobaciones agrupadas aprobadas y tres parcialmente verificadas, no fallidas. Mantener sus observaciones y no afirmar cierre manual de D. BD-02.2.A sigue 15/18. Fuente: [registro de cierres y validaciones v1.4](incidencias/REGISTRO_FINALIZACION_V14.md).

Conservar la metodología §7.10: un único TXT consolidado por intervención; evidencias complementarias en `/workspace/`; agrupar análisis, implementación y validaciones compatibles cuando estén autorizados. Mantener restricciones y protocolo §8. Las cifras y reglas de sesiones anteriores son antecedentes; el estado vigente se identifica en este registro sin reescribir TXT históricos. Los diagramas siguen representando el código ejecutable actual hasta implementar y validar los cambios propuestos.

### 7.12. OBS-P4-02 — convención consciente de salida, 17/12/2026

**RESUELTA POR DECISIÓN DE DISEÑO, sin modificación funcional.** Autorización expresa del autor sobre `e09b59c3b2437baef771ce8d4e83410f4082cbff`, programa v0.9.4. Esta revisión documental es DIRECTIVAS **v1.5**; conserva la metodología simplificada v1.3, el enfoque de finalización v1.4 y el protocolo §8. Las secciones fechadas anteriores mantienen sus versiones y resultados históricos.

1. **La simplicidad de la jugabilidad pública es inamovible. La complejidad administrativa debe ser proporcional a la naturaleza, importancia, impacto y responsabilidad de cada operación.** La cantidad de ceros constituye una convención de interacción consciente, **no una medida de seguridad**. La seguridad depende de la autenticación y los controles de acceso existentes.
2. Conservar `0` para navegación pública y administrativa simple, según el contexto; `0 0` para salir de BackDoor [8] y [11]; `0 0 0` para salir de BackDoor [10]; `100` para salida total administrativa exclusivamente con nivel >=2. No universalizar el significado de `0`: las confirmaciones específicas conservan sus valores; `VALOR=0` con coordenadas válidas en [10] sigue vaciando la celda.
3. Preservar entradas agrupadas, separadas y mixtas, sus validaciones completas, EOF y consumo de línea. Un primer `0` aislado no adelanta la salida de las herramientas de coordenadas. La salida local completa vuelve al BackDoor sin pausa adicional; `100` no se interpreta en `msgPausa()`. Conservar `99` únicamente donde ya corresponde. No se agrega una lectura ni se cambia la navegación.
4. Inventario funcional aprobado por impacto: **bajo** [0]/[1]/[2]/[3]/[4]; **medio** [8]/[9]/[11]/[16]; **alto** [5]/[6]/[7]/[10]/[12]/[13]/[15]/[17]/[18]/[20]/[100]; **reservadas** [14]/[19]. El impacto no es un nivel de acceso, no activa reservas, no renumera opciones ni altera guardias. [Ver inventario y contratos](CONVENCIONES.md#obs-p4-02-convencion-de-salida-e-inventario).
5. Trazabilidad: [análisis OBS-P4-02](informes/INFORME_ANALISIS_OBS_P4_02_20261217.txt), §§3/5–11; [implementación P2, P2-T13/T14 L909–L911 y detalle L1124–L1146](informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt#L909-L911); [cierre de P2](informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt). La decisión consciente se registra ahora; no se atribuye retrospectivamente al código inicial una intención que el análisis no pudo demostrar.
6. OBS-P4-02 se sigue separadamente de los 20 registros originales: **15 cerradas y 5 pendientes**, sin cerrar otra observación ni alterar O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 o Windows real pendiente. Verificar coherencia y conservación de los 35 Mermaid sin cambios funcionales, de permisos o datos.

### 7.13. Confirmaciones y compilación nativa v1.6 — 23/12/2026

1. Toda decisión Sí/No usa `¿Desea continuar? (S/N): `, con espacio final. El contexto y la advertencia se presentan antes de la pregunta. Excepción expresa de OBS-P4-11: `¿Desea desactivar todos los permisos administrativos? (S/N): ` y error `Respuesta inválida. Ingrese S o N.`. Se aceptan S/s y N/n completos, sin prefijos ni campos sobrantes. `0` y `1` no son alias. Un error de lectura, EOF o una línea incompleta no confirman la operación ni provocan efectos parciales o bloqueos.
2. Conservar las ramas N, las pausas y los retornos de cada llamador. BackDoor [12] conserva la vía independiente `2 = Salir`, que no es una respuesta Sí/No. Los selectores de [18] siguen siendo numéricos. No extender `98`, `99` o `100` a preguntas públicas o acuses de pausa; `100` solo se admite como entrada completa en los puntos administrativos autorizados, con nivel >=2. Conservar el `0` contextual, los pares `0 0` de [8]/[11], el triple `0 0 0` de [10] y sus variantes agrupadas, separadas y mixtas. `VALOR=0` en el editor borra sin desfijar; `99` conserva sus contextos originales. El fundamento permanente de OBS-P4-02 sigue vigente; solo se sustituyen las confirmaciones numéricas anteriores por la decisión de OBS-P4-09.
3. La fijación masiva distingue marcas previas y números pendientes. Con marcas y sin pendientes, se muestran la vista y el aviso exacto `Todas las celdas con números ya están fijadas.`, una pausa y el retorno, sin confirmación ni llamada al auxiliar de fijación o nuevo mensaje de éxito. Preservar las fijas vacías y el flujo anterior cuando no hay marcas. El editor [10] y la vista de [20] usan blanco para números fijos, verde para libres, `F` para una fija vacía y guion para una libre vacía, sin alterar `MASCARA`. BackDoor [2] conserva el mapa F/punto. No modificar globalmente `fijarCeldasActuales()`.
4. Compilación con PowerShell 5.1: resolver la raíz desde `PSScriptRoot`, admitir rutas con espacios y conservar el directorio del usuario, sin requerir administrador ni cambios de políticas. Comprobar inmediatamente el resultado del compilador y la existencia de un archivo nuevo no vacío; no inferir éxito de Git ni de un ejecutable anterior. No sobrescribir binarios. Si se ajusta `PATH`, restaurarlo incluso ante un error. No ejecutar el juego ni distribuir artefactos. [Contrato y uso](COMPILACION_WINDOWS.md).
5. Separar la evidencia manual de la base `3f0dd77` (Zorin OS y Windows 11, 21–22/12/2026) de las pruebas automáticas y de la aceptación de OBS-P4-07 a 11 y del script nuevo. La evidencia real de Windows sobre la base no acredita PowerShell 5.1 ni el estado nuevo. Balance: 15 incidencias cerradas y 5 pendientes; sin cierres automáticos, publicación, cambio a v0.9.5 ni distribución de ejecutables. Conservar los informes históricos y el protocolo de la sección 8.

### 7.14. Excepción de compilación nativa — v1.7, 28/12/2026

Esta revisión sustituye únicamente la prohibición general de sobrescritura de §7.13.4 para el destino predeterminado de Windows. Sin OutputPath, permitir reemplazar `src/sodoku.exe` solo tras éxito del compilador y validación del temporal nuevo en la misma carpeta. Proteger el anterior ante errores, informar bloqueos y retirar los temporales. Todo destino explícito conserva la protección contra sobrescritura. Preservar PATH, directorio y políticas de seguridad. Registrar por separado la aceptación real del ajuste. Se conservan el protocolo de cierre y el informe único. [Procedimiento](COMPILACION_WINDOWS.md).

## 8. Protocolo obligatorio de finalización de tareas de Codex

Revisión documental v1.7 — 28/12/2026; se conserva íntegro el protocolo vigente. Al concluir una tarea, Codex debe informar expresamente uno de los siguientes estados:

- **TAREA FINALIZADA:** todos los objetivos fueron cumplidos.
- **TAREA PARCIALMENTE FINALIZADA:** indicar qué falta completar.
- **TAREA DETENIDA:** indicar el impedimento y qué necesita del autor.

Informar siempre resultado final, cambios realizados, verificaciones, pendientes, limitaciones y estado del repositorio. Entregar el único TXT consolidado de la intervención según §7.10, sin exigir evidencias separadas salvo solicitud expresa; respetar instrucciones específicas del autor, como un resumen de publicación de un informe ya aprobado. No presentar mensajes de progreso como resultados finales.

Cuando corresponda, finalizar con:

**FIN DE LA TAREA — NO QUEDAN OPERACIONES EN EJECUCIÓN. ESPERO AUTORIZACIÓN DEL AUTOR.**

## Registro de formalización y análisis — 05/12/2026 (previo a implementar P1)

DIRECTIVAS **v1.4** conserva la metodología v1.3 y el programa v0.9.4. Cierres autorizados: **ARQ-09, ARQ-10, ARQ-11 e INC-5C48CD4-01**, con antecedentes preservados. El balance vigente es **15 pendientes**, sin reabrir los cierres anteriores. [registro de cierres y validaciones v1.4](incidencias/REGISTRO_FINALIZACION_V14.md). Las menciones previas a 19 pendientes corresponden a sus revisiones históricas.

**O12: 14/17 comprobaciones agrupadas aprobadas y tres parcialmente verificadas**, no fallidas; BD-02.2.A sigue **15/18**. El registro conserva las tres descripciones y todas las observaciones del autor. La aprobación visual de [ACTIVADO] pertenece a D; la política B de paquete 1 se autorizó después y requiere su propia validación manual.

Paquete 1: análisis/diseño integral de estados y de ambos permisos, más ajuste de colores autorizado de [18]. Paquete 2: salida rápida oculta 100 en todos los selectores y confirmaciones internos del BackDoor, con autorización nivel >=2. En aquella etapa de análisis, el código y los 35 diagramas permanecieron intactos; el diseño aprobado se entregó en el único TXT [INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt](informes/INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt), actualmente incorporado al repositorio.

## Paquete 1 implementado — 05/12/2026, revisión local sobre 3099d8d

Decisiones D01–D12 aprobadas, alternativa B. `iniciarJuego()` crea; `jugarPartida()` solo juega/reanuda un contexto válido. `bool generarTableroAleatorio(int nivel)` comunica éxito y restaura SOLUCION ante fracaso. Se elimina la bandera redundante `esPartidaNueva`. Seleccionar nueva/dificultad y cancelar no altera la partida anterior ni revoca sus permisos. Nueva exitosa reinicia contexto, conserva configuración endGame y limpia marcas previas antes de fijar pistas.

Contrato de permisos: P persiste en el tablero hasta revocar o reemplazar; R persiste durante navegación y se gasta al empezar el resolvedor competitivo confirmado y prevalidado. N/EOF antes del intento no lo gasta. Fallo del solver o N tras preview sí dejan el intento usado. En libre no se requiere ni consume R. Conceder ambos en [18] no cambia S/C/M/datos; usar P en [2] y confirmar sí reabre S=false/C=true. P no reinicia fallos, no evita Game Over ni habilita escrituras públicas sobre fijas. AUD-10 conserva victorias intencionales con ranking/puntuación normal y SOLUCION específica; múltiples soluciones matemáticas siguen aceptadas.

Reset total unificado en limpiarTablero para [3], BD[13] y preparación del fixture BD[5]; BD[7] borra solo las celdas libres de MATRIZ y conserva los valores fijos y todo el contexto. Al volver de BackDoor después de un reset/fixture, el bucle anterior termina sin jugar/puntuar el tablero reemplazado. [1] público solo ingresa libre; para un tablero competitivo se orienta a [2] o [3]. BD[10] conserva su editor independiente y sus guardias. La protección de celdas fijas y la fijación administrativa deliberada de vacías se mantienen.

Reserva D11: normalizar M/C/S/nivel de carga y banners, preservar cierre VICTORIA de un tablero editado, revocar P/R solo tras aceptar. **No reconstruir SOLUCION ausente en archivos antiguos**; continúa cero y su terminación competitiva normal no se garantiza hasta paquete3. No cambiar formato, normalizar fijas guardadas ni corregir tiempos persistidos. DURACION_S continúa0, tiempo de sesión/ranking y localtime siguen pendientes.

Corrección estética de [18]: recuperar verde después de presentar cada estado; ACTIVO verde, INACTIVO rojo, pausasdefault. Mantener texto/alineación/separadores; el cambio del aviso conjunto es funcional D07, separado de la estética. No se implementa salida interna100: queda para paquete2 con nivel>=2.

Validación de esta revisión: compilación GCC C++17 -Wall -Wextra -pthread y pruebas aisladas con snapshots directos, fallos controlados, ASan/UBSan, persistencia en procesos distintos y recorridos PTY de la aplicación completa. El informe consolidado [INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt](informes/INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt) se conserva en el repositorio. Los resultados exactos y las 35 validaciones Mermaid se registran en ese TXT; no se reinterpretan evidencias históricas ni se afirma prueba manual en Zorin.

ARQ-02/03/04: implementación y verificación automática efectuadas, **PENDIENTES de revisión/validación manual y cierre**. Conservar 15 pendientes, los cuatro cierres autorizados, INC-EOF-01 ALTA/PENDIENTE, ARQ-14 P3/PENDIENTE, O12 histórico14/17 más tres parcialmente verificadas y BD-02.2.A 15/18. El alcance acotado no cierra ARQ-07/08/14 ni la cobertura general EOF. Sin commit, push, PR, merge o cambio de rama; programa v0.9.4 y DIRECTIVASv1.4.

## Corrección acotada autorizada — 07/12/2026 (v1.4 conservada)

Base 2dc9bf8. Restaurar S/N en [2] y entrada directa a dificultad cuando corresponda; retirar selector 1/2/0. Recuperar exclusivamente los dos avisos originales de inicio/dificultad y sus colores/presentacion. No reintroducir nombres locales eliminados: usar nivelIndex existente para imprimir la dificultad. Mantener respuestas completas, EOF seguro, cancelacion sin perdida de contexto ni pausa adicional, una generacion por nueva y ninguna por reanudacion. No restaurar revocaciones por navegacion ni el desbloqueo S2; otras opciones y helpers intactos. Verificar casos con datos ficticios aislados y recorridos de la aplicacion completa; no trasladar resultados historicos como pruebas nuevas. Conservar 35 Mermaid, reserva D11, 15 pendientes, O12 historico14/17 con tres parciales y BD-02.2.A 15/18. Sin commit/push. La metodologia v1.4 y el protocolo §8 no cambian.

## Ajuste de leyendas y N de pruebas — 07/12/2026, v1.4 conservada

Autorización acotada sobre 25773421: cambiar solo las dos leyendas principales y enviar N de ingreso de pruebas a dificultad para nueva. Conservar las condiciones P/R y el color verde; otros textos, colores, opciones y permisos intactos. No introducir símbolos propios ni selectores nuevos. El contexto anterior debe conservarse al cancelar, ante EOF o fallo de generación; solo una nueva generación correcta compromete su reemplazo. La S de pruebas y reanudación no cambia. Verificar con datos ficticios aislados y actualizar las vistas de navegación/estados y los sitios desplazados de llamadas. Mantener v0.9.4, DIRECTIVAS v1.4, 35 Mermaid, reserva D11, 15 pendientes, O12 14/17 más tres parciales y BD-02.2.A 15/18. No iniciar paquete 2 ni publicar sin autorización.

## Corrección autorizada de [7] y glifo fijo vacío — 07/12/2026, v1.4

Base 656d92f: [7] escribe cero solo donde CELDAFIJA=false. Conservar valores de las fijas, SOLUCION, CELDAFIJA, máscara, permisos, estadísticas y continuidad; guardia, mensajes y pausa intactos. En DibujarPantalla, un cero fijo muestra F y un cero libre conserva MASCARA (`-` por defecto). No cambiar colores o vistas auxiliares. Reutilizar opcion en el recorrido, sin nuevas funciones, variables, tipos o constantes propias. Verificar patrones libres/fijos/mixtos, vacías deliberadas, protección sin penalización y jugada válida posterior en ambos modos, con datos ficticios aislados; comparación visual diferencial contra la base. Conservar 35 Mermaid, 15 pendientes, reserva D11, O12 14/17 más tres parciales y BD-02.2.A 15/18. No iniciar paquete 2 ni publicar sin autorización.

## Confirmación visual autorizada de [7] — 08/12/2026, v1.4 conservada

Base 6d2ce11. Solo case 7: reutilizar mostrarMatriz y mostrarCeldasFijas antes de preguntar S/N; reutilizar opcion y validación por carácter/línea, sin símbolos propios. S/s completa ejecuta el borrado aprobado y muestra resultado; N/n no altera datos. Una pausa en resultado válido, una sola pausa de mostrarError en inválida y ninguna ante EOF previo a completar respuesta. Preservar salto para la pausa y no ampliar INC-EOF-01. EOF durante pausa posterior a S no revierte un borrado ya autorizado. Validar sufijos, espacios, EOF y retorno al llamador con datos ficticios aislados; mantener estética, guardias, otras herramientas, las 35 vistas y pendientes. No cambiar F/guion, autenticación, permisos, ranking, formatos o tiempos; no iniciar paquete 2 ni publicar sin autorización.

## Cierre definitivo P1 — 09/12/2026

Se conserva DIRECTIVAS v1.4, su metodología y protocolo §8. La confirmación manual expresa en DELL/Zorin OS, días 8 y 9/12/2026, permite cerrar ARQ-02/03/04 y paquete 1 en su alcance. No certifica rutas adicionales, no cambia el resultado histórico de O12 o BD-02.2.A y no autoriza las nuevas observaciones. No se repiten pruebas ni se modifica código. [Registro de cierre](incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones para futuros trabajos](incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md). Código y diagramas intactos; sin commit/push/merge.

## Paquete 2 — revisión de contratos del 10/12/2026, DIRECTIVAS v1.4

Se autorizaron alternativaB y D01–D09 del análisis sobre 259bc889. No se cambia
la versión del programa ni la metodología simplificada. Se incorporan leerEntero,
leerConfirmacionBackDoor y nivelAcceso en administrarPermisoAdministrativo,
con sus almacenamientos locales aprobados; sin nuevos globales, tipos o constantes.

Prueba mínima transversal:22 llamadas numéricas y7S/N más iniciales;EOF/bad antes
de clear, rango, códigos y efectos. Migrar conjuntamente los lectores y MSGPAUSA:
cada respuesta completa consume su línea y cada acuse consume una nueva línea.
No duplicar MSGPAUSA tras mostrarError para el mismo evento. Conservar mensajes,
colores, retornoCOLUMNA->FILA,0/98/99 y fallos lógicos aprobados.

Salida100:17 puntos funcionales BackDoor, solo nivel >= 2; detectar antes de rangos y
efectos, incluida confirmación[7]. Línea sin datos posteriores incluso en campos
intermedios; coordenadas normales agrupadas se conservan. No se extiende a
MSGPAUSA, autenticación ni campos ordinarios. Los límites antiguos quedan como
antecedentes de sus respectivas revisiones, no como prohibición de este alcance.

Validar iniciales ASCII alfanuméricas de tres caracteres sin cambiar ScoreEntry
ni ranking. Reutilizar retornos existentes ante EOF; no fabricar partidas,
scores, derrotas o revocaciones. Conservar una acción ya confirmada si EOF ocurre
en su pausa. No corregir tiempos ni reconstruir SOLUCION ausente en archivos antiguos (D11).

Requeridos:45 grupos de pruebas, cuatro recorridos de aplicación completa, datos
aislados, firmas compatibles, compilación C++17 -Wall -Wextra -pthread y validación
de sintaxis/render35 Mermaid. El autor confirmó la validación manual y autorizó el cierre de las tres
incidencias el 11/12/2026. No cerrar otros registros por esta aceptación. La autorización inicial del 10/12 no incluía publicación. El 11/12 el autor
aprueba la corrección textual de BD[8], la incorporación del informe y commit/push
solo en integration/backdoor-17-18; no PR ni merge a main.
El protocolo de sección 8 conserva su vigencia.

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

DIRECTIVAS v1.4 conserva la metodología simplificada y el protocolo de sección 8.
El autor valida 30deece en DELL/Zorin OS y autoriza cerrar ARQ-14, ARQ-15 e
INC-EOF-01 y aprobar [100] administrativo: nivel >=2, selectores y confirmaciones
internos, incluida [7], excluyendo MSGPAUSA. No cambia una regla de navegación.

El cierre combina los 45 grupos automatizados aprobados, las nueve comprobaciones
enfocadas de la corrección publicada y la evidencia manual exacta del registro.
Los renglones agrupados del mensaje no son ensayos independientes. No afirmar
validación manual de iniciales, de los 30 campos EOF o de todos los 17 puntos [100]
cuando el autor no informó esos recorridos. La autorización expresa sí cierra
las tres incidencias sobre la evidencia combinada, dentro del alcance aprobado.

La compilación real en Windows de esta revisión queda PENDIENTE: registrar entorno,
compilador y resultado cuando se autorice y realice. Una sonda de max, ASan,
compilación cruzada o resultado de otro commit no sustituye esa validación.
Balance original: 11 cerradas y 9 pendientes; D11, O12 histórico 14/17 más tres
parciales y BD-02.2.A 15/18 se conservan. No iniciar el paquete 3 por este cierre.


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

Informe único incorporado: [INFORME_IMPLEMENTACION_PAQUETE_3_20261212.txt](informes/INFORME_IMPLEMENTACION_PAQUETE_3_20261212.txt).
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

Oraculos P4: sudokuValido acepta ceros/parciales consistentes y rechaza rango
fuera de 0..TAM antes de indexar. resolverSudoku valida solo al no encontrar ceros;
no se agrega guard al inicio recursivo. Mantener false/rollback de generacion,
prevalidacion/copia en[8] y candidato de carga. [7] consulta sin victoria o score;
[9] autor y una pausa. [10] fija ocupadas en libre/competitivo, sin tocar generacion
o BackDoor[20] ni desmarcar fijas vacias. [14] visible en desarrollo y [19] oculta
son reservas sin operaciones;[15] mantiene borrado general de rankings.
[1] muestra [TABLERO LIBRE] en verde solo con !MODO_COMPETITIVO y algun valor no cero
o celda fija, incluso vacia. Victoria redibuja tras limpiar mascara, antes de
felicitar, conservando reloj congelado, colores y pausas. [13] solo amplia aviso.
El inventario inicial no autorizaba renombrados; el autor aprobo despues sus15propuestas. La metodologia v1.4 y §8 se conservan.

## D10 — normalizacion de15identificadores, 15/12/2026

Se actualizan nombres y referencias vigentes, conservando registros previos e informes historicos.

[Tabla completa de15renombrados autorizados y alcance](CONVENCIONES.md#d10-normalizacion-autorizada).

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

[Informe único consolidado incorporado íntegramente](informes/INFORME_IMPLEMENTACION_OBS_P4_01_A_06_20261217.txt), con diff completo, resultados y guía manual. Evidencia previa portable: [análisis OBS-P4-02](informes/INFORME_ANALISIS_OBS_P4_02_20261217.txt) y [antecedentes P2-T13/T14](informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt#L909-L911). Publicación documental y de código autorizada exclusivamente en `integration/backdoor-17-18`; sin PR, merge ni inicio de v0.9.5. El informe conserva su estado histórico anterior a la publicación; no certifica aceptación manual o Windows real.
