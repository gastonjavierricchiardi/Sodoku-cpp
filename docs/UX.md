> **[Sodoku C++ v0.9.5](NOTAS_v0.9.5.md) · 29/12/2026 · DIRECTIVAS v1.7.** Las secciones fechadas previas documentan versiones anteriores.

El menú y [9] muestran los créditos, la fecha de compilación y la antigüedad de la versión. La fecha identificada como publicación en el programa corresponde a la aprobación del autor. [13] conserva la presentación anterior, registrada como OBS-P4-12.

> **Revisión vigente OBS-P4-07 a 11 — 23/12/2026.** Programa v0.9.4; DIRECTIVAS v1.6. Los cambios nuevos se verificaron automáticamente y su aceptación manual sigue pendiente. El autor validó la base `3f0dd77` en Zorin OS y Windows 11 entre el 21 y el 22/12/2026; esa evidencia no certifica los cambios nuevos ni el script para PowerShell 5.1. Se conservan 15 incidencias cerradas y 5 pendientes, sin publicación. Las secciones fechadas anteriores mantienen su carácter histórico.

---

> **P4 + D10 — normalizacion autorizada aplicada el 15/12/2026.** Se conservan P4, v0.9.4, DIRECTIVAS v1.4 y el balance15cerradas/5pendientes. Validacion manual y Windows real pendientes; sin cierre o publicacion.

> **CIERRE DEFINITIVO DEL PAQUETE 3 — registro del 14/12/2026 UTC.** El autor aprueba la validación manual en DELL/Zorin OS y autoriza cerrar **ARQ-05, ARQ-06, ARQ-07 y ARQ-16** sobre la implementación publicada en 0dfe0c97a1973d3dfa97653b3e6b98d52ed7d6b5. **20 registros originales = 15 cerradas y 5 pendientes**. **Windows real PENDIENTE para la validación integral**, sin bloquear este cierre ni agregar una incidencia. Programa v0.9.4 y DIRECTIVAS v1.4 conservados. Código, estética, datos y 35 cuerpos Mermaid intactos; no se repiten compilaciones o pruebas. Publicación documental autorizada solo en integration/backdoor-17-18; sin PR, merge a main ni paquete 4. La fecha exacta de las pruebas manuales no fue informada; las secciones fechadas y los TXT anteriores mantienen su contexto histórico. [Informe de cierre definitivo](informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_3_20261214.txt).

> **CIERRE DEFINITIVO DEL PAQUETE 2 — 11/12/2026.** El autor confirma validación manual satisfactoria en DELL/Zorin OS sobre 30deece7282a63bf86ca13e9435a358402bc6b62. **ARQ-14, ARQ-15 e INC-EOF-01 CERRADAS; salida administrativa [100] APROBADA**, con nivel >=2 y excluyendo msgPausa. **20 registros originales = 11 cerradas + 9 pendientes**. La compilación real en Windows de esta revisión queda **PENDIENTE de validación multiplataforma**, como seguimiento separado, sin nueva incidencia ni reapertura del cierre. Se conservan el paquete 1, las 45 validaciones aprobadas, los 35 cuerpos Mermaid, O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11. Programa v0.9.4 y DIRECTIVAS v1.4. Esta revisión es exclusivamente documental, sin compilar, ejecutar, commit, push, PR, merge ni inicio del paquete 3. Los apartados fechados anteriores y los TXT conservan sus estados históricos; este cierre prevalece como estado vigente. [Registro y alcance del cierre](incidencias/REGISTRO_FINALIZACION_V14.md); [implementación y evidencias previas](informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt). [Informe de cierre definitivo incorporado](informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt).

> **Cierre formal del paquete 1 — 09/12/2026.** Base `e72a71d40d30739369b3438d3dd11ee9b763b3d9`. El autor aprueba las validaciones manuales realizadas en DELL, Zorin OS, los días 08 y 09/12/2026, y cierra ARQ-02/03/04 en los recorridos expresamente informados. Balance original: **8 cerradas y 12 pendientes de 20**. BackDoor [7] conserva su aprobación funcional y estética. No se certifican rutas adicionales; O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11 se mantienen aparte, sin impedir el cierre autorizado dentro de su alcance. Código y 35 Mermaid intactos, sin nuevas pruebas. Las menciones anteriores a aceptación P1 pendiente o 15 pendientes son antecedentes del estado previo. Las nuevas observaciones se registran separadamente, sin convertirse en incidencias ni autorizar implementación. Cierre documental local sin commit/push. [Registro vigente](incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones para futuras intervenciones](incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md).

# 💡 UX – Flujos de Usuario

## 1. Ingreso simple

* **Mensajes vigentes BD-02.3.A**, compartidos por manual y competitivo:

  ```text
  Para cancelar el ingreso, introduzca un número fuera del rango. No suma intentos fallidos.
  Ingrese la fila (1 a 9):
  ```

  ```text
  Para cancelar el ingreso, introduzca un número fuera del rango. No suma intentos fallidos.
  Ingrese la columna (1 a 9):
  ```

  ```text
  Ingrese valor (1-9, 99 = cancelar):
  ```
