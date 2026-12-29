> **[Sodoku C++ v0.9.5](NOTAS_v0.9.5.md) · 29/12/2026 · DIRECTIVAS v1.7.** Las secciones fechadas previas documentan versiones anteriores.

La versión se centraliza en `src/constantes.h`. Build usa las macros del compilador. Para v0.9.5, `FECHA_VERSION` y `HORA_VERSION` registran la recepción de la aprobación del autor en Buenos Aires (UTC−3), con mes abreviado en inglés, día de dos dígitos, año de cuatro y hora HH:MM:SS. GitHub registra por separado la publicación de la Release. El programa interpreta los valores con la hora local del equipo. [Compilación nativa](COMPILACION_WINDOWS.md).

> **Revisión vigente OBS-P4-07 a 11 — 23/12/2026.** Programa v0.9.4; DIRECTIVAS v1.6. Los cambios nuevos se verificaron automáticamente y su aceptación manual sigue pendiente. El autor validó la base `3f0dd77` en Zorin OS y Windows 11 entre el 21 y el 22/12/2026; esa evidencia no certifica los cambios nuevos ni el script para PowerShell 5.1. Se conservan 15 incidencias cerradas y 5 pendientes, sin publicación. Las secciones fechadas anteriores mantienen su carácter histórico.

---

