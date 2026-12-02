---

# 💡 UX – Flujos de Usuario

## 1. Ingreso simple

* **Prompts vigentes BD-02.3**: “Ingrese la fila (1 a 9, 98 = menú oculto): ” y “Ingrese la columna (1 a 9, 98 = menú oculto): ”.
* **Códigos especiales**:

  * `0` = salir desde FILA, COLUMNA o VALOR.
  * `99` = cancelar desde VALOR; en FILA/COLUMNA sigue siendo rango inválido.
  * `98` = solicitar autenticación BackDoor desde FILA/COLUMNA con lectura numérica sin error ni EOF, o desde VALOR según su regla existente.
* **Validaciones**:

  * Verificar rango 1–9 y `cin.fail()`
  * Mostrar mensaje de error y `MSGPAUSA()`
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

  * Si input inválido en selección, error + `MSGPAUSA()` + volver a menú de opciones

---

## 3. Cancelar ingreso

* **Código**: 99
* **Comportamiento vigente del comando 99 en VALOR**: retorna `CANCELAR`, no incrementa `intentosFallidos`; el llamador limpia máscara y vuelve a FILA. En FILA/COLUMNA 99 conserva el error de rango, sin contar intento.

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

     * Si existe `partidaEnCurso`, preguntar “¿Reanudarla? (s/n)”
     * **S** → `jugarPartida(nivelCargado)`
     * **N** → limpiar flags (`partidaEnCurso = false; nivelCargado = -1;`) y continuar
  2. Llamar `iniciarJuego()`:

     * Si `nivelCargado < 0`, `seleccionarDificultad()` → guardar en `nivelCargado`
     * Mostrar dificultad seleccionada
     * `jugarPartida(nivelCargado)`

---

**ARQ-01/INC-JUG-01: cierre aprobado el 02/12/2026 sobre `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5` (base de implementación `2a69a16a51a24868323cdd3bfd9589104399dffc`):** nueva generada, activa, suspendida y reanudada mantienen curso `true`; al elegir N se descarta con curso `false` antes de iniciar otra. Se comprobaron cinco reanudaciones seguidas por dificultad, con y sin BackDoor. La generación nueva elimina marcas anteriores; cargar y reanudar conserva marcas administrativas. [Informe](informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L138-L160).

## 6. Reanudar Partida Guardada

* **Flujo**:

  1. Desde menú, opción 5: `cargarPartidaDesdeArchivo()`

     * Mostrar lista de archivos (`listarArchivosGuardados()`)
     * Seleccionar o cancelar (0/99)
     * Leer primera línea `Nivel:X` y mapear a `nivelCargado`
     * Validar y cargar matrices temporales
     * Validar lógico con `sudokuValido()`
     * Aplicar el candidato validado a matrices y banderas; curso `true` para incompletas y `false` para completas reconocidas
     * Si existe bloque interno (`// ---- DATOS INTERNOS ----`):

       * Cargar `SOLUCION` y `intentosFallidos`
       * Mostrar mensaje:

         * `✅ Estadísticas cargadas` si `INTENTOS > 0` o `SODOKU_RESUELTO=true`
         * `⚠️ Sin estadísticas previas` en caso contrario
     * Si no existe bloque interno:

       * Inicializar `SOLUCION` en ceros, `intentosFallidos=0`, mostrar `⚠️ Sin estadísticas previas`
  2. Luego, al elegir opción 2, detecta `partidaEnCurso` y permite reanudar

---

**Persistencia comprobada por pruebas aisladas y validación manual comunicada por el autor en Zorin OS:** guardado real y proceso lector nuevo, con igualdad de los cinco campos de datos y cinco reanudaciones posteriores sin regenerar. Un legado compatible con `Nivel` y 18 filas, sin bloque interno, inicializa SOLUCION/fallos en cero; un archivo de solo 18 filas sin cabecera no es compatible con el cargador actual. Las cargas inválidas preservan el estado anterior y las resueltas no entran al juego ordinario. `DURACION_S: 0` e `INICIO` siguen sin restaurar los tiempos; no se modifica ese formato ni se declara resuelta la persistencia temporal. [Resultados](informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L162-L226).

## 7. Game Over y Victoria

* **Game Over**:

  * Contador `intentosFallidos` vs. `endGame`
  * Al alcanzar, mostrar mensaje, bajar `partidaEnCurso`, volver a menú
* **Victoria**:

  * Detectar `MATRIZ == SOLUCION`
  * Mostrar felicitaciones, estadísticas (inicio/fin/duración/errores/números agotados)
  * **Registro de score**:

    1. Pedir iniciales (3 caracteres alfanuméricos)
    2. Construir `ScoreEntry` con `erroresFallidos`, `duracion`, `endGame`
    3. `cargarScores()`, `actualizarScores()`, `guardarScores()`
    4. Mostrar top 5 con `mostrarScores(nivel)`
  * Bajar `partidaEnCurso`, volver a menú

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
  3. Mostrar confirmación y `MSGPAUSA()`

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

  * El submenú BackDoor caso 18 habilita/deshabilita la bandera `SODOKU_RESUELTO`, que permite reingresar al modo competitivo (case 2)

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

**BD-02.3 / INC-JUG-02 — implementación local autorizada del 02/12/2026, base `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** `procesarIngresoUsuario()` reconoce 98 en FILA y COLUMNA, después de la extracción numérica y antes del rango, solo con `cin.good()`. FILA conserva su retorno previo ante EOF; COLUMNA no añade recuperación de EOF. VALOR conserva su reconocimiento existente. Los llamadores autentican, limpian MASCARA y regresan a FILA. No se amplía a selectores, confirmaciones, contraseñas ni herramientas. **INC-JUG-02 permanece PENDIENTE de validación manual en Zorin OS.** [Diagnóstico íntegro](informes/INFORME_DIAGNOSTICO_BD_02_03_INC_JUG_02_20261202.txt); [implementación y verificaciones](informes/INFORME_IMPLEMENTACION_BD_02_03_INC_JUG_02_20261202.txt).

Las pausas compartidas y la cobertura transversal de EOF conservan sus límites. Ni el acceso ni su rechazo incrementan fallos o modifican los datos de partida; los efectos previos de iniciar/reanudar y la contabilidad temporal de la salida siguen siendo operaciones separadas.