* **Códigos especiales**:

  * `0` = salir desde FILA, COLUMNA o VALOR.
  * `99` = cancelar desde VALOR; en FILA/COLUMNA sigue siendo rango inválido.
  * `98` (administrativo oculto, no anunciado en los mensajes) = solicitar autenticación BackDoor desde FILA/COLUMNA con lectura numérica sin error ni EOF, o desde VALOR según su regla existente.
* **Validaciones**:

  * Verificar rango 1–9 y `cin.fail()`
  * Mostrar mensaje de error y `msgPausa()`
  * Tras cancelación (99), volver al prompt de fila sin cambiar nada
  * Tras backdoor (98), invocar **validarNivelDeAcceso()** y **subMenuBackDoor()**
  * Detectar agotamiento global (`numeroAgotadoGlobal`)
  * Reglas de Sudoku: no duplicados en fila/columna/cuadro

---

## 2. Modificar/Borrar celda ocupada

* **Detección**: `if (MATRIZ[f-1][c-1] != 0)`
* **Menú**:

  1. Modificar valor → salto a prompt de valor
  2. Borrar valor → `MATRIZ[f-1][c-1] = 0`, limpiar máscara, volver a prompt de fila
  3. Cancelar → limpiar máscara, volver a prompt de fila
* **Validaciones**:

  * Si input inválido en selección, error + `msgPausa()` + volver a menú de opciones

---

## 3. Cancelar ingreso

* **Código**: 99
* **Comportamiento vigente del comando 99 en VALOR**: retorna `CANCELAR`, no incrementa `INTENTOS_FALLIDOS`; el llamador limpia máscara y vuelve a FILA. En FILA/COLUMNA 99 conserva el error de rango, sin contar intento.

---

## 4. Backdoor