> **Revisión de convenciones — 17/12/2026, alineada con DIRECTIVAS v1.5.** OBS-P4-02 resuelta por decisión de diseño; programa v0.9.4 y permisos intactos. Las referencias anteriores a DIRECTIVAS v1.4 conservan su contexto histórico. [Convención e inventario vigentes](#obs-p4-02-convencion-de-salida-e-inventario).

> **P4 + D10 — normalizacion autorizada aplicada el 15/12/2026.** Se conservan P4, v0.9.4, DIRECTIVAS v1.4 y el balance15cerradas/5pendientes. Validacion manual y Windows real pendientes; sin cierre o publicacion.

> **CIERRE DEFINITIVO DEL PAQUETE 3 — registro del 14/12/2026 UTC.** El autor aprueba la validación manual en DELL/Zorin OS y autoriza cerrar **ARQ-05, ARQ-06, ARQ-07 y ARQ-16** sobre la implementación publicada en 0dfe0c97a1973d3dfa97653b3e6b98d52ed7d6b5. **20 registros originales = 15 cerradas y 5 pendientes**. **Windows real PENDIENTE para la validación integral**, sin bloquear este cierre ni agregar una incidencia. Programa v0.9.4 y DIRECTIVAS v1.4 conservados. Código, estética, datos y 35 cuerpos Mermaid intactos; no se repiten compilaciones o pruebas. Publicación documental autorizada solo en integration/backdoor-17-18; sin PR, merge a main ni paquete 4. La fecha exacta de las pruebas manuales no fue informada; las secciones fechadas y los TXT anteriores mantienen su contexto histórico. [Informe de cierre definitivo](informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_3_20261214.txt).

> **CIERRE DEFINITIVO DEL PAQUETE 2 — 11/12/2026.** El autor confirma validación manual satisfactoria en DELL/Zorin OS sobre 30deece7282a63bf86ca13e9435a358402bc6b62. **ARQ-14, ARQ-15 e INC-EOF-01 CERRADAS; salida administrativa [100] APROBADA**, con nivel >=2 y excluyendo MSGPAUSA. **20 registros originales = 11 cerradas + 9 pendientes**. La compilación real en Windows de esta revisión queda **PENDIENTE de validación multiplataforma**, como seguimiento separado, sin nueva incidencia ni reapertura del cierre. Se conservan el paquete 1, las 45 validaciones aprobadas, los 35 cuerpos Mermaid, O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11. Programa v0.9.4 y DIRECTIVAS v1.4. Esta revisión es exclusivamente documental, sin compilar, ejecutar, commit, push, PR, merge ni inicio del paquete 3. Los apartados fechados anteriores y los TXT conservan sus estados históricos; este cierre prevalece como estado vigente. [Registro y alcance del cierre](incidencias/REGISTRO_FINALIZACION_V14.md); [implementación y evidencias previas](informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt). [Informe de cierre definitivo incorporado](informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt).

> **Cierre formal del paquete 1 — 09/12/2026.** Base `e72a71d40d30739369b3438d3dd11ee9b763b3d9`. El autor aprueba las validaciones manuales realizadas en DELL, Zorin OS, los días 08 y 09/12/2026, y cierra ARQ-02/03/04 en los recorridos expresamente informados. Balance original: **8 cerradas y 12 pendientes de 20**. BackDoor [7] conserva su aprobación funcional y estética. No se certifican rutas adicionales; O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11 se mantienen aparte, sin impedir el cierre autorizado dentro de su alcance. Código y 35 Mermaid intactos, sin nuevas pruebas. Las menciones anteriores a aceptación P1 pendiente o 15 pendientes son antecedentes del estado previo. Las nuevas observaciones se registran separadamente, sin convertirse en incidencias ni autorizar implementación. Cierre documental local sin commit/push. [Registro vigente](incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones para futuras intervenciones](incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md).

# 📘 CONVENCIONES INTERNAS DE DESARROLLO – PROYECTO "Sodoku C++"

👤 **Autor:** Gastón Ricchiardi
🗓 **Última revisión:** 29 de diciembre de 2026 — alineada con DIRECTIVAS v1.7. Antecedentes del 28, 23, 17 y 15 de diciembre de 2026 y del 6 de agosto de 2025.
📌 **Versión mínima aplicable:** v:0.8.4

---

## 🧹 ESTRUCTURA GENERAL DEL PROYECTO

El código fuente está dividido en cinco archivos `.cpp` y sus respectivos `.h`:

| Archivo        | Contenido principal                                   |
| -------------- | ----------------------------------------------------- |
| `Sodoku.cpp`   | Lógica principal del juego, menú y flujo general      |
| `pantalla.cpp` | Funciones visuales de máscara e intersecciones        |
| `archivos.cpp` | Guardado/carga de partidas, validaciones y ranking    |
| `varios.cpp`   | Funciones auxiliares: autor, colores, pausa, limpieza |
| `backdoor.cpp` | Autenticacion y herramientas administrativas |

---

## 📄 CONVENCIONES PARA ARCHIVOS `.h`

* No incluir `using namespace std;` en headers.
* Evitar headers STL (`<vector>`, `<algorithm>`, etc.) salvo que sea imprescindible.
* Siempre usar directivas de inclusión segura:

```cpp
#ifndef NOMBRE_HEADER_H
#define NOMBRE_HEADER_H
// declaraciones
#endif
```

* Incluir únicamente:

  * Declaraciones de funciones
  * Variables `extern`
  * Estructuras o constantes compartidas

---

## 📄 CONVENCIONES PARA ARCHIVOS `.cpp`

* Incluir headers STL **solo si se utilizan directamente**.
* No repetir funciones ya declaradas en los `.h`.
* Las funciones **privadas** deben declararse con forward-declaration si se llaman antes de su definición.
* Agrupar funciones por temática (p.ej. I/O, lógica de juego, utilidades).
* Colocar funciones auxiliares al final del archivo si no son reutilizadas externamente.

---

## 🧪 VALIDACIÓN Y ESTRUCTURA DE ARCHIVOS DE PARTIDA

* Cada archivo `.txt` de partida contiene exactamente **18 líneas**:

  1. 9 líneas de `MATRIZ` (valores de 0 a 9)
  2. 9 líneas de `CELDAFIJA` (valores 0 o 1)

* No usar encabezados como `"MATRIZ:"` o `"CELDAFIJA:"`.

* El nombre de archivo debe usar el formato:

```
YYYYMMDD-HHMMSS.txt
```

* Durante la carga:

  * Validar estructura (filas, columnas, valores válidos).
  * Validar lógica (sin repetidos en filas, columnas o subcuadros 3×3).
  * Rechazar el archivo si falla cualquiera de esas condiciones.

---

## 📩 CONVENCIÓN AMPLIADA – GUARDADO EXTENDIDO Y ESTADÍSTICAS (v:0.9.3)

* **Formato de archivo de partida** actualizado:

  1. Línea de nivel:

     ```
     Nivel:X
     ```

     (0 = modo libre, 1 = fácil, 2 = media, 3 = difícil)
  2. 9 líneas de `MATRIZ` (valores 0 a 9).
  3. 9 líneas de `CELDAFIJA` (valores 0 o 1).
  4. **Bloque adicional opcional**:

     ```
     // ---- DATOS INTERNOS ----
     [SOLUCION 9×9]
     INTENTOS: <n>
     ```

* **Carga (`cargarPartidaDesdeArchivo`)**:

  * Si el bloque adicional existe, se cargan `SOLUCION` e `intentosFallidos`.
  * Mensaje “✅ Estadísticas cargadas” si hay intentos o sudoku resuelto; “⚠️ Sin estadísticas previas” en caso contrario.

* **Guardado (`guardarPartidaEnArchivo`)**:

  * Siempre incluye el bloque de datos internos, aunque esté vacío (intentos = 0).

* **Compatibilidad**:

  * El sistema es retrocompatible con partidas antiguas (sin bloque interno).
  * Si no existe el bloque, `SOLUCION` se inicializa a ceros e `intentosFallidos` se pone en 0.

---

## 📂 ORGANIZACIÓN DEL REPOSITORIO

```
/Sodoku/
├── Sodoku.cpp
├── Sodoku.h
├── pantalla.cpp
├── pantalla.h
├── archivos.cpp
├── archivos.h
├── varios.cpp
├── varios.h
├── backdoor.cpp
├── backdoor.h
├── constantes.h
├── CHANGELOG.md
├── UX.md
├── CONVENCIONES.md
└── *.txt (partidas guardadas)
```

---

## 📌 ANEXO: FUNCIONES INTERNAS ESPECIALES

### 🔹 `sudokuValido(int matriz[9][9])`

* Ubicada en `archivos.cpp`.
* Verifica que no haya duplicados en filas, columnas ni bloques 3×3 (ignora ceros).
* Uso interno exclusivo en carga de partidas.

---

## 🔐 SISTEMA BACKDOOR – CONVENCIONES DE USO

### 🎯 Objetivo

Proveer acceso especial para desarrolladores/testers: inspección, edición y debugging.

### 🔑 Acceso autenticado y niveles internos

BD-01, base `ad8f06c`: el acceso normal acepta exclusivamente la credencial de SuperUsuario y devuelve 2; el resto devuelve -1. `0000` se rechaza, no cancela. Las variables y declaraciones externas de los perfiles retirados se conservan deshabilitadas; no se publican sus valores ni la clave activa. La tabla siguiente describe niveles **internos conservados**, no perfiles que sigan autenticándose. No retirar sus guardias ni confundir esos niveles con la dificultad del Sudoku.

EOF se trata solo en autenticación, opción principal, opción general del BackDoor y fila de jugada. La validación numérica de contraseña incluye toda la línea; espacios finales permitidos, sufijos y tokens adicionales rechazados. [INC-EOF-01](incidencias/INC-EOF-01.md) conserva los grupos A–F postergados con prioridad ALTA y estado PENDIENTE.

### Niveles internos históricos

**BD-02.1 — cierre aprobado el 01/12/2026, commit validado `43ffc871e12138d63b7c61d11643f07340ed976e`; base `67779d2`.** La tabla describe el alcance histórico y las guardias conservadas de las herramientas. Los niveles 0/1 están reservados: `subMenuBackDoor()` muestra su identificación, llama a `mostrarError("Nivel de acceso deshabilitado.")` y retorna antes del selector. No permiten usar herramientas mediante una llamada directa. El nivel 2, las variables existentes y la autenticación BD-01 no cambian. Evidencia y ubicaciones: [informe incremental BD-02.1](informes/INFORME_INCREMENTAL_BD_02_01_20261201.txt). [Validación aprobada, L19–L26](informes/INFORME_VALIDACION_FUNCIONAL_BD_02_01_20261201.txt#L19-L26): 28/28 casos aislados y 28/28 controles de integridad sobre las mismas invocaciones; P04–P07 no se ejecutaron en esa batería. El autor confirmó 5/5 comprobaciones manuales en Zorin. BD-02.1 queda cerrada al 100 % de su alcance, con 20 incidencias pendientes conservadas.

| Nivel | Rol             | Alcance                   |
| ----- | --------------- | ------------------------- |
| `0`   | Usuario inicial | Solo lectura e inspección |
| `1`   | Usuario medio   | Testeo y pre-carga        |
| `2`   | SuperUsuario    | Edición y control total   |

### Auxiliar interna y compatibilidad Windows — BD-02.2.A

Revisión local del 01/12/2026, base `16fd1c4cb85fb2072f860231a28edd88747f8552`. `static void mostrarCeldasFijas(char simboloFija)` se define solo en `backdoor.cpp`, antes del submenú. Su linkage interno excluye añadir un prototipo a headers o ampliar la API pública; consulta `CELDAFIJA` sin escribirla. La firma y los bucles locales son exclusivamente los autorizados. Se mantienen las 50 firmas públicas y sus 52 prototipos compatibles, con una auxiliar interna adicional (51 implementaciones).

La protección `(std::numeric_limits<std::streamsize>::max)()` se aplica únicamente a la recuperación general de BackDoor; no configura `NOMINMAX` ni modifica otras unidades. Hay otras nueve ocurrencias susceptibles en `Sodoku.cpp`, documentadas sin corregir. Compilar en Linux y comprobar una macro sintética no sustituye la validación en OMEN/Windows 11. [Evidencia incremental y alcance](informes/INFORME_INCREMENTAL_BD_02_02_A_20261201.txt#L28-L236). Las 20 incidencias permanecen pendientes.

### Estructura del `subMenuBackDoor(int nivelAcceso)`

```cpp
if (nivelAcceso >= N)
{
    // acción permitida
}
else
{
    mostrarError("Nivel insuficiente para esta opción."); // Incluye su unica pausa.
}
```

**Acciones disponibles por nivel:**

1. Mostrar `MATRIZ`        (nivel 0)
2. Mostrar `CELDAFIJA`     (nivel 0)
3. Mostrar `MASCARA`       (nivel 0)
4. Diagnóstico lógico      (nivel 0)
5. Cargar tablero de prueba(nivel 1)
6. Inyectar error lógico   (nivel 1)
7. Borrar tablero parcial  (nivel 1)
8. Fijar celda por coord.  (nivel 1)
9. Forzar guardado partida (nivel 1)
10. Editar `MATRIZ` manual (nivel 2)
11. Editar `CELDAFIJA`     (nivel 2)
12. Quitar todas celdas fijas (nivel 2)
13. Hard reset tablero     (nivel 2)
14. Asignar puntaje manual (nivel 2)
15. Mostrar/reset stats    (nivel 2)
16. Exportar a CSV         (nivel 2)

---

## 💻 COMPATIBILIDAD MULTIPLATAFORMA

* **Windows 64-bits** (MinGW-w64) y **Linux** sin cambios.
* Colores ANSI básicos compatibles en CMD/PowerShell (emojis no garantizados).
* Fuente UTF-8 sin BOM.
* Compilación estática recomendada (`-static`).

---

## Contrato de continuidad y máscara nueva — cierre aprobado el 02/12/2026

Base `2a69a16a51a24868323cdd3bfd9589104399dffc`. `partidaEnCurso` se conserva en la entrada reanudada y en suspensión. Las asignaciones existentes de victoria, Game Over y descarte permanecen. No se confunden suspensión por 0 con abandono N, ni los niveles administrativos con la dificultad.

Solo la generación exitosa de un nuevo tablero pone `CELDAFIJA=false` durante la copia de `SOLUCION`; luego se fijan las pistas existentes. `fijarCeldasActuales()` conserva su semántica acumulativa. Reanudación, carga y BackDoor [8] no eliminan marcas vacías deliberadas. No se cambia formato ni se corrigen la doble generación o los tiempos persistidos. [Informe de implementación](informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L33-L104). ARQ-01 e INC-JUG-01 quedan cerradas el 02/12/2026 sobre `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`, tras la validación manual satisfactoria en Zorin OS comunicada por el autor. Se verificaron reanudaciones, conservación de tablero/dificultad/marcas, fijaciones administrativas y su protección, generación limpia y recuperación de las tres matrices. Las demás incidencias, incluidos los tiempos acumulados/persistidos e INC-EOF-01 ALTA/PENDIENTE, permanecen pendientes.

## 🧩 CONVENCIÓN AMPLIADA – MODO COMPETITIVO (v:0.8.6)

* Funciones clave:

  * `iniciarJuego()`, `seleccionarDificultad()`, `jugarPartida(int nivel)`
  * `generarTableroAleatorio()` (solución fija, pendiente aleatorización real)
* Flujo:

  1. Elegir nivel → copiar solución en `MATRIZ`
  2. Ocultar celdas (`vaciarCeldas`) según dificultad
  3. Fijar celdas visibles (`fijarCeldasActuales()`)

---

## 🧩 CONVENCIÓN AMPLIADA – TABLEROS RESUELTOS (v:0.8.7)

* Se implementa `generarSodokuResuelto()` con backtracking en `varios.cpp`.
* Flujo correcto:

  1. Generar solución → `SOLUCION[9][9]`
  2. Copiar a `MATRIZ`
  3. `vaciarCeldas(nivel)`
  4. `fijarCeldasActuales()`

---

## 🔐 CONVENCIÓN AMPLIADA – MENÚ BACKDOOR CENTRALIZADO (v:0.8.8)

* `subMenuBackDoor()` movido a `backdoor.cpp`/`backdoor.h`.
* `validarNivelDeAcceso()` retorna exclusivamente 2 o -1; 0/1 estan reservados y no son autenticables.
* `mostrarMatriz(int matriz[9][9], std::string titulo)` con firma unificada.

---

## 🏆 CONVENCIÓN AMPLIADA – RANKING RETRO (v:0.9)

* En `archivos.h`: `struct ScoreEntry` y prototipos:

```cpp
void cargarScores();
void actualizarScores(const ScoreEntry&);
bool guardarScores();
void mostrarScores(int nivel);
bool resetScores();
```

* En `archivos.cpp`:

  * `ARCHIVO_SCORES` se define en `constantes.h` y conserva `"scores.txt"`.
  * `ScoreEntry SCORES[3][5]` tiene linkage externo y se declara extern en archivos.h.
  * cargarScores/actualizarScores/guardarScores/resetScores se implementan aqui; los dos ultimos retornan bool.
  * mostrarScores(int nivel) se implementa en pantalla.cpp y se declara en pantalla.h; no se mueve la funcion.
* Integración en flujo:

  * Opción 4 en `menuPrincipal()`: muestra top 5.
  * Tras victoria en `jugarPartida()`: pide iniciales y registra score.

---

## 🕗 BACKLOG DE MEJORAS – PARA v:0.9.1

1. Refactorizar ingreso de datos duplicado.
2. Migrar a `<random>` y `std::shuffle`.
3. Aplicar `clang-format` al proyecto.
4. Game Over dinámico configurable.
5. Menú de configuración de parámetros de juego.
6. Limpieza final de código y comentarios.
7. 📄 Crear **UX.md** con los flujos de usuario críticos.
8. 🧪 Documentar en **DIRECTIVAS.md** la “Prueba mínima: Modificar/Borrar celda ocupada”.

---

## BD-02.3 — reconocimiento temprano de 98

**BD-02.3 / INC-JUG-02 — cierre funcional y documental aprobado el 02/12/2026. Commit validado: `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`; base de implementación `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** `procesarIngresoUsuario()` reconoce 98 en FILA y COLUMNA, después de la extracción numérica y antes del rango, solo con `cin.good()`. FILA conserva su retorno previo ante EOF; COLUMNA no añade recuperación de EOF. VALOR conserva su reconocimiento existente. Los llamadores autentican, limpian MASCARA y regresan a FILA. No se amplía a selectores, confirmaciones, contraseñas ni herramientas. **BD-02.3 e INC-JUG-02 quedan CERRADAS dentro de su alcance.** El autor confirmó 10/10 pruebas manuales satisfactorias en Zorin OS: acceso por FILA/COLUMNA/VALOR en ambos modos, rechazo de credenciales incorrectas, protección de fijas y continuidad/reanudación/recuperación. Es evidencia comunicada por el autor, no ejecutada por Codex en Zorin. Los TXT anteriores se conservan como evidencia previa al cierre. [Diagnóstico íntegro](informes/INFORME_DIAGNOSTICO_BD_02_03_INC_JUG_02_20261202.txt); [implementación y verificaciones](informes/INFORME_IMPLEMENTACION_BD_02_03_INC_JUG_02_20261202.txt).

`cin.good()` condiciona solo el reconocimiento temprano, sin introducir un parser distinto ni una variable local. Se conserva el tratamiento de extracción/rango y EOF existente de cada campo. No se desplaza la protección de CELDAFIJA ni se generalizan comandos a otros selectores.

## BD-02.3.A — cierre aprobado el 02/12/2026

Base `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`. Se conservan el reconocimiento oculto de 98, la salida 0, la cancelación 99 en VALOR y el rechazo por rango sin contar fallos en FILA/COLUMNA. Solo cambian los tres mensajes de presentación; 10 no adquiere un código especial. Autenticación, permisos, errores, pausas, datos y banderas quedan intactos. El menú principal [98] está fuera de este cambio.

[Informe incremental completo: cambios, líneas y equivalencia antes/después](informes/INFORME_INCREMENTAL_BD_02_03_A_20261202.txt). Las 10/10 pruebas manuales comunicadas por el autor cierran BD-02.3/INC-JUG-02 en 088bc10; BD-02.3.A queda **CERRADA el 02/12/2026**, con **3/3 pruebas manuales satisfactorias en Zorin OS** confirmadas por el autor sobre `1b27c5801cdb23c13d3969ea01be962d4dd415d7`: compilación sin advertencias, presentación correcta, cancelación por fuera de rango sin penalización y acceso oculto 98 operativo. Esta evidencia manual complementa las pruebas aisladas anteriores; no fue ejecutada por Codex. La implementación publicada en 1b27c58 actualizó solo tres rótulos de presentación de FL-06; este cierre conserva íntegros los 35 Mermaid, sin nuevos cambios de decisiones, relaciones o etiquetas. Quedan 19 pendientes del conjunto previo al alta de INC-JUG-02; esta incidencia queda cerrada. No se cierran las restantes, incluidos tiempos e INC-EOF-01 ALTA/PENDIENTE. [Informe de cierre y observación ARQ-14](informes/INFORME_CIERRE_BD_02_03_A_20261202.txt).

## BD-02.4.D — auxiliar interno de permisos, 04/12/2026

Base `850ee79f518a7e2ebba56508556761cabbf519a3`; implementación aprobada técnicamente por el autor, con publicación autorizada el 04/12/2026 y validación manual O12 pendiente. Se agrega exclusivamente `static bool administrarPermisoAdministrativo(bool& permiso, int& respuesta)`, declarado en `src/backdoor.cpp:67` y definido al final en `745–777`, conforme a la regla de declaración previa y ubicación de auxiliares. No se añaden headers, globales, constantes propias o almacenamiento local; los dos parámetros están expresamente autorizados.

`permiso` referencia el P/R seleccionado, y `respuesta` reutiliza `opcion` del llamador. La referencia queda ligada antes de leer S/N; la respuesta no cambia el destino. El retorno true indica operación completada, incluida N, y false indica EOF/fallo; el llamador restaura color y retorna sin nueva pausa. Los errores recuperables usan mostrarError con su pausa incluida. El helper no autentica y solo se invoca dentro de la guardia administrativa de `[18]`.

El censo vigente pasa a 50 implementaciones públicas y 2 auxiliares internos (52 totales), con 52 ocurrencias de prototipos públicos compatibles y sin cambios de firmas públicas. La declaración static adicional pertenece a la unidad de traducción, no al censo de headers públicos. Se mantiene el auxiliar mostrarCeldasFijas en L48–65 y no se renumeran las funciones históricas. Fuente incorporada sin alteraciones: [informe consolidado de implementación D](informes/INFORME_IMPLEMENTACION_BD_02_04_D_20261204.txt#L1-L51); cierre anterior: [informe de cierre C](informes/INFORME_CIERRE_BD_02_04_C_20261204.txt#L1-L38). Las evidencias complementarias permanecen en `/workspace/` según DIRECTIVAS v1.3; los informes conservan el estado histórico de sus sesiones.

Se conservan autenticación, condiciones de nivel, ranking, persistencia, continuidad y revocaciones; 19 pendientes históricos, BD-02.2.A 15/18 y 35 Mermaid. El cierre C aprobado no se reescribe como prueba de D. El autor autorizó commit y push en `integration/backdoor-17-18`, sin PR ni merge; D permanece pendiente de O12 manual.

## Registro de formalización y análisis — 05/12/2026 (previo a implementar P1)

DIRECTIVAS **v1.4** conserva la metodología v1.3 y el programa v0.9.4. Cierres autorizados: **ARQ-09, ARQ-10, ARQ-11 e INC-5C48CD4-01**, con antecedentes preservados. El balance vigente es **15 pendientes**, sin reabrir los cierres anteriores. [registro de cierres y validaciones v1.4](incidencias/REGISTRO_FINALIZACION_V14.md). Las menciones previas a 19 pendientes corresponden a sus revisiones históricas.

**O12: 14/17 comprobaciones agrupadas aprobadas y tres parcialmente verificadas**, no fallidas; BD-02.2.A sigue **15/18**. El registro conserva las tres descripciones y todas las observaciones del autor. La aprobación visual de [ACTIVADO] pertenece a D; la política B de paquete 1 se autorizó después y requiere su propia validación manual.

Paquete 1: análisis/diseño integral de estados y de ambos permisos, más ajuste de colores autorizado de [18]. Paquete 2: salida rápida oculta 100 en todos los selectores y confirmaciones internos del BackDoor, con autorización nivel >=2. En aquella etapa de análisis, el código y los 35 diagramas permanecieron intactos; el diseño aprobado se entregó en el único TXT [INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt](informes/INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt), actualmente incorporado al repositorio.

## Paquete 1 implementado — 05/12/2026, revisión local sobre 3099d8d

Decisiones D01–D12 aprobadas, alternativa B. `iniciarJuego()` crea; `jugarPartida()` solo juega/reanuda un contexto válido. `bool generarTableroAleatorio(int nivel)` comunica éxito y restaura SOLUCION ante fracaso. Se elimina la bandera redundante `esPartidaNueva`. Seleccionar nueva/dificultad y cancelar no altera la partida anterior ni revoca sus permisos. Nueva exitosa reinicia contexto, conserva configuración endGame y limpia marcas previas antes de fijar pistas.

Contrato de permisos: P persiste en el tablero hasta revocar o reemplazar; R persiste durante navegación y se gasta al empezar el resolvedor competitivo confirmado y prevalidado. N/EOF antes del intento no lo gasta. Fallo del solver o N tras preview sí dejan el intento usado. En libre no se requiere ni consume R. Conceder ambos en [18] no cambia S/C/M/datos; usar P en [2] y confirmar sí reabre S=false/C=true. P no reinicia fallos, no evita Game Over ni habilita escrituras públicas sobre fijas. AUD-10 conserva victorias intencionales con ranking/puntuación normal y SOLUCION específica; múltiples soluciones matemáticas siguen aceptadas.

Reset total unificado en limpiarTablero para [3], BD[13] y preparación del fixture BD[5]; BD[7] borra solo MATRIZ y conserva contexto/fijas. Al volver de BackDoor después de un reset/fixture, el bucle anterior termina sin jugar/puntuar el tablero reemplazado. [1] público solo ingresa libre; para un tablero competitivo se orienta a [2] o [3]. BD[10] conserva su editor independiente y sus guardias. La protección de celdas fijas y la fijación administrativa deliberada de vacías se mantienen.

Reserva D11: normalizar M/C/S/nivel de carga y banners, preservar cierre VICTORIA de un tablero editado, revocar P/R solo tras aceptar. **No reconstruir SOLUCION ausente en archivos antiguos**; continúa cero y su terminación competitiva normal no se garantiza hasta paquete3. No cambiar formato, normalizar fijas guardadas ni corregir tiempos persistidos. DURACION_S continúa0, tiempo de sesión/ranking y localtime siguen pendientes.

Corrección estética de [18]: recuperar verde después de presentar cada estado; ACTIVO verde, INACTIVO rojo, pausasdefault. Mantener texto/alineación/separadores; el cambio del aviso conjunto es funcional D07, separado de la estética. No se implementa salida interna100: queda para paquete2 con nivel>=2.

Validación de esta revisión: compilación GCC C++17 -Wall -Wextra -pthread y pruebas aisladas con snapshots directos, fallos controlados, ASan/UBSan, persistencia en procesos distintos y recorridos PTY de la aplicación completa. El informe consolidado [INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt](informes/INFORME_IMPLEMENTACION_PAQUETE_1_20261205.txt) se conserva en el repositorio. Los resultados exactos y las 35 validaciones Mermaid se registran en ese TXT; no se reinterpretan evidencias históricas ni se afirma prueba manual en Zorin.

ARQ-02/03/04: implementación y verificación automática efectuadas, **PENDIENTES de revisión/validación manual y cierre**. Conservar 15 pendientes, los cuatro cierres autorizados, INC-EOF-01 ALTA/PENDIENTE, ARQ-14 P3/PENDIENTE, O12 histórico14/17 más tres parcialmente verificadas y BD-02.2.A 15/18. El alcance acotado no cierra ARQ-07/08/14 ni la cobertura general EOF. Sin commit, push, PR, merge o cambio de rama; programa v0.9.4 y DIRECTIVASv1.4.

## Cierre definitivo P1 — 09/12/2026

El cierre es documental: no cambia firma, símbolo, regla de programación o arquitectura. Los tres cierres manuales se fundamentan en las validaciones informadas, no en inferir que pasó toda ruta posible. Los doce pendientes originales conservan su seguimiento; no se cierra ARQ-18 por esta actualización parcial. [Registro de cierre](incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones para futuros trabajos](incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md). Código y diagramas intactos; sin commit/push/merge.

## Contrato de entrada y pausa — paquete 2, 10/12/2026

leerEntero(int&,bool) es público en varios porque lo reutilizan tres módulos.
leerConfirmacionBackDoor(int&) es static en backdoor, declarado antes del submenú
y definido al final. administrarPermisoAdministrativo recibe el nivel real por
parámetro, sin autoridad global ni supuesto de nivel 2.

Cada lectura lógica completa consume su línea; grupos de coordenadas conservan
solo separadores entre campos. MSGPAUSA no descarta una respuesta anterior:
espera una línea nueva. mostrarError incluye esa única pausa. No usar heurísticas
de disponibilidad del buffer ni limpiarEOF/bad para volver a leer.

100 completo se interpreta solo en el contexto administrativo y con nivel >= 2.
Los lectores no conceden autoridad. Un error sintáctico no modifica su destino;
el llamador no debe utilizarlo si el lector devuelve false.
Nuevos prototipos con namespace explícito y default solo en el header; no ampliar
using namespace en headers ni corregir por arrastre convenciones históricas.


## Cierre documental del paquete 2 — 11/12/2026

El cierre sobre 30deece no cambia firmas, declaraciones, auxiliares, convenciones
ni variables. Se conservan 51 firmas públicas, 53 prototipos y 54 implementaciones.
El autor aprueba el alcance de entradas, pausas, EOF y [100] con nivel >=2.
Los 35 cuerpos Mermaid no se editan; las prioridades de los registros cerrados
quedan como antecedentes. Windows real sigue PENDIENTE para esta revisión.
No corregir cabeceras, metadatos u otras nueve incidencias por este cierre.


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

VERSION/FECHA_VERSION/HORA_VERSION se definen una sola vez en constantes.h.
Se conservan 0.9.4, Jun 17 2025 y 00:00:00. El rotulo Build historico muestra esa
fecha fija, no certifica fecha de compilacion. EXTENSION_PARTIDA describe .txt;
no se cambian nombres, formato, listado o consumidores para reutilizarla.
D10 inventaria funciones/locales camelCase; clases/estructuras PascalCase;
constantes/macros SCREAMING_SNAKE_CASE; globales UPPERCASE. Registro previo a la autorizacion D10:
los nombres existentes se conservan hasta autorizacion especifica. Miembros se
inventarian en camelCase como propuesta, sin ampliar la politica aprobada.
Macros de plataforma/main conservan contrato externo; ningun renombrado aplicado.

<a id="d10-normalizacion-autorizada"></a>

## D10 — normalizacion de15identificadores, 15/12/2026

El autor autorizo expresamente las15propuestas del informe de implementacion P4
(L484-L514). Esta normalizacion se limita a esos identificadores y sus referencias.
Se normalizan nombres; no cambian tipos, valores, algoritmos, formatos, mensajes,
colores, permisos, navegacion o version. Las21modificaciones P4 se preservan;
pantalla.cpp y varios.h tambien cambian porque contienen referencias obligatorias.
Son23archivos modificados en total, sin stage/commit/publicacion.

Correspondencias anteriores -> actuales (solo el parametro donde se indica):
- ancho -> ANCHO (constante).
- DibujarPantalla -> dibujarPantalla (funcion).
- MSGPAUSA -> msgPausa (funcion).
- duracionAcumulada -> DURACION_ACUMULADA (global).
- endGame -> END_GAME (global).
- intentosFallidos -> INTENTOS_FALLIDOS (global).
- modoCompetitivo -> MODO_COMPETITIVO (global).
- modoPruebasHabilitado -> MODO_PRUEBAS_HABILITADO (global).
- nivelCargado -> NIVEL_CARGADO (global).
- partidaEnCurso -> PARTIDA_EN_CURSO (global).
- resolucionAutomaticaHabilitada -> RESOLUCION_AUTOMATICA_HABILITADA (global).
- rng -> RNG (global).
- scores -> SCORES (global).
- tsSesionInicio -> TS_SESION_INICIO (global).
- CARACTERPAUSA -> caracterPausa (parametro).

La variable global CARACTERPAUSA conserva su nombre y valor; solo el parametro
de generarMascaraCompletaPausa y su declaracion pasan a caracterPausa.
ancho se normaliza solo como constante local de menuPrincipal. scores.txt sigue
siendo el nombre de archivo, sin cambio de mayusculas ni modificaciones de datos.
Las firmas publicas mantienen tipos/referencias/constancias y su numero51;
los dos cambios de nombre de funcion exigen referencias/enlace coherentes.

Los rotulos Mermaid representan ahora nombres actuales; sus35bloques y las
etiquetas Lnnn/IDs Fnn permanecen trazables al informe historico, cuyos nombres
originales se recuperan mediante esta tabla. Los TXT previos quedan intactos.
La tabla P4 de funciones/call sites actual usa nombres D10; las fichas anteriores
que citan H son evidencia de sus revisiones, no declaraciones del codigo actual.
No se cierran ARQ-08/12/13/17/18, O12 ni BD-02.2.A; balance15/5 y version0.9.4.

Informe consolidado externo de esta intervencion:
INFORME_NORMALIZACION_D10_PAQUETE_4_20261215.txt en /workspace/.
Se conserva integro INFORME_IMPLEMENTACION_PAQUETE_4_20261215.txt como antecedente.
No se agregan enlaces ficticios a informes aun no incorporados al repositorio.

## OBS-P4-02: convención de salida e inventario

<a id="obs-p4-02-convencion-de-salida-e-inventario"></a>

**Aprobación del autor: 17/12/2026. RESUELTA POR DECISIÓN DE DISEÑO; sin cambio funcional.** Revisión de convenciones alineada con DIRECTIVAS v1.5; programa v0.9.4, enfoque v1.4 y metodología simplificada v1.3 conservados. Los antecedentes fechados mantienen su contexto.

La simplicidad de la jugabilidad pública es inamovible. La complejidad administrativa debe ser proporcional a la naturaleza, importancia, impacto y responsabilidad de cada operación.

La cantidad de ceros es una **convención de interacción consciente**, no una medida de seguridad. Autenticación, guardias y umbrales actuales son independientes de esta clasificación y permanecen intactos. No se aplica el criterio de complejidad administrativa al ingreso público.

### Contratos que se conservan

| Entrada | Contexto y significado aprobado |
| --- | --- |
| `0` | Navegación pública y administrativa simple, con el significado local vigente. No reemplaza las confirmaciones específicas. |
| `0 0` | Salir de la operación por coordenadas de BackDoor [8] o [11] y volver al selector del BackDoor. |
| `0 0 0` | Salir de edición directa de MATRIZ, BackDoor [10], y volver al selector del BackDoor. |
| `100` | Salida total administrativa reservada a SuperUsuario, nivel >=2, en los puntos existentes; excluye `msgPausa()` y autenticación. |

Las secuencias mantienen las formas agrupadas, separadas por Enter y mixtas. [8]/[11] leen dos campos y [10] tres antes de decidir la salida. No convertir el primer `0` en una cancelación anticipada. La última lectura conserva validación de sufijos y consumo de su línea; no se descartan indiscriminadamente las líneas posteriores ni se cambia la precedencia existente de `100`. `VALOR=0` en [10], con coordenadas válidas, sigue vaciando la celda y no cancela. `99` mantiene sus contextos actuales; no se incorpora a herramientas que no lo admiten.

### Inventario funcional aprobado por impacto

| Opción | Función identificada | Impacto aprobado |
| --- | --- | --- |
| [0] | Volver | Bajo |
| [1] | Mostrar MATRIZ | Bajo |
| [2] | Mostrar CELDAFIJA | Bajo |
| [3] | Mostrar MASCARA | Bajo |
| [4] | Validar tablero actual | Bajo |
| [5] | Cargar tablero de prueba predefinido | Alto |
| [6] | Inyectar error lógico | Alto |
| [7] | Borrar contenido de celdas libres, con confirmación | Alto |
| [8] | Fijar celda por coordenada | Medio |
| [9] | Forzar guardado rápido | Medio |
| [10] | Editar MATRIZ manualmente | Alto |
| [11] | Desfijar celda por coordenada | Medio |
| [12] | Quitar todas las CELDAFIJA | Alto |
| [13] | Borrar tablero completo (hard reset) | Alto |
| [14] | Asignar puntaje manual: reserva existente | Reservada |
| [15] | Borrar rankings | Alto |
| [16] | Exportar datos a CSV | Medio |
| [17] | Mostrar Matriz Resuelta | Alto |
| [18] | Administrar permisos para pruebas | Alto |
| [19] | Reserva existente | Reservada |
| [20] | Fijar celdas actuales como fijas | Alto |
| [100] | Salida total | Alto |

Total: **22 opciones identificadas = 5 de impacto bajo + 4 medio + 11 alto + 2 reservadas**. Es una clasificación aprobada por el autor, no una inferencia de permisos ni una escala de seguridad. Una consulta como [17] puede tener impacto alto sin ser una operación de escritura. La presencia de [14]/[19] en este inventario no las implementa ni cambia su visibilidad. No se modifica la numeración, los umbrales ni el alcance de herramientas/confirmaciones.

Los niveles 0/1 siguen reservados y no autenticables; solo opera SuperUsuario por la entrada normal. La tabla histórica de niveles internos anterior no es este inventario de impacto y no se reescribe. Las confirmaciones de [8], [12], [13], [7], [15] y [18] conservan sus contratos particulares: `0` puede confirmar una acción donde ya lo hacía y no es una salida universal.

Fuentes: [análisis OBS-P4-02, §§3/5–11](informes/INFORME_ANALISIS_OBS_P4_02_20261217.txt); [P2-T13/T14, L909–L911](informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt#L909-L911), resultados individuales L1124–L1146 del mismo TXT; [cierre del paquete 2](informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt); [registro de resolución](incidencias/REGISTRO_FINALIZACION_V14.md#obs-p4-02-resuelta-por-diseno). La intención original previa al primer commit no quedó demostrada; esta decisión expresa del 17/12/2026 establece el fundamento permanente sin reescribir informes históricos.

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

## Convención vigente OBS-P4-09 y compilación nativa — 23/12/2026

DIRECTIVAS v1.6 normaliza las decisiones Sí/No mediante `¿Desea continuar? (S/N): `, incluido el espacio final. El contexto y la advertencia se muestran antes de la pregunta. OBS-P4-11 conserva la excepción autorizada: `¿Desea desactivar todos los permisos administrativos? (S/N): `, con el error `Respuesta inválida. Ingrese S o N.`. Se aceptan S/s y N/n completos, sin alias `0` o `1`, sufijos ni campos adicionales. Un error de lectura, EOF o una línea incompleta no confirman la operación. Se conservan las pausas, los retornos y la alternativa N que conduce a dificultad. Las confirmaciones numéricas de los antecedentes del 17/12 fueron sustituidas; esos TXT conservan su valor histórico.

En BackDoor [12], el auxiliar interno acepta `2` únicamente cuando su parámetro `permitirSalida` lo habilita; las demás confirmaciones no lo admiten. Los selectores de [18] y de administración conjunta siguen siendo numéricos. `100` requiere una entrada completa y nivel >=2; no se interpreta en preguntas públicas ni en `msgPausa()`. Los pares, el triple, el `0` contextual, `98` y `99` conservan los contratos de OBS-P4-02. `VALOR=0` permite borrar una celda en el editor sin desfijarla. La cantidad de ceros sigue siendo una convención de interacción, no una medida de seguridad; se conserva el fundamento de simplicidad pública y responsabilidad administrativa.

`mostrarCeldasFijas()` sigue siendo un auxiliar con enlace interno (`static`), ampliado con el modo `mostrarValores`. Los mapas anteriores se conservan; el editor [10] y la opción [20] muestran valores, `F` y guion sin modificar `MASCARA`. La representación se reutiliza dentro del auxiliar existente para evitar cambiar `dibujarPantalla()` o incorporar otra función de representación fuera de la autorización. Los números pendientes de fijación son los que ocupan celdas libres; si no quedan pendientes, no se llama a `fijarCeldasActuales()`. No cambian esa función compartida, las firmas públicas ni los formatos.

[Compilación Windows](COMPILACION_WINDOWS.md) y [registro manual y evaluación](incidencias/REGISTRO_FINALIZACION_V14.md). Revisión del 23/12/2026; la del 17/12 mantiene su carácter histórico. Balance: 15 incidencias cerradas y 5 pendientes. Se entrega un único informe externo, sin cierre ni publicación.