* **Código**: 98 en FILA, COLUMNA o VALOR del formulario; no en el selector contextual, confirmaciones, contraseñas ni herramientas. Una fija conserva el rechazo antes de VALOR, pero ya no impide acceder mediante FILA/COLUMNA.
* **Pasos**:

  1. Invocar `validarNivelDeAcceso()`
  2. BD-01: solo la autenticación de SuperUsuario devuelve 2 y abre `subMenuBackDoor(nivel)`; las claves retiradas y `0000` se rechazan. No se muestran contraseñas.
  3. Desde manual/competitivo, limpiar máscara y regresar al mismo bucle; desde el menú principal, volver al menú. El rechazo ordinario tiene un solo aviso y una pausa, sin rechazo duplicado del menú.
  4. EOF de autenticación no concede acceso; EOF en lector general del BackDoor retorna sin pausa. La siguiente lectura de fila con EOF devuelve `ERROR_SALIR`; EOF en opción principal finaliza ordenadamente. No se alteran las banderas de continuidad ni se corrige ARQ-01.
  5. El alcance acotado no protege las restantes entradas: [INC-EOF-01](incidencias/INC-EOF-01.md), **ALTA**, **PENDIENTE**, conserva íntegros los grupos A–F. No es cancelación por `0000` ni cobertura general de EOF.
  6. BD-02.1, cierre aprobado el 01/12/2026, commit validado `43ffc871e12138d63b7c61d11643f07340ed976e` (base `67779d2`): si una llamada interna pasa nivel 0/1 directamente al submenú, se muestra la identificación del nivel y “Nivel de acceso deshabilitado.” mediante `mostrarError()`, con su pausa existente, y se retorna al llamador sin selector ni herramientas. La autenticación normal sigue admitiendo solo SuperUsuario; el menú de nivel 2 y la visibilidad de `[98]` no cambian. Evidencia de implementación: [informe incremental BD-02.1](informes/INFORME_INCREMENTAL_BD_02_01_20261201.txt). [Validación aprobada, L19–L26](informes/INFORME_VALIDACION_FUNCIONAL_BD_02_01_20261201.txt#L19-L26): 28/28 casos aislados y 28/28 controles de integridad de esas mismas invocaciones; no se ejecutaron P04–P07 en la batería. El autor confirmó 5/5 comprobaciones manuales en Zorin. El cierre al 100 % se limita a BD-02.1 y no resuelve INC-EOF-01 ni las 19 observaciones históricas.

---

## 5. Nueva Partida Competitiva

* **Flujo**:

  1. Desde menú principal, opción 2:

     * Si existe `PARTIDA_EN_CURSO`, preguntar “¿Reanudarla? (s/n)”
     * **S** → `jugarPartida(NIVEL_CARGADO)`
     * **N** → limpiar flags (`PARTIDA_EN_CURSO = false; NIVEL_CARGADO = -1;`) y continuar
  2. Llamar `iniciarJuego()`:

     * Si `NIVEL_CARGADO < 0`, `seleccionarDificultad()` → guardar en `NIVEL_CARGADO`
     * Mostrar dificultad seleccionada
     * `jugarPartida(NIVEL_CARGADO)`

---

**ARQ-01/INC-JUG-01: cierre aprobado el 02/12/2026 sobre `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5` (base de implementación `2a69a16a51a24868323cdd3bfd9589104399dffc`):** nueva generada, activa, suspendida y reanudada mantienen curso `true`; al elegir N se descarta con curso `false` antes de iniciar otra. Se comprobaron cinco reanudaciones seguidas por dificultad, con y sin BackDoor. La generación nueva elimina marcas anteriores; cargar y reanudar conserva marcas administrativas. [Informe](informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L138-L160).

## 6. Reanudar Partida Guardada

* **Flujo**:

  1. Desde menú, opción 5: `cargarPartidaDesdeArchivo()`

     * Mostrar lista de archivos (`listarArchivosGuardados()`)
     * Seleccionar o cancelar (0/99)
     * Leer primera línea `Nivel:X` y mapear a `NIVEL_CARGADO`
     * Validar y cargar matrices temporales
     * Validar lógico con `sudokuValido()`
     * Aplicar el candidato validado a matrices y banderas; curso `true` para incompletas y `false` para completas reconocidas
     * Si existe bloque interno (`// ---- DATOS INTERNOS ----`):

       * Cargar `SOLUCION` y `INTENTOS_FALLIDOS`
       * Mostrar mensaje:

         * `✅ Estadísticas cargadas` si `INTENTOS > 0` o `SODOKU_RESUELTO=true`
         * `⚠️ Sin estadísticas previas` en caso contrario
     * Si no existe bloque interno:

       * Inicializar `SOLUCION` en ceros, `INTENTOS_FALLIDOS=0`, mostrar `⚠️ Sin estadísticas previas`
  2. Luego, al elegir opción 2, detecta `PARTIDA_EN_CURSO` y permite reanudar

---

**Persistencia comprobada por pruebas aisladas y validación manual comunicada por el autor en Zorin OS:** guardado real y proceso lector nuevo, con igualdad de los cinco campos de datos y cinco reanudaciones posteriores sin regenerar. Un legado compatible con `Nivel` y 18 filas, sin bloque interno, inicializa SOLUCION/fallos en cero; un archivo de solo 18 filas sin cabecera no es compatible con el cargador actual. Las cargas inválidas preservan el estado anterior y las resueltas no entran al juego ordinario. `DURACION_S: 0` e `INICIO` siguen sin restaurar los tiempos; no se modifica ese formato ni se declara resuelta la persistencia temporal. [Resultados](informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L162-L226).

## 7. Game Over y Victoria

* **Game Over**:

  * Contador `INTENTOS_FALLIDOS` vs. `END_GAME`
  * Al alcanzar, mostrar mensaje, bajar `PARTIDA_EN_CURSO`, volver a menú
* **Victoria**:

  * Detectar `MATRIZ == SOLUCION`
  * Mostrar felicitaciones, estadísticas (inicio/fin/duración/errores/números agotados)
  * **Registro de score**:

    1. Pedir iniciales (3 caracteres alfanuméricos)
    2. Construir `ScoreEntry` con `erroresFallidos`, `duracion`, `END_GAME`
    3. `cargarScores()`, `actualizarScores()`, `guardarScores()`
    4. Mostrar top 5 con `mostrarScores(nivel)`
  * Bajar `PARTIDA_EN_CURSO`, volver a menú

---

## 8. Guardar Partida en Archivo

* **Opción**: menú principal caso 6
* **Flujo**:

  1. `generarNombreArchivo()` → timestamped file
  2. Escribir:

     * `Nivel:X`
     * 9 líneas de `MATRIZ`
     * 9 líneas de `CELDAFIJA`
     * `// ---- DATOS INTERNOS ----`
     * 9 líneas de `SOLUCION`
     * `INTENTOS: n`
  3. Mostrar confirmación y `msgPausa()`

---

## 9. Resolver automáticamente

* **Opción**: menú principal caso 8
* **Flujo**:

  1. Mostrar mensaje de confirmación: “Resolver automáticamente el Sudoku. ¿Deseas continuar? (S/N):”
  2. Si **N** → regresar al menú principal sin cambios.
  3. Si **S**:

     1. Crear copia de `MATRIZ`
     2. Invocar `resolverSudoku(copia)` con backtracking
     3. Si falla, mostrar error y regresar al menú
     4. Si tiene éxito, mostrar barra de progreso basada en celdas vacías
     5. Al completar, preguntar “¿Sobreescribir la partida actual con la solución? (S/N):”

        * **S**: copiar `copia` a `MATRIZ`, `memcpy(SOLUCION, copia)`, `SODOKU_RESUELTO = true`, mostrar éxito
        * **N**: descartar copia y regresar al menú
* **Validaciones**:

  * Comprobar reglas de Sudoku antes de sobreescribir
  * Actualizar `SOLUCION` global para validaciones futuras
* **Integración BackDoor**:

  * **Antecedente BD-02.4.C, superado por P1 en su efecto sobre S:** BackDoor [18] abre un selector: 1 habilita ingreso al completo con P; 2 un intento de resolución con R; 3 ambos y S=false; 0 vuelve al BackDoor sin cambios ni pausa. Las individuales conservan S y el otro permiso. No es un interruptor de S ni una victoria automática.

---

## 10. Cancelar selección de dificultad (v:0.9.3)

* **Opción**: 0 en `seleccionarDificultad()`
* **Flujo**:

  1. Mostrar “Selección cancelada, regresando al menú principal”
  2. Retornar código especial (`CANCELAR_NIVEL`)
  3. El bloque de llamada en `menuPrincipal()` debe detectar este código y no avanzar a `jugarPartida()`
* **Objetivo**:

  * Evitar que se intente iniciar juego con dificultad inválida tras cancelación

---

El autor confirmó más de cinco reanudaciones sin regenerar, conservación de tablero, dificultad y fijas, fijación y protección administrativa de vacías, generación sin marcas heredadas y guardado/recuperación de MATRIZ, SOLUCION y CELDAFIJA. ARQ-01 e INC-JUG-01 quedan cerradas dentro de ese alcance. Los tiempos acumulados y persistidos permanecen pendientes; este cierre no extiende la cobertura de EOF ni modifica otras incidencias.

**BD-02.3 / INC-JUG-02 — cierre funcional y documental aprobado el 02/12/2026. Commit validado: `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`; base de implementación `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** `procesarIngresoUsuario()` reconoce 98 en FILA y COLUMNA, después de la extracción numérica y antes del rango, solo con `cin.good()`. FILA conserva su retorno previo ante EOF; COLUMNA no añade recuperación de EOF. VALOR conserva su reconocimiento existente. Los llamadores autentican, limpian MASCARA y regresan a FILA. No se amplía a selectores, confirmaciones, contraseñas ni herramientas. **BD-02.3 e INC-JUG-02 quedan CERRADAS dentro de su alcance.** El autor confirmó 10/10 pruebas manuales satisfactorias en Zorin OS: acceso por FILA/COLUMNA/VALOR en ambos modos, rechazo de credenciales incorrectas, protección de fijas y continuidad/reanudación/recuperación. Es evidencia comunicada por el autor, no ejecutada por Codex en Zorin. Los TXT anteriores se conservan como evidencia previa al cierre. [Diagnóstico íntegro](informes/INFORME_DIAGNOSTICO_BD_02_03_INC_JUG_02_20261202.txt); [implementación y verificaciones](informes/INFORME_IMPLEMENTACION_BD_02_03_INC_JUG_02_20261202.txt).

Las pausas compartidas y la cobertura transversal de EOF conservan sus límites. Ni el acceso ni su rechazo incrementan fallos o modifican los datos de partida; los efectos previos de iniciar/reanudar y la contabilidad temporal de la salida siguen siendo operaciones separadas.

BD-02.3.A cambia solo presentación: 10 es un ejemplo de fuera de rango; no se incorpora como código. Los rechazos de rango conservan mensajes, pausas y cero incremento de fallos, respetando los códigos especiales. Las comprobaciones aisladas anteriores se complementan ahora con las 3/3 pruebas manuales satisfactorias de Zorin OS comunicadas por el autor para 1b27c58; BD-02.3.A queda cerrada el 02/12/2026.

## BD-02.3.A — cierre aprobado el 02/12/2026

Base `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`. Se conservan el reconocimiento oculto de 98, la salida 0, la cancelación 99 en VALOR y el rechazo por rango sin contar fallos en FILA/COLUMNA. Solo cambian los tres mensajes de presentación; 10 no adquiere un código especial. Autenticación, permisos, errores, pausas, datos y banderas quedan intactos. El menú principal [98] está fuera de este cambio.

[Informe incremental completo: cambios, líneas y equivalencia antes/después](informes/INFORME_INCREMENTAL_BD_02_03_A_20261202.txt). Las 10/10 pruebas manuales comunicadas por el autor cierran BD-02.3/INC-JUG-02 en 088bc10; BD-02.3.A queda **CERRADA el 02/12/2026**, con **3/3 pruebas manuales satisfactorias en Zorin OS** confirmadas por el autor sobre `1b27c5801cdb23c13d3969ea01be962d4dd415d7`: compilación sin advertencias, presentación correcta, cancelación por fuera de rango sin penalización y acceso oculto 98 operativo. Esta evidencia manual complementa las pruebas aisladas anteriores; no fue ejecutada por Codex. La implementación publicada en 1b27c58 actualizó solo tres rótulos de presentación de FL-06; este cierre conserva íntegros los 35 Mermaid, sin nuevos cambios de decisiones, relaciones o etiquetas. Quedan 19 pendientes del conjunto previo al alta de INC-JUG-02; esta incidencia queda cerrada. No se cierran las restantes, incluidos tiempos e INC-EOF-01 ALTA/PENDIENTE. [Informe de cierre y observación ARQ-14](informes/INFORME_CIERRE_BD_02_03_A_20261202.txt).

El doble Enter observado por el autor en los recorridos de ingreso y cancelación se registra dentro de ARQ-14, PENDIENTE. Se considera MSGPAUSA() como posible origen, sin causa confirmada ni incidencia adicional. El cierre visual no resuelve ese seguimiento.


## BD-02.4.C — permisos administrativos acumulativos

Implementación publicada en `850ee79f518a7e2ebba56508556761cabbf519a3` (base `a422500`, 03/12/2026), cierre aprobado el 04/12/2026; [informe de implementación BD-02.4.C](informes/INFORME_IMPLEMENTACION_BD_02_04_C_20261203.txt#L1-L80). Solo se sustituye [18]. Elegir 1/2/3 muestra los mensajes correspondientes y una llamada a pausa, luego vuelve al BackDoor general. El 0 interno no sale al juego; el 0 general retorna a FILA en manual/competitivo, con limpieza de MASCARA por el llamador.

Se valida toda la línea, se rechazan sufijos/texto/desbordamientos y se reintenta tras el error y su pausa. EOF antes de línea completa retorna sin nueva concesión ni pausa. No se arreglan los helpers ni EOF transversal. Conservar 0/99/98 del formulario y la protección de fijas.

**Antecedente BD-02.4.D, no contrato vigente P1/P4:** P permite pedir ingreso a un tablero completo que coincide con SOLUCION, aun con S=true; no desbloquea por sí solo un parcial con S=true. R permite un intento de [8] competitivo y se consume incluso al cancelar; se conserva su revocación al regresar de manual/competitivo. El permiso debe concederse desde principal para usarlo allí. [3] mantiene el desbloqueo legado.

AUD-10 continúa permitiendo victorias intencionales para probar puntuación normal; no se escribe score por conceder o por ingresar al tablero completo. Persistencia, formatos y tiempos no cambian. Validación aceptada por el autor en Zorin OS, Dell Latitude 3410, el 04/12/2026; C cerrada dentro de su alcance, con observación evolutiva M02 para diseño BD-02.4.D; 19 registros pendientes preservados y BD-02.2.A permanece en 15/18 manuales aprobadas.


**Cierre BD-02.4.C aprobado el 04/12/2026. Commit validado: `850ee79f518a7e2ebba56508556761cabbf519a3`.** El autor confirmó funcionamiento satisfactorio y compilación sin errores ni advertencias en Zorin OS, Dell Latitude 3410. M01: 3/3; M03: 8/8; M04: 2/2 subcomprobaciones aprobadas. M02: comportamiento visual aprobado, con observación funcional; M05–M08: aceptación general, sin registros individuales. No se declara una batería manual M01–M08 de 8/8 ni se atribuyen esos recorridos a Codex. Confirmados resolución automática desde principal e ingreso posterior al tablero resuelto. C queda CERRADA dentro de su alcance; la observación evolutiva se analiza como BD-02.4.D, solo diseño, independiente de los 19 pendientes. Se conservan los 35 Mermaid y BD-02.2.A en 15/18.

## BD-02.4.D — aprobación técnica y publicación autorizada, 04/12/2026; O12 pendiente

Base de código `850ee79f518a7e2ebba56508556761cabbf519a3`, rama `integration/backdoor-17-18`; implementación aprobada técnicamente por el autor el 04/12/2026, con publicación autorizada y O12 manual pendiente. El cierre aprobado de BD-02.4.C y sus resultados manuales se conservan. Las menciones anteriores a D como diseño describen ese antecedente. Fuentes incorporadas íntegramente: [informe consolidado de implementación D](informes/INFORME_IMPLEMENTACION_BD_02_04_D_20261204.txt#L1-L51) y [informe de cierre C](informes/INFORME_CIERRE_BD_02_04_C_20261204.txt#L1-L38). Ambos informes registran la sesión anterior a esta publicación; sus estados Git son históricos. Las evidencias complementarias se conservan en `/workspace/` conforme a DIRECTIVAS v1.3.

Compilación GCC 14.2, C++17 `-Wall -Wextra -pthread`, sin errores ni advertencias. Nueva batería: 207/207 casos instrumentados, cuatro recorridos completos con PTY y cinco recuperaciones en procesos nuevos conformes. Se observan las banderas y matrices directamente en el arnés; los recorridos PTY comprueban consola, navegación y ranking ficticio. O12 queda pendiente del autor en Zorin OS; los resultados manuales de C no se trasladan a D. Los tiempos conservan sus limitaciones. Se mantienen los 19 pendientes, INC-EOF-01 ALTA/PENDIENTE, ARQ-14 P3/PENDIENTE y BD-02.2.A en 15/18.

### Recorrido de permisos administrativos D

1. Autenticarse como SuperUsuario y abrir `[18]`. ACTIVO/INACTIVO refleja P/R real, en verde/rojo. No es el nivel de acceso ni el estado de una partida.
2. Elegir 1 o 2. Si estaba inactivo se habilita. Si ya estaba activo, confirmar S/N para revocar o conservar solo ese permiso; se preservan el otro y S.
3. En 3, elegir explícitamente habilitar ambos, deshabilitar ambos o volver. Únicamente habilitar ambos mantiene el desbloqueo histórico S=false; revocar no restituye S ni cambia el tablero.
4. Después del resultado y su pausa, seguir en permisos (N2). 0 vuelve al BackDoor general sin pausa; su 0 vuelve al contexto. Si se estaba en el conjunto, su 0 vuelve antes a permisos.
5. En el principal, `[ACTIVADO]` verde junto a 2/8 significa P/R administrativo true; no habilitación normal de la opción. El indicador se actualiza al redibujar. No se limpia adicionalmente la pantalla al consumir R.

Los permisos conservan todos los consumos y revocaciones existentes. Desde manual/competitivo, R puede revocarse al volver al principal. Las victorias intencionales de prueba mantienen el ranking normal de AUD-10, con datos ficticios durante pruebas. Guardar no serializa P/R y la carga aceptada los revoca. No cambia la protección de fijas ni la continuidad.

Los ejemplos y textos C anteriores se conservan como antecedente cerrado; el comportamiento vigente D se describe aquí y en FL-11/12, ED-04 y UI-NAV. El código 98 no se extiende a estos selectores. O12 sigue pendiente de validación visual/manual por el autor.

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

### Uso actual del competitivo y cancelaciones

1. [2] entra directamente a dificultad cuando no hay una reanudacion o prueba elegible. En dificultad, [0] vuelve sin perder la anterior.
2. Si existe una competitiva abierta parcial, [2] pregunta «¿Reanudarla? (s/n)»: S reanuda sin generar otra, N pasa a dificultad para una nueva. Cancelar esa seleccion conserva la anterior. Suspenda con0; P/R siguen activos si habian sido concedidos.
3. Un tablero cerrado solo ofrece ingreso de pruebas con P y S/N; sin P puede crear otra partida ordinaria.
4. [8] requiere R solo en competitivo; N antes de comenzar conserva R. Tras preview el intento competitivo ya se utilizó. Aceptar cierra S=true/C=false, conserva P y no puntúa automáticamente.
5. [3] confirma borrado de todos los datos de contexto aun sin fijas; no borra archivos o rankings. BD[7] es deliberadamente parcial.

No se requiere recordar un código nuevo para cancelar ni se cambia 98/0/99 en jugadas. El100 interno será tratado en paquete2, sin hacerlo visible o activo en esta entrega.

## Corrección autorizada de navegación/presentación — 07/12/2026

Se retira solo el nuevo selector numerico de [2]. Se recuperan las preguntas originales de reanudacion/pruebas y los avisos originales «MODO COMPETITIVO – NUEVA PARTIDA» y «Dificultad seleccionada: …», con colores y saltos originales. N al reanudar prepara una nueva; N en pruebas pasa directamente a dificultad para una nueva conservando la anterior hasta generación correcta. Respuestas completas S/N; entrada invalida o EOF no descartan la partida. La nueva solo sustituye datos tras generacion exitosa; cancelar dificultad sigue sin pausa adicional. No cambian los permisos, otros menus, ranking, carga, fijas o tiempo del paquete 1. Reserva D11 y pendientes conservados; no se inicia paquete 2.

## Ajuste autorizado sobre 25773421 — 07/12/2026

En el principal, P muestra `[MODO PRUEBAS HABILITADO]` junto a [2] y R muestra `[RESOLUCIÓN AUTORIZADA]` junto a [8]. Se conserva el verde y cada condición; las menciones a `[ACTIVADO]` en D/O12 son antecedentes. No cambian disponibilidad, consumo o revocación de permisos.

N de ingreso de pruebas abre dificultad para una nueva partida. 0/EOF o fallo de generación conservan el contexto anterior y los permisos; solo la generación correcta lo reemplaza con el reinicio ya aprobado. No se agrega otro selector ni cambia la S de reanudación/pruebas, la protección de fijas, el ranking o las pausas. D11, 15 pendientes, O12 histórico 14/17 y BD-02.2.A 15/18 permanecen.

## Corrección puntual de [7] y F vacía — 07/12/2026

BackDoor [7] conserva los valores fijos y vacía solo celdas libres. No reinicia solución, fijaciones, permisos, estadísticas o partida. Puede continuarse en la misma jugabilidad al regresar. La fija vacía administrativa sigue protegida; ahora se ve F en el tablero principal, mientras la libre vacía con máscara limpia se ve `-`. Las máscaras y colores restantes se conservan, sin nuevas opciones ni cambios en otras herramientas. Las vistas auxiliares mostrarMatriz/CELDAFIJA conservan sus formatos propios. No se modifica ni cierra ARQ-14 o INC-EOF-01.

## [7] con confirmación — 08/12/2026

Antes de borrar se ven MATRIZ y CELDAFIJA con sus formatos auxiliares existentes. La pregunta es `¿Deseás borrar el contenido de las celdas libres? (S/N): `. S/s completa borra libres y muestra el resultado; N/n conserva todo. Se mantiene una pausa final, sin pausa intermedia. Respuesta inválida produce el error existente con su única pausa y vuelve al BackDoor; EOF antes de completar línea sale sin cambios ni pausa. No se concede permiso ni se consumen P/R por consultar o confirmar. Las fijaciones vacías siguen protegidas y la jugabilidad puede continuar tras S o N en un contexto abierto. No hay nuevo submenú o símbolos propios.

## Cierre definitivo P1 — 09/12/2026

El autor aprobó cancelación de nueva desde reanudación/pruebas, reapertura/resolución/carga/Game Over/victoria/ranking y las limpiezas informadas. No se modifican sus comportamientos. El redibujado de victoria, la posible leyenda de [1], la información de [13] y las observaciones del paquete 3 quedan solo registradas para futuras intervenciones. [Registro de cierre](incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones para futuros trabajos](incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md). Código y diagramas intactos; sin commit/push/merge.

## Paquete 2 — entrada y continuidad, 10/12/2026

Una respuesta completa consume su línea. Cada evento con pausa pide una sola
línea nueva de acuse; el error ya incluye su pausa. Fila abc/15, columna abc y
valor abc se rechazan sin penalización. Columna retorna a fila como fue aprobado.
99 cancela sin pausa;0 suspende;98 oculto autentica y después retorna a fila.
Los errores lógicos conservan mensajes, un fallo y continuidad. No agregar pausas.

Iniciales: exactamente 3 caracteres ASCII A-Z/a-z/0-9, convertidos a mayúsculas.
Se rechaza línea con sufijos o tokens extra y se repite el prompt sin pausa nueva.
EOF/bad no genera score ficticio ni operación pendiente. No revierte acciones
válidas anteriores ni guarda automáticamente al cerrar el proceso.

100 termina únicamente dentro de selectores/confirmaciones BackDoor con nivel >= 2,
incluida la S/N de [7]. No se anuncia en prompts internos. Rechazar100 con datos
posteriores antes de actuar, sin romper coordenadas agrupadas. No se interpreta
en la pausa, contraseña ni ingreso ordinario. P/R no son autoridad administrativa.

Paquete1 y cierres preservados; validación manual del paquete2 aprobada por el autor el 11/12/2026. Resultados y
diff en el TXT incorporado [Informe consolidado del paquete 2](informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt).


## Cierre definitivo del paquete 2 — 11/12/2026

El autor confirma en DELL/Zorin OS sobre 30deece: FILA abc/15, una pausa;
COLUMNA abc, una pausa y retorno a FILA; VALOR abc/15, correctos; 99, jugada
incorrecta y rechazo de 1abc, satisfactorios; [7] rechaza 100 1 con una pausa y
acepta 100 como salida total; Ctrl+D durante FILA devuelve a la terminal sin bloqueo.
No se indicó el campo exacto de 1abc. La compilación fue satisfactoria.

ARQ-14, ARQ-15 e INC-EOF-01 quedan cerradas y [100] aprobado por autorización
expresa, combinando esa evidencia con la validación automática previa.
No se atribuyen pruebas manuales a otros campos, a los 17 puntos [100] ni a iniciales.
No cambian navegación, estética o jugabilidad. La compilación real en Windows
queda PENDIENTE separadamente, sin bloquear ni reabrir el cierre aprobado.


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

- [7]: `El tablero contiene valores o conflictos invalidos.`,
  `Tablero incompleto, sin conflictos logicos.` o `Sudoku completo y valido.`.
  Una pausa por resultado; no modifica partida, SOLUCION ni ranking.
- [9]: mismos creditos, contenido y colores de autor(), una sola pausa.
- [10]: publico libre/competitivo, fija valores no cero y conserva fijas vacias.
- [1]: `[TABLERO LIBRE]` verde solo con !MODO_COMPETITIVO y algun dato o fija.
- Victoria: dibujarPantalla tras limpiar mascara y antes de felicitar; sin nueva
  pausa, lectura de reloj o suma de tiempo. Se conservan F/guion y agotados.
- [11] BackDoor: Desfijar celda por coordenada; solo desfija como antes.
- [14] sigue visible en desarrollo; [19] oculta, reservada para borrado individual;
  [15] conserva borrado general. No hay nuevas escrituras administrativas de score.
- [13] conserva colores, 0/1, 100 y pausas; el aviso describe el reset en memoria
  de tablero/solucion/fijas/permisos/dificultad/intentos/tiempos, sin borrar archivos.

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

## OBS-P4-02 — navegación conservada por diseño, 17/12/2026

**RESUELTA POR DECISIÓN DE DISEÑO, sin modificación funcional.** La simplicidad de la jugabilidad pública es inamovible; la complejidad administrativa debe ser proporcional a la naturaleza, importancia, impacto y responsabilidad de cada operación. La cantidad de ceros es una convención consciente de interacción, no una barrera de seguridad.

- `0` conserva su navegación pública y administrativa simple según el contexto; no sustituye las confirmaciones específicas.
- BackDoor [8]/[11] conserva `0 0` para volver al selector; [10] conserva `0 0 0`. En una línea se pulsa un Enter; en líneas separadas, dos o tres; las formas mixtas siguen aceptadas. Los campos que faltan son lecturas de datos, no pausas adicionales. La salida local válida no agrega `msgPausa()`.
- `VALOR=0` en [10] con fila/columna válidas sigue borrando contenido. Los roles particulares de `0` en confirmaciones y de `99` donde corresponde se mantienen.
- `100` sigue siendo salida total exclusivamente administrativa con nivel >=2, no un comando del acuse de pausa. Autenticación, controles, mensajes, colores, navegación y jugabilidad no cambian.

[Inventario aprobado de impacto y contratos](CONVENCIONES.md#obs-p4-02-convencion-de-salida-e-inventario); [análisis OBS-P4-02](informes/INFORME_ANALISIS_OBS_P4_02_20261217.txt); [antecedentes P2-T13/T14](informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt#L909-L911). Las alternativas del análisis quedan como antecedentes, no como cambios pendientes de implementación de esta observación.

## OBS-P4-01 a OBS-P4-06 — navegación y mensajes, 17/12/2026

Principal [10] y BackDoor [20] solo agregan confirmación cuando ya hay marcas fijas: vista de marcas, advertencia de conservación y S/N. La vista pública usa `dibujarPantalla()` (números blancos fijos, verdes libres y F vacía); la administrativa muestra mapa F/punto con el auxiliar existente. S fija las ocupadas sin borrar marcas; N/EOF no cambia datos. Sin marcas previas no hay nueva confirmación. Una inválida retorna al menú correspondiente con el error y su única pausa; 100 se admite solo en la confirmación administrativa y con nivel >=2.

Después del ranking y la pausa de victoria, con P/R activo aparece exactamente:

```text
¿Desea desactivar todos los permisos administrativos? (S/N)
```

S revoca solo P/R; N/EOF conserva; respuesta incompleta o sufijos no se aceptan. Inválida produce un error y una pausa antes del reintento. No se agrega pausa tras S/N válida. Sin permisos activos no aparece. Victoria, tablero, SOLUCION, CELDAFIJA, duración congelada, intentos y ranking no se tocan. No es una confirmación del ranking público [4], ni una continuación de Game Over, ni un reemplazo de partida.

BackDoor [11]: `La celda [fila,columna] ha sido desfijada.` conserva coordenadas, emoji, verde y pausa. [13] conserva la matriz amarilla y muestra advertencia/confirmación rojas; resultados y pausas retornan al color normal existente. No cambia la confirmación 0/1/100.

OBS-P4-02 queda íntegra; OBS-P4-04 conserva navegación y vida de P/R por decisión del autor: ni suspensión, ni reanudación ni retorno administrativo justifican revocar implícitamente un permiso. Las revocaciones existentes y la nueva decisión explícita postvictoria se distinguen. [Registro de decisiones y límites](incidencias/REGISTRO_FINALIZACION_V14.md#obs-p4-01-a-obs-p4-06--aplicación-autorizada-17122026). Programa v0.9.4; DIRECTIVAS v1.5; pruebas manuales/Windows real pendientes; 15 cerradas/5 pendientes sin cambio.

[Informe consolidado incorporado íntegramente](informes/INFORME_IMPLEMENTACION_OBS_P4_01_A_06_20261217.txt), con diff completo, resultados y guía manual. La publicación autorizada no cierra P4 ni certifica validación manual o Windows real; se conservan v0.9.4, DIRECTIVAS v1.5 y el balance 15 cerradas/5 pendientes.

## Flujos vigentes OBS-P4-07 a 11 — 23/12/2026

Toda decisión Sí/No presenta su contexto seguido de `¿Desea continuar? (S/N): `, con espacio final. Solo la pregunta posterior al ranking usa el literal específico de OBS-P4-11, terminado en `: `. Su mensaje de error es `Respuesta inválida. Ingrese S o N.`. N conserva su efecto anterior, incluida la selección de dificultad para una nueva partida; no se convierte automáticamente en un retorno al menú.

Fijación en Principal [10] y BackDoor [20]: sin marcas, se conserva el flujo anterior, incluido el tablero vacío. Con marcas y números pendientes se muestran la vista, la advertencia y S/N. Con marcas, pero sin pendientes, se muestran la vista y `Todas las celdas con números ya están fijadas.`, una pausa y el retorno, sin llamar al auxiliar de fijación ni anunciar otro éxito. Se preservan las fijas vacías. En BackDoor [20] y en el editor [10], blanco indica número fijo, verde indica número libre, `F` identifica una fija vacía y el guion una libre vacía. La leyenda acompaña la vista y no se modifica `MASCARA`. BackDoor [2] conserva el mapa F/punto.

BackDoor [8] confirma la fijación de una celda vacía con S/N, no con `0` o `1`. BackDoor [12] usa S/N y conserva `2 = Salir` sin pausa. BackDoor [13] usa S/N en rojo; el antiguo `0` es inválido y no reinicia. Las opciones [7], [15], [18] y [20] usan la pregunta común; [15] conserva el retorno al llamador después del resultado y su pausa. No se extienden el `0` contextual, los pares, el triple ni `98`/`99`/`100` a otras preguntas. EOF no produce efectos parciales, pausas duplicadas ni confirmaciones. Después de la victoria, solo S revoca P/R, sin alterar los demás datos.

[Resultados manuales de la base y caso posterior a N](incidencias/REGISTRO_FINALIZACION_V14.md); [Windows nativo](COMPILACION_WINDOWS.md). La aceptación visual nueva y PowerShell 5.1 siguen pendientes. Se conservan las 15 incidencias cerradas y 5 pendientes, sin cambio a v0.9.5.

## Aceptación manual focalizada en Zorin — pendiente

Estimación: 15–18 minutos con datos ficticios preparados, sin repetir la batería histórica completa.

1. Prioridad alta, 5 min: Principal [10] y BackDoor [20], con los números 5 y 6 fijos, el 7 libre y una fija vacía. Comprobar valores, colores, N/S, preservación de marcas y aviso único sin pregunta al repetir la fijación.
2. Prioridad alta, 4 min: BackDoor [8]/[12]/[13], S/N completo, rechazo de `0`/`1`, X y sufijos. `2` debe salir solo de [12], sin pausa; Hard Reset con N no modifica datos. Usar únicamente una partida ficticia descartable.
3. Prioridad alta, 3 min: en el editor [10], borrar una fija mediante `VALOR=0`; comprobar que aparece `F`, que se conserva la marca y que se puede salir con `0 0 0`. Revisar que el mapa [2] siga siendo F/punto.
4. Prioridad alta, 3–6 min: victoria ficticia con P/R, error X y luego S. Comprobar un error, una pausa y un reintento, la desaparición de indicadores y la conservación del tablero y del ranking. Completar el caso posterior a N indicando exactamente herramienta, celdas y valores usados; cancelar dificultad con `0` y comparar los estados antes y después. Si no se reproduce, mantener la causa pendiente.

Son comprobaciones pendientes del autor, no resultados ejecutados. La guía específica de OMEN está en [compilación Windows](COMPILACION_WINDOWS.md).
