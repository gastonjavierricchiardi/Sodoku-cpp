> **[Sodoku C++ v0.9.5](NOTAS_v0.9.5.md) · 29/12/2026 · DIRECTIVAS v1.7.** Las secciones fechadas previas documentan versiones anteriores.

## Para jugar

- **Paquete 1.** Al suspender y reanudar se conserva la partida. Cancelar una nueva partida mantiene el contexto anterior. Las partidas nuevas no heredan celdas fijas. Una F identifica una celda vacía protegida.
- **Paquete 2.** Las lecturas rechazan respuestas incompletas y datos sobrantes. Las pausas consumen una sola línea. Se conserva la cancelación de jugadas con 99 y se controla el fin de la entrada.
- **Paquete 3.** El tiempo activo se acumula entre sesiones y se congela con la última jugada válida. El resumen y el ranking usan la misma duración. La carga valida el candidato antes de ofrecer un reemplazo. Los archivos competitivos antiguos sin referencia o con referencia en cero admiten reconstrucción cuando tienen solución. Las referencias parciales o defectuosas se rechazan. Se protegen los guardados y el ranking frente a errores de escritura.
- **Paquete 4.** La consulta de validez y los créditos están disponibles en el menú. Se comprueba el rango de los valores y la validez del tablero completo al terminar la resolución. La fijación pública conserva las marcas previas y evita confirmar una operación sin efecto.

## Para administrar y desarrollar

D10 normalizó 15 identificadores. Las revisiones posteriores aclaran las confirmaciones S/N y la representación de celdas en el editor. La autenticación de SuperUsuario y los permisos de prueba son independientes. El intento de resolución competitiva consume su permiso al iniciar el resolvedor. Después de la victoria, N conserva los permisos restantes y S los revoca. Las pruebas autorizadas mantienen el ranking normal.

Se separaron los metadatos de compilación y publicación. PowerShell genera el ejecutable predeterminado en src y protege las salidas alternativas.

> **Revisión vigente OBS-P4-07 a 11 — 23/12/2026.** Programa v0.9.4; DIRECTIVAS v1.6. Los cambios nuevos se verificaron automáticamente y su aceptación manual sigue pendiente. El autor validó la base `3f0dd77` en Zorin OS y Windows 11 entre el 21 y el 22/12/2026; esa evidencia no certifica los cambios nuevos ni el script para PowerShell 5.1. Se conservan 15 incidencias cerradas y 5 pendientes, sin publicación. Las secciones fechadas anteriores mantienen su carácter histórico.

## 🗂️ CHANGELOG – PROYECTO "Sodoku C++"

> **P4 + D10 — normalizacion autorizada aplicada el 15/12/2026.** Se conservan P4, v0.9.4, DIRECTIVAS v1.4 y el balance15cerradas/5pendientes. Validacion manual y Windows real pendientes; sin cierre o publicacion.

> **CIERRE DEFINITIVO DEL PAQUETE 3 — registro del 14/12/2026 UTC.** El autor aprueba la validación manual en DELL/Zorin OS y autoriza cerrar **ARQ-05, ARQ-06, ARQ-07 y ARQ-16** sobre la implementación publicada en 0dfe0c97a1973d3dfa97653b3e6b98d52ed7d6b5. **20 registros originales = 15 cerradas y 5 pendientes**. **Windows real PENDIENTE para la validación integral**, sin bloquear este cierre ni agregar una incidencia. Programa v0.9.4 y DIRECTIVAS v1.4 conservados. Código, estética, datos y 35 cuerpos Mermaid intactos; no se repiten compilaciones o pruebas. Publicación documental autorizada solo en integration/backdoor-17-18; sin PR, merge a main ni paquete 4. La fecha exacta de las pruebas manuales no fue informada; las secciones fechadas y los TXT anteriores mantienen su contexto histórico. [Informe de cierre definitivo](informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_3_20261214.txt).

> **CIERRE DEFINITIVO DEL PAQUETE 2 — 11/12/2026.** El autor confirma validación manual satisfactoria en DELL/Zorin OS sobre 30deece7282a63bf86ca13e9435a358402bc6b62. **ARQ-14, ARQ-15 e INC-EOF-01 CERRADAS; salida administrativa [100] APROBADA**, con nivel >=2 y excluyendo MSGPAUSA. **20 registros originales = 11 cerradas + 9 pendientes**. La compilación real en Windows de esta revisión queda **PENDIENTE de validación multiplataforma**, como seguimiento separado, sin nueva incidencia ni reapertura del cierre. Se conservan el paquete 1, las 45 validaciones aprobadas, los 35 cuerpos Mermaid, O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11. Programa v0.9.4 y DIRECTIVAS v1.4. Esta revisión es exclusivamente documental, sin compilar, ejecutar, commit, push, PR, merge ni inicio del paquete 3. Los apartados fechados anteriores y los TXT conservan sus estados históricos; este cierre prevalece como estado vigente. [Registro y alcance del cierre](incidencias/REGISTRO_FINALIZACION_V14.md); [implementación y evidencias previas](informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt). [Informe de cierre definitivo incorporado](informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt).

👤 **Autor:** Gastón Ricchiardi
🧾 **Formato de versiones:** v:0.X
📌 **Última versión funcional estable:** v:0.8.1

---


### Cierre definitivo del paquete 1 — 09/12/2026 (v0.9.4)

- El autor autoriza el cierre sobre e72a71d tras validaciones manuales en DELL, Zorin OS, los días 8 y 9/12/2026. ARQ-02: cancelar nueva desde reanudación/pruebas conservando contexto. ARQ-03: reapertura, resolución rechazada/aceptada, recuperación guardada, Game Over, victoria y ranking. ARQ-04: cancelar/confirmar principal [3], reset [13], reemplazo [5] y borrado parcial [7]. Solo se certifican esos recorridos, sin inventar número de pruebas o distribución diaria.
- Se cierran ARQ-02/03/04: **ocho cerradas y doce pendientes de la línea base original de veinte**. [7] conserva aprobación funcional/estética. D11, INC-EOF-01 ALTA/PENDIENTE, ARQ-14 P3/PENDIENTE, O12 histórico 14/17 más tres parciales y BD-02.2.A 15/18 se mantienen separados del cierre autorizado.
- Se registran separadamente las siete nuevas observaciones del autor, sin IDs de incidencia, diagnóstico causal, implementación o suma al registro original. [Observaciones futuras](incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md).
- Sin cambios de código, arquitectura, jugabilidad, estética o 35 Mermaid; sin repetir pruebas, compilar, commit, push, merge o iniciar paquete 2. [Registro de cierre definitivo](incidencias/REGISTRO_FINALIZACION_V14.md). TXT de entrega: `INFORME_CIERRE_DEFINITIVO_PAQUETE_1_20261209.txt`, externo al repositorio. La consolidación del 08/12 se conserva como antecedente de la confirmación recibida hoy.

---

### Consolidación documental de cierre del paquete 1 — 08/12/2026 (v0.9.4)

- Base e72a71d: se reúnen los seis informes publicados y resultados originales sin repetir pruebas. P1: 211/211 casos, 21/21 ASan/UBSan y 4/4 PTY, más complementos; ajustes posteriores conservan sus recuentos por intervención, sin sumarlos como casos únicos. Los 11 hashes de fuentes del informe P1 coinciden con 2dc9bf8.
- El autor confirma la aprobación funcional y estética de BackDoor [7]; se registra sin inventar cantidad o plataforma. ARQ-02/03/04 siguen corregidas técnicamente y con validación manual específica pendiente; no se certifica el cierre integral de P1 ni se descuentan del balance de 15.
- Se identifica el destino de pendientes: seguimiento manual P1; entradas/pausas/100 para paquete 2; tiempos, persistencia y D11 para paquete 3; demás revisiones posteriores. O12 histórico 14/17 más tres parciales y BD-02.2.A 15/18 intactos.
- Código, arquitectura, jugabilidad, estética y 35 bloques Mermaid sin cambios. Solo estados documentales, trazabilidad y registros; sin nuevas compilaciones/ejecuciones, commit, push o merge. [Registro consolidado](incidencias/REGISTRO_FINALIZACION_V14.md). TXT de revisión: `INFORME_CIERRE_DOCUMENTAL_PAQUETE_1_20261208.txt`, externo al repositorio.

---

### BackDoor [7] — vistas y confirmación S/N — 08/12/2026 (v0.9.4)

- Sobre 6d2ce11, mostrar MATRIZ y CELDAFIJA con los auxiliares de [1]/[2] antes de la pregunta autorizada; sin pausa intermedia.
- S/s completa borra solo libres y muestra resultado; N/n conserva todo. Validación completa, sufijos y EOF seguros; una pausa final en S/N, solo la del helper en error, ninguna ante EOF anterior a completar línea.
- Reutilizar opcion sin nuevos símbolos, funciones o submenús; mantener guardias, estética, F vacía, contexto y otras herramientas. Compilación y verificaciones en el [TXT consolidado](informes/INFORME_CONFIRMACION_VISUAL_BACKDOOR_7_20261208.txt); revisión visual manual pendiente. Sin cierres nuevos, commit o push.

---

### Corrección de BackDoor [7] y fija vacía — 07/12/2026 (v0.9.4)

- Sobre 656d92f: [7] borra únicamente celdas libres de MATRIZ y conserva valores fijos, solución, fijaciones, permisos, estadísticas y continuidad; guardia y pausa intactas, sin variables nuevas.
- DibujarPantalla muestra F para fija vacía y conserva la máscara de libres vacías (`-` por defecto); no altera colores, otras vistas o herramientas.
- Compilación, pruebas aisladas, comparación ANSI y recorridos completos se registran en el [informe consolidado de la intervención](informes/INFORME_CORRECCION_BD_7_Y_FIJAS_VACIAS_20261207.txt). Validación visual manual pendiente; sin cierres nuevos ni cambios de versión, commit o push.

---

### Ajuste de leyendas y N de ingreso de pruebas — 07/12/2026 (v0.9.4)

- Sobre 25773421: [2] usa `[MODO PRUEBAS HABILITADO]` y [8] `[RESOLUCIÓN AUTORIZADA]`; se mantienen verde, condiciones P/R, posición y redibujado.
- N en la pregunta de ingreso de pruebas abre directamente dificultad para una nueva, conservando el contexto hasta generar correctamente. No agrega submenús ni altera la S, validaciones, permisos, otros textos o colores.
- Se conserva la cancelación segura del paquete 1. Compilación y pruebas aisladas se registran en el [informe consolidado de esta intervención](informes/INFORME_AJUSTE_LEYENDAS_NUEVA_PARTIDA_PRUEBAS_20261207.txt); validación visual manual pendiente. No cambia versión ni se cierran incidencias; sin commit/push.

---

### Corrección de navegación y presentación de [2] — 07/12/2026 (v0.9.4)

- Sobre 2dc9bf8, retirar el selector numerico nuevo de [2]; recuperar S/N original para reanudar/pruebas e ingreso directo a dificultad cuando corresponda. N al reanudar inicia seleccion de nueva, N de pruebas retorna al principal; se conserva la cancelacion segura de P1 sin pausa adicional.
- Recuperar los textos/colores/saltos originales «MODO COMPETITIVO – NUEVA PARTIDA» y «Dificultad seleccionada: …» sin funciones, variables o constantes propias nuevas. No cambiar otras opciones, permisos, estetica, jugabilidad o formatos.
- Preservar el paquete 1 tecnico: generacion unica, continuidad, estado anterior ante cancelacion/fallo, fijaciones deliberadas, reserva D11 y politica B. Verificacion automatizada y compilacion documentadas en el [informe consolidado de la intervencion](informes/INFORME_CORRECCION_NAVEGACION_PRESENTACION_PAQUETE_1_20261207.txt). Validacion manual pendiente; sin cierres nuevos, commit o push.

---

### Marco de finalización v1.4 — 05/12/2026 (programa v0.9.4)

- DIRECTIVAS v1.4 formaliza el enfoque de finalización y conserva la metodología simplificada v1.3. Se aprueba el plan con revisión integral de permisos en paquete 1 y salida rápida oculta 100 interna del BackDoor en paquete 2; solo análisis/diseño, sin cambios de código.
- Cierres autorizados ARQ-09/10/11 e INC-5C48CD4-01, con motivos y antecedentes en el [registro v1.4](incidencias/REGISTRO_FINALIZACION_V14.md). Balance vigente: 15 pendientes; ARQ-01 y demás cierres anteriores preservados.
- O12: 14/17 comprobaciones agrupadas aprobadas y tres parcialmente verificadas, sin declararlas fallidas ni cerrar D. Se conservan todas las observaciones del autor, incluido R revocado al volver de jugar, consumo observado al cancelar [8], aprobación visual de [ACTIVADO] y ajuste de colores de [18]. BD-02.2.A mantiene 15/18.
- La estética aprobada se limita a recuperar verde tras mostrar estados; textos/alineación/separadores y submenú conjunto se mantienen. Su parche se presenta en el diseño, sin aplicarse. Se conservan los 35 Mermaid sin cambios; no hay compilación, ejecución ni publicación en esta etapa.

---

### BD-02.4.D — 04/12/2026 — administración y revocación de permisos (v0.9.4)

Implementación aprobada técnicamente sobre `850ee79f518a7e2ebba56508556761cabbf519a3`, rama `integration/backdoor-17-18`; publicación autorizada el 04/12/2026, pendiente de O12 manual en Zorin OS. Se incorporan íntegros el [informe consolidado de implementación D](informes/INFORME_IMPLEMENTACION_BD_02_04_D_20261204.txt#L1-L51) y el [informe de cierre C](informes/INFORME_CIERRE_BD_02_04_C_20261204.txt#L1-L38); sus estados de trabajo describen las sesiones anteriores a esta publicación.

- Permisos individuales independientes con ACTIVO/INACTIVO verde/rojo. Habilitar al estar inactivo; confirmar S/N completo al estar activo para revocar o conservar. Auxiliar interno autorizado `static bool administrarPermisoAdministrativo(bool& permiso, int& respuesta)`, declaración interna y definición al final; ningún header o global nuevos.
- Administración conjunta explícita 1/2/0, con encabezado aprobado. Habilitar ambos conserva S=false; deshabilitar ambos preserva S. N2 permanece en permisos tras resultado/pausa. Los ceros de navegación no agregan pausas.
- Filas principales 2/8 muestran `[ACTIVADO]` verde solo con P/R=true y retiran EN TESTEO exclusivamente de esas filas. Refresco en cada redibujado, sin limpieza adicional.
- Balance real de fuente: backdoor.cpp +92 y Sodoku.cpp +12, **+104 netas**; incluye +6 respecto del diseño +98 para encabezado conjunto y color/reset. 50 públicas, 52 prototipos públicos compatibles, 2 internas, 52 implementaciones.
- GCC 14.2 C++17 `-Wall -Wextra -pthread`: sin errores ni advertencias. 207/207 casos instrumentados, 4/4 recorridos completos PTY y 5/5 recuperaciones en procesos nuevos; ranking normal AUD-10 en archivos ficticios. Se preservan autenticación, guardias, datos originales, formatos y revocaciones.
- Documentación de funciones, flujo, estados, interfaz, UX y directivas actualizada; B1, FL-11, FL-12, ED-04 y UI-NAV revisados, con 35 Mermaid conservados. C permanece cerrada; D no se cierra hasta O12. Se conservan 19 pendientes y BD-02.2.A en 15/18.

- DIRECTIVAS v1.3 — 04/12/2026: un único TXT consolidado por intervención; evidencias complementarias en `/workspace/` sin entrega separada salvo solicitud; agrupar etapas/autorizaciones compatibles y conservar rigor, restricciones y protocolo de finalización. No se reescriben los informes aprobados ni se cierra O12.

---

### BD-02.4.C — cierre aprobado el 04/12/2026 (v0.9.4)

Implementación sobre `a422500ddf1e0512944c4967221e02dec3faaca2`, publicada en `850ee79f518a7e2ebba56508556761cabbf519a3`, rama `integration/backdoor-17-18`. Cierre aprobado por el autor el 04/12/2026 tras pruebas en Zorin OS, Dell Latitude 3410; [informe de cierre C](informes/INFORME_CIERRE_BD_02_04_C_20261204.txt#L1-L38). [informe de implementación BD-02.4.C](informes/INFORME_IMPLEMENTACION_BD_02_04_C_20261203.txt#L1-L80).

- Se aplica literalmente P001–P068 del diseño aprobado: [18] muestra el selector 1/2/3/0. 1 concede P, 2 R, ambas conservan el otro permiso y S; 3 conserva ambas concesiones y S=false. 0 vuelve al BackDoor sin cambios ni pausa. Variable `opcion` y auxiliares reutilizados; cero símbolos propios nuevos.
- Línea numérica completa, errores recuperables, EOF, colores, mensajes y pausas según diseño. Solo cambia `src/backdoor.cpp:551–564` por `551–618`, +54 líneas; autenticación, otras herramientas y guardias intactas.
- Compilación GCC C++17 `-Wall -Wextra -pthread`: sin errores ni advertencias. T01–T51: 123/123 casos aislados, incluidas las 32 transiciones observadas sobre código real; cuatro procesos completos PTY conformes. Datos y rankings de prueba aislados; no modificar originales.
- Se conserva AUD-10: victorias intencionales de prueba con puntuación normal, sin victoria inmediata al ingresar. No cambian consumo/revocación, ranking, formato, tiempos o protección de fijas.
- Evidencia manual comunicada por el autor: compilación sin errores ni advertencias; M01 3/3, M03 8/8 y M04 2/2. M02 visual aprobado con observación funcional. M05–M08 aceptados de forma general, sin registros individuales; no se declara 8/8 manuales ni resultados por cada recorrido no registrado. Resolución desde principal e ingreso posterior al completo confirmados. **BD-02.4.C CERRADA dentro de su alcance.** La mejora evolutiva BD-02.4.D queda solo en diseño, sin incorporarse al conteo de pendientes históricos.
- Se actualizan FUNCIONES/FLUJOS/ESTADOS/INTERFAZ, UX y DIRECTIVAS v1.2, con protocolo de finalización. Se conservan 35 diagramas (cuatro bloques actualizados); ARQUITECTURA/CONVENCIONES sin cambios estructurales. No cerrar ARQ-03, ARQ-14 ni INC-EOF-01; se mantienen 19 registros pendientes. BD-02.2.A sigue en 15/18 manuales aprobadas.

---

### BD-02.3.A — 02/12/2026 — cierre aprobado en Zorin OS (v0.9.4)

Base de implementación `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`; ajuste publicado y validado en `1b27c5801cdb23c13d3969ea01be962d4dd415d7`. El autor aprobó el cierre de BD-02.3.A el **02/12/2026**, tras **3/3 pruebas manuales satisfactorias en Zorin OS**: compilación sin advertencias, presentación visual correcta, cancelación por rango sin penalización y acceso oculto 98 operativo. Se distingue del cierre BD-02.3/INC-JUG-02, ya aprobado con 10/10 sobre 088bc10.

SHA-256 del ejecutable de Zorin comunicado por el autor: `a851166cd0d926d9a0e0dd4ffb88cb053ba6fa8f196eee1deb06272db92e943c`. El ejecutable no se recibió ni se recalculó su hash en esta entrega documental; la compilación y las pruebas manuales fueron informadas por el autor.

La observación de doble Enter en recorridos de ingreso y cancelación se incorpora a **ARQ-14**, que sigue **PENDIENTE**, sin crear otro registro. `MSGPAUSA()` es un posible origen, **PENDIENTE DE VERIFICACIÓN**; no se confirma causa ni duplicación de llamadas.

- FILA y COLUMNA muestran la indicación aprobada de cancelación por rango y vuelven a los prompts sin anuncio de 98. VALOR anuncia solo 99 para cancelar. No se revela 98 en esos mensajes; el acceso administrativo oculto sigue intacto.
- No cambian condiciones, validaciones, códigos 0/99/98, errores, pausas, autenticación, permisos ni datos. 10 es un ejemplo de fuera de rango, sin código especial.
- Compilación C++17 `-Wall -Wextra -pthread` correcta. Comparación antes/después mediante casos aislados; resultados y diff exacto en [informe incremental](informes/INFORME_INCREMENTAL_BD_02_03_A_20261202.txt). Los 35 Mermaid se conservan, con etiquetas de presentación actualizadas en FL-06 y sin cambiar decisiones/aristas.
- Tiempos, EOF transversal y demás incidencias siguen pendientes. BD-02.2.B no iniciada.

---

### BD-02.3 / INC-JUG-02 — 02/12/2026 — acceso desde FILA/COLUMNA (v0.9.4)

Base de implementación `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`, rama `integration/backdoor-17-18`; publicada y validada en `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`. Cierre funcional/documental aprobado el 02/12/2026. **BD-02.3 e INC-JUG-02 quedan CERRADAS dentro de su alcance.** El autor confirmó 10/10 pruebas manuales satisfactorias en Zorin OS: acceso por FILA/COLUMNA/VALOR en ambos modos, rechazo de credenciales incorrectas, protección de fijas y continuidad/reanudación/recuperación. Es evidencia comunicada por el autor, no ejecutada por Codex en Zorin. Los TXT anteriores se conservan como evidencia previa al cierre.

- `procesarIngresoUsuario()` reconoce 98 con lectura sin error ni EOF en FILA/COLUMNA antes del rango; los prompts de aquel commit lo anunciaban. BD-02.3.A conserva el reconocimiento y retira únicamente ese anuncio de las tres entradas. VALOR, códigos 0/99 y protección de fijas conservan su contrato.
- Los llamadores autentican obligatoriamente, limpian MASCARA y vuelven a FILA. No se amplían selectores contextuales, confirmaciones, contraseñas ni herramientas. No cambian firmas, símbolos propios, permisos, tiempos, persistencia o rankings.
- El diagnóstico de 669 líneas se incorpora íntegro y se distingue del informe de implementación. Se actualiza FL-06; se revisan FL-02, FL-05 y FL-11 sin cambiar sus grafos. Se conservan los 35 Mermaid y el cierre aprobado ARQ-01/INC-JUG-01.
- [Diagnóstico](informes/INFORME_DIAGNOSTICO_BD_02_03_INC_JUG_02_20261202.txt); [implementación, pruebas y límites](informes/INFORME_IMPLEMENTACION_BD_02_03_INC_JUG_02_20261202.txt). Las incidencias de tiempo e INC-EOF-01 ALTA/PENDIENTE permanecen pendientes. BD-02.2.B no iniciada.

---

### ARQ-01 — 02/12/2026 — cierre aprobado en Zorin OS (v0.9.4)

Base de implementación `2a69a16a51a24868323cdd3bfd9589104399dffc`, rama `integration/backdoor-17-18`. Corrección publicada y validada en `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`. Cierre documental aprobado por el autor el 02/12/2026 tras las pruebas manuales satisfactorias en Zorin OS.

- Se elimina únicamente el descenso de `partidaEnCurso` al entrar en `jugarPartida()`. Nueva, activa, suspendida y reanudada conservan `true`; victoria, Game Over y descarte deliberado mantienen sus asignaciones existentes a `false`.
- Cinco reanudaciones por dificultad, con y sin BackDoor: matrices, dificultad e intentos conservados, sin regeneraciones. Carga y persistencia entre procesos verificadas con datos aislados.
- Validación manual comunicada por el autor: más de cinco reanudaciones sin regenerar y conservación de tablero, dificultad y celdas fijas. ARQ-01 queda RESUELTA dentro de ese alcance.
- Las otras observaciones históricas no se cierran. [Diagnóstico original preservado](informes/INFORME_REVISION_ARQ_01_INC_JUG_01_20261202.txt); [implementación y resultados](informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L9-L31).

---

### INC-JUG-01 — 02/12/2026 — cierre aprobado de la inicialización de celdas fijas (v0.9.4)

- En `generarTableroAleatorio()`, tras comprobar el éxito, la copia de `SOLUCION` reinicia `CELDAFIJA` con los índices existentes. `fijarCeldasActuales()` conserva su cuerpo; BackDoor [8], la carga y la reanudación conservan marcas administrativas, incluidas celdas vacías fijas.
- INC-JUG-01 queda cerrada el 02/12/2026 sobre `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`. El autor confirmó nuevas partidas sin marcas heredadas, fijación administrativa de vacías, protección de fijas y guardado/recuperación de MATRIZ, SOLUCION y CELDAFIJA en Zorin OS.
- Las nueve combinaciones de dificultad y máscara previa produjeron cero vacías fijas; pistas iniciales 41/31/21. No se normalizan archivos ni se cambia el formato de guardado.
- Verificación conjunta: 52 escenarios instrumentados y tres procesos de la aplicación completa; 70 ciclos de reanudación observados directamente. Tres guardados recuperados en procesos nuevos conservaron los cinco campos exigidos.
- Tiempo persistido, fuera de corrección: se sigue escribiendo `DURACION_S: 0` y no se restauran `INICIO`/duración. Los 128 segundos simulados del escritor quedaron en 0 al cargar. La doble generación y las demás incidencias permanecen sin corrección.
- Compilación C++17 `-Wall -Wextra -pthread` correcta; 35 Mermaid conservados, solo FL-04 actualizado. [Informe y límites](informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L138-L226). BD-02.2.B no iniciada.

---

### Compatibilidad Windows — 01/12/2026 — ajuste local de `max` (v0.9.4)

Base `16fd1c4cb85fb2072f860231a28edd88747f8552`, rama `integration/backdoor-17-18`; sin commit ni publicación.

- Se protege exclusivamente la llamada `cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');` de BackDoor: línea base 112, línea final 131 tras la extracción posterior.
- Una comprobación de compilación aislada con macro funcional `max(a,b)` rechaza la forma anterior y acepta la protegida. El módulo de esta etapa compila sin errores ni advertencias; no acredita una compilación completa en Windows.
- Se identifican otras nueve ocurrencias susceptibles en `src/Sodoku.cpp`, sin modificarlas. Evidencia, límites y pruebas propuestas para OMEN/Windows 11: [informe incremental](informes/INFORME_INCREMENTAL_BD_02_02_A_20261201.txt#L28-L73).

---

### BD-02.2.A — 01/12/2026 — extracción visual local de CELDAFIJA (v0.9.4)

Base `16fd1c4cb85fb2072f860231a28edd88747f8552`; no se reorganiza el menú ni se alteran autenticación, niveles reservados, operaciones sobre celdas o guardias.

- Se incorpora únicamente `static void mostrarCeldasFijas(char simboloFija)`, con linkage interno en `src/backdoor.cpp`. Se sustituyen cuatro bloques: [2] usa `'F'`; [8], [11] y [12] usan `'1'`.
- Equivalencia verificada estáticamente por encabezado de coordenadas, separador, orden de filas/columnas y tokens de cada celda. Encabezados específicos, colores, pausas y confirmaciones permanecen fuera del auxiliar y sin cambios.
- Archivo: 654 -> 631 líneas lógicas, reducción neta **23**; API pública conservada (50 firmas únicas y 52 prototipos compatibles), más una auxiliar interna: **51 implementaciones** en total.
- Compilación GCC C++17 `-Wall -Wextra -pthread` correcta, sin errores ni advertencias. No se ejecutó el juego ni el auxiliar; la equivalencia visual en OMEN/Windows 11 queda pendiente de prueba.
- Se conservan 35 bloques Mermaid; se actualiza B1 para la llamada interna. Permanecen las 20 incidencias pendientes, incluida INC-EOF-01 ALTA/PENDIENTE. [Informe de ambas intervenciones](informes/INFORME_INCREMENTAL_BD_02_02_A_20261201.txt#L75-L217).

---

### BD-02.1 — 01/12/2026 — cierre definitivo aprobado (v0.9.4)

Implementación publicada y validada: `43ffc871e12138d63b7c61d11643f07340ed976e`, rama `integration/backdoor-17-18`; base `67779d2a11c548e15c1a3a953d5624ee1e8defdb`. Cierre aprobado el **01/12/2026**.

- Los niveles administrativos 0/1 muestran su identificación, el error de nivel deshabilitado y retornan antes del selector de herramientas. Se reservan para futuros niveles.
- El menú de SuperUsuario, la autenticación BD-01, las herramientas, las guardias, las variables y la visibilidad de `[98]` permanecen intactos.
- `backdoor.cpp` se reduce de 685 a 654 líneas (31 menos). Los mapas históricos se conservan y se incorpora la correspondencia nueva de F33/F34.
- Evidencia de implementación y compilación sin errores ni advertencias: [informe incremental BD-02.1](informes/INFORME_INCREMENTAL_BD_02_01_20261201.txt). Validación funcional: [informe aprobado, L19–L26](informes/INFORME_VALIDACION_FUNCIONAL_BD_02_01_20261201.txt#L19-L26), incorporado íntegramente como instantánea de la batería anterior al cierre.
- Pruebas aisladas: **28/28 aprobadas, 0 fallidas** (P01: 2/2; P02: 2/2; P03: 24/24). P08 verificó integridad de estados y datos en esas mismas **28/28** invocaciones; no son casos adicionales. **P04–P07 no se ejecutaron en esa batería**.
- El autor confirmó **5/5 comprobaciones manuales satisfactorias en Zorin**; no se asignan esos resultados a P04–P07 ni se trasladan pruebas de BD-01. Menú de SuperUsuario conservado por verificación estática; firmas compatibles **100 %**, Mermaid **35/35** y reducción de código de **31 líneas**.
- Estado definitivo: **BD-02.1 100 % — aprobada dentro de su alcance**, con fecha **01/12/2026**. El cierre no acredita cobertura transversal de EOF ni inicia BD-02.2.
- Se conservan INC-EOF-01 **ALTA/PENDIENTE** y las 19 observaciones históricas, sin implementar otras incidencias.

---

### BD-01 — 01/12/2026 — cierre formal aprobado de v0.9.4

Implementación publicada y validada: `e7eb362374e95b62f75fe529415673d9d73d7bfc`, rama `integration/backdoor-17-18`; base `ad8f06c13ae40d2659453a6a36cda9e79acff549`. Fecha de aprobación: **01/12/2026**.

- Acceso BackDoor exclusivamente de SuperUsuario; perfiles 0/1 deshabilitados, declaraciones conservadas y credenciales no visibles.
- Entrada numérica completa: rechazo de `0000`, sufijos, tokens adicionales, letras y desbordamientos; recuperación local de errores.
- Un solo rechazo/pausa desde los tres llamadores; sin modificar los dos llamadores de jugabilidad.
- EOF acotado en autenticación, fila, menú principal y opción general del BackDoor; sin nuevas funciones, tipos, constantes o variables ni cambios en guardias o herramientas.
- Grupos A–F registrados, sin implementar, en [INC-EOF-01](incidencias/INC-EOF-01.md), prioridad **ALTA**, **PENDIENTE**. Se conservan los 19 pendientes históricos y no se corrige ARQ-01.
- Verificación del 01/12/2026: GCC 14.2.0, C++17, `-Wall -Wextra -pthread`, sin errores ni advertencias. Pasaron 69 casos automatizados: 64 con comparación directa del estado y 5 de la aplicación completa. Los 35/35 diagramas Mermaid están validados y las firmas y declaraciones son compatibles.
- Validación manual confirmada por el autor: **22/22 comprobaciones satisfactorias en Zorin OS** y compilación correcta, sin errores ni advertencias, sobre el commit validado. Es evidencia comunicada por el autor; no una nueva ejecución de Codex en Zorin.
- Estado definitivo: **BD-01 100 % — implementada, probada y aprobada dentro de su alcance acotado**. El cierre no resuelve INC-EOF-01 ni las 19 observaciones históricas.

---

### 🔹 v:0.1 – Estructura inicial del juego

📅 Fecha aproximada: inicio del proyecto
**Cambios:**

* Creación del proyecto Sodoku en C++.
* Declaración de matriz global `MATRIZ[9][9]` inicializada en cero.
* Función básica `DibujarPantalla()` para mostrar el tablero en consola.
* Implementación del `menuPrincipal()` con opción 1: Ingreso Manual.
* Primera versión de `modoIngresoManual()` para insertar valores en la matriz.

---

### 🔹 v:0.2 – Introducción de interfaz visual

📅 Fecha: versión temprana
**Cambios:**

* Incorporación de la función `autor()` con datos del desarrollador.
* Formato visual mejorado del tablero con líneas y bordes.
* Introducción de la matriz `MASCARA[9][9]` para destacar celdas en edición.
* Implementación de `generarMascara()` y `limpiarMascara()`.

---

### 🔹 v:0.3 – Validaciones y mejoras de experiencia

📅 Fecha: cuando se incorporó validación
**Cambios:**

* Creación de las funciones:

  * `validaHorizontal()`
  * `validaVertical()`
  * `validaRecuadro()`
* Incorporación de mensajes de error en rojo con `mostrarError()`.
* Manejo de entrada inválida usando `cin.fail()` y `cin.clear()`.
* Valor `99` implementado para cancelar un ingreso sin modificar.
* Corrección de bucles infinitos con caracteres no numéricos o símbolos.

---

### 🔹 v:0.4 – Color y modularización multiplataforma

📅 Fecha: justo antes de limpiar el tablero
**Cambios:**

* Funciones `colorTexto()` y `resetColor()` con soporte multiplataforma.
* Colores diferenciados para mensajes de sistema, errores y títulos.
* Inclusión de `MSGPAUSA()` y `limpiarPantalla()` adaptadas a Windows y Linux.
* Organización incipiente de funciones por categoría.

---

### 🔹 v:0.5 – Función “Limpiar Tablero”

📅 Fecha: implementación original
**Cambios:**

* Nueva opción 3 en el menú principal: “Limpiar Tablero”.
* Función `limpiarTablero()` que borra todos los valores de `MATRIZ`.
* Llamado conjunto a `limpiarMascara()` para reiniciar también la máscara.
* Confirmación visual en rojo al limpiar el tablero.

---

### 🔹 v:0.6 – Celdas fijas, tiempo desde versión y carga de partidas

📅 Fecha: 2 de julio de 2025
**Cambios:**

* Se agrega la matriz `CELDAFIJA[9][9]` para bloquear valores en el tablero.
* Función `fijarCeldasActuales()` para proteger valores cargados.
* `DibujarPantalla()` adaptada con colores blanco (fijas) y verde (normales).
* Cálculo de tiempo transcurrido desde compilación (`autor()`).
* Función `cargarPartidaDesdeArchivo()` con soporte para múltiples archivos guardados.
* Listado automático de archivos con `listarArchivosGuardados()`.

---

### 🔹 v:0.7 – Versión funcional completa y estable

📅 Fecha: 3 de julio de 2025
**Cambios:**

* Consolidación de todas las funciones implementadas hasta el momento.
* Refactor completo de entrada manual, validaciones y confirmaciones.
* Establecido como punto base para modularización futura.

---

### 🔹 v:0.7.1 – Inicio de modularización del proyecto

📅 Fecha de inicio: 3 de julio de 2025
**Objetivo:**

* Separar el archivo `Sodoku.cpp` en módulos temáticos:

  * `varios.cpp` / `varios.h` → funciones utilitarias (colores, autor, limpieza de pantalla)
  * `archivos.cpp` / `archivos.h` → guardado, carga y gestión de mensajes
  * `Sodoku.cpp` / `Sodoku.h` → núcleo del juego y control de flujo
    **Estado:**
* Migración de funciones de utilidades y archivos completada.
* Compilación verificada con múltiples archivos fuente.

---

### 🔹 v:0.8.1 – Modularización de pantalla y depuración interna

📅 Fecha: 4 de julio de 2025
**Cambios:**

* Se crea el módulo `pantalla.cpp` y `pantalla.h`.
* Migración de las funciones:

  * `limpiarMascara()`
  * `marcarFila()`
  * `marcarColumna()`
  * `marcarInterseccion()`
* Declaración de `extern char MASCARA[9][9];` en `Sodoku.h`.
* Eliminadas duplicaciones de lógica y mejora de claridad de flujo.
* Compilación validada con:

  ```bash
  g++ Sodoku.cpp archivos.cpp varios.cpp pantalla.cpp -o sodoku
  ```

---

### 🔹 v:0.8.3 – Validación lógica y corrección del sistema de archivos

📅 Fecha: 6 de julio de 2025
**Cambios:**

* Implementación de `sudokuValido(int[9][9])` en `archivos.cpp` para validación lógica en carga de archivos.
* Refactor de `guardarPartidaEnArchivo()` y `cargarPartidaDesdeArchivo()` para formato plano y validaciones por sección.
* Mejora de `generarNombreArchivo()` para incluir segundos (`YYYYMMDD-HHMMSS.txt`).

---

### 🔹 v:0.8.4 – Colorea celdas fijas y muestra tiempo desde versión

📅 Fecha: 8 de julio de 2025
**Cambios:**

* Mejora de estilo visual del menú BackDoor (colores, emoticones).
* Casos 8,11,12 y 13 del BackDoor implementados con confirmaciones y nivel de acceso.
* Ajustes en `mostrarMatriz()` para reutilizar firma genérica.

---

### 🔹 v:0.8.5 – Control de números agotados en modo manual

📅 Fecha: 9 de julio de 2025
**Cambios:**

* Nueva función `numeroAgotadoGlobal(int)` para detectar uso completo (9 veces) de un número.
* Integración en `modoIngresoManual()` para bloquear números agotados.
* `DibujarPantalla()` muestra números agotados resaltados en rojo.

---

### 🔹 v:0.8.6 – Modo competitivo, tablero aleatorio y sistema de dificultad

📅 Fecha: 9 de julio de 2025
**Cambios:**

* Incorporación de `iniciarJuego()` y `jugarPartida(int nivel)`.
* Función `generarTableroAleatorio(int nivel)` con tablero base fijo.
* Seguimiento de tiempo y errores en `jugarPartida()`.

---

### 🔹 v:0.8.7 – Generación dinámica de tableros resueltos + corrección de flujo de fijación

📅 Fecha: 11 de julio de 2025
**Cambios:**

* Implementación de `generarSodokuResuelto()` con backtracking.
* Refactor de `generarTableroAleatorio()` para usar solución generada y vaciar celdas.
* Corrección de orden: vaciado antes de fijar celdas.

---

### 🔹 v:0.8.8 – Sistema de acceso BackDoor por niveles + depuración avanzada

📅 Fecha: 14 de julio de 2025
**Cambios:**

* Creación de `backdoor.cpp`/`backdoor.h` con `subMenuBackDoor()` separado.
* `validarNivelDeAcceso()` implementado con claves `CLAVE_NIVEL_0/1/2`.
* Opciones del submenu con niveles de acceso progresivo.
* Firma genérica `mostrarMatriz(int[9][9], std::string)` para depuración.

---

### 🔹 v:0.8.9 – Depuración de jugabilidad y validación contra solución

📅 Fecha: 16 de julio de 2025
**Cambios:**

* Sembrado de `rand()` movido a `main()` y eliminadas llamadas dispersas.
* Añadidos `break;` faltantes en todos los `switch`.
* Uso de constantes (`TAM`, `VACIOS_*`, `CODIGO_BACKDOOR`) en lugar de literales.
* Refinamientos en `procesarIngresoUsuario()` y métricas de error vs. SOLUCION.

---

### 🔹 Pendientes para v0.9.0

1. Migrar a `<random>` completo y eliminar `rand()`.
2. `configurarGameOver()` implementar Game Over dinámico.
3. Documentar flujos de UX en `UX.md`.
4. Definir pruebas mínimas en `DIRECTIVAS.md`.
5. Inicializar repositorio GitHub y configurar CI.

---

### 🔹 v:0.9 – Sistema de ranking retro de mejores tiempos y errores

📅 Fecha: 24 de julio de 2025
**Cambios:**

* Sistema de puntuaciones retro en `archivos.cpp` y `archivos.h`.
* `scores[3][5]`, `ScoreEntry`, `cargarScores()`, `actualizarScores()`, `mostrarScores()`, `resetScores()`.
* Opción 4 en `menuPrincipal()` integrando ranking por nivel.

---

### 🔹 v:0.9.1 – Reparaciones y Refactorizaciones internas

📅 Fecha: 31 de julio de 2025
**Cambios:**

* Consolidación de `procesarIngresoUsuario()`.
* Integración de `<random>` en backtracking y generación de tableros.
* Refactor de `mostrarScores()` a `pantalla.cpp`.
* Limpieza de prototipos y duplicados.

---

### 🔹 v:0.9.2 – Ajustes finales BackDoor y Resolver automático

📅 Fecha: 4 de agosto de 2025
**Cambios:**

* **Corrección de `MSGPAUSA()`**: se añadió `std::cin.get();` tras `std::cin.ignore(...)` para pausar correctamente.
* **Submenú BackDoor numérico**: eliminadas salidas “x”/“z”; ahora solo números (`0` = volver, `100` = salida total).
* **Lectura directa de opción**: reemplazado `opcionStr`+`stoi` por `int opcion` con validación robusta.
* **Resolver automáticamente (case 8)**: confirmación S/N; copia y backtracking; barra de progreso; pregunta de sobrescritura/restauración.

---

### 🔹 v:0.9.2.1 – Bugfixes críticos

📅 Fecha: 6 de agosto de 2025
**Correcciones:**

* **Sincronización de SOLUCIÓN tras auto‐solve (case 8):** se añadió `memcpy(SOLUCION, copia, sizeof(copia));` y flag `SODOKU_RESUELTO = true` tras resolver.
* **Serialización de SOLUCIÓN y errores en guardar/cargar:** extendido `guardarPartidaEnArchivo()` para escribir 9 filas de `SOLUCION` y `intentosFallidos`; modificado `cargarPartidaDesdeArchivo()` para leerlos.
* **Reactivación de Game Over en modo competitivo (case 2):** se asegura que al entrar en case 2 bajo `SODOKU_RESUELTO==true` se recargue `SOLUCION` y `intentosFallidos`, habilitando el fin de partida.

---

### 🔹 v:0.9.2 – Ajustes finales BackDoor y Resolver automático

📅 Fecha: 4 de agosto de 2025
**Cambios:**

* **Corrección de MSGPAUSA()**: se añadió `std::cin.get();` tras `std::cin.ignore(...)` para pausar correctamente.
* **Submenú BackDoor numérico**: eliminadas salidas “x”/“z” y migrado a todo númerico (`0` = volver, `100` = salida total).
* **Lectura directa de opción**: reemplazado `opcionStr` + `stoi` por `int opcion` con validación robusta (`cin.clear()`, `cin.ignore()`).
* **Resolver automáticamente (case 8)**: confirmación S/N; copia de matriz y backtracking en copia; animación de barra de progreso; pregunta de sobrescritura con restauración del original.

---

### 🔹 v:0.9.3 – Hotfixes críticos, guardado extendido y mejoras de flujo

📅 Fecha: 11 de agosto de 2025
**Cambios:**

* **HOTFIX 1 – Resolver automático (case 8, `menuPrincipal()`)**

  * Sincronización de la matriz resuelta en memoria (`SOLUCION`) tras confirmación de sobrescritura.
  * `SODOKU_RESUELTO = true;` para marcar estado consolidado al guardar o reanudar.

* **HOTFIX 2 – Guardado y carga extendidos**

  * **Guardar (`guardarPartidaEnArchivo`)**: ahora incluye bloque adicional unificado con formato:

    ```
    // ---- DATOS INTERNOS ----
    [SOLUCION 9x9]
    INTENTOS: <n>
    ```
  * **Cargar (`cargarPartidaDesdeArchivo`)**: lectura opcional de bloque interno; restauración de `SOLUCION` e `intentosFallidos` si existen.

* **Mensajes contextuales de carga**

  * Aviso “✅ Estadísticas cargadas” si `intentosFallidos > 0` (o `SODOKU_RESUELTO` si se decide).
  * Aviso “⚠️ Sin estadísticas previas” en caso contrario.

* **Cancelación en selección de dificultad**

  * `seleccionarDificultad()` acepta `0`/`CODIGO_SALIR` para volver al menú sin modificar `nivelCargado`.

* **Colores en Windows (preparado, pendiente de test)**

  * `configurarConsola()` habilita secuencias ANSI en Windows 10+.
  * `colorTexto()` y `resetColor()` unificados para ANSI en todas las plataformas.

---

**Pendientes para v0.9.4:**

1. Validar automáticamente la integridad de la solución al cargar partida y, si está completa, marcar `SODOKU_RESUELTO` y mostrar mensaje de “Juego terminado”.
2. Integrar tiempos y estadísticas reales en el guardado/carga.
3. Documentar casos de prueba manual en `DIRECTIVAS.md`.
4. Seguridad de claves/backdoor.
5. Segmentar funciones largas para cumplir SRP.

---

*Fecha de cierre: 11 de agosto de 2025*

---

## BD-02.3.A — cierre aprobado el 02/12/2026

Base `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`. Se conservan el reconocimiento oculto de 98, la salida 0, la cancelación 99 en VALOR y el rechazo por rango sin contar fallos en FILA/COLUMNA. Solo cambian los tres mensajes de presentación; 10 no adquiere un código especial. Autenticación, permisos, errores, pausas, datos y banderas quedan intactos. El menú principal [98] está fuera de este cambio.

[Informe incremental completo: cambios, líneas y equivalencia antes/después](informes/INFORME_INCREMENTAL_BD_02_03_A_20261202.txt). Las 10/10 pruebas manuales comunicadas por el autor cierran BD-02.3/INC-JUG-02 en 088bc10; BD-02.3.A queda **CERRADA el 02/12/2026**, con **3/3 pruebas manuales satisfactorias en Zorin OS** confirmadas por el autor sobre `1b27c5801cdb23c13d3969ea01be962d4dd415d7`: compilación sin advertencias, presentación correcta, cancelación por fuera de rango sin penalización y acceso oculto 98 operativo. Esta evidencia manual complementa las pruebas aisladas anteriores; no fue ejecutada por Codex. La implementación publicada en 1b27c58 actualizó solo tres rótulos de presentación de FL-06; este cierre conserva íntegros los 35 Mermaid, sin nuevos cambios de decisiones, relaciones o etiquetas. Quedan 19 pendientes del conjunto previo al alta de INC-JUG-02; esta incidencia queda cerrada. No se cierran las restantes, incluidos tiempos e INC-EOF-01 ALTA/PENDIENTE. [Informe de cierre y observación ARQ-14](informes/INFORME_CIERRE_BD_02_03_A_20261202.txt).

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

## 10/12/2026 — Paquete 2 implementado localmente sobre 259bc889, v0.9.4

- ARQ-14: contrato único de línea y acuse; errores de ingreso sin dos Enter;
  mensajes lógicos simultáneos con una pausa final, un fallo y navegación intacta.
- INC-EOF-01: EOF/bad terminal en todos los campos, herramientas y retornos
  relacionados; ninguna operación pendiente, derrota o escritura ficticia.
- ARQ-15: lectura numérica completa, rechazo de sufijos/desbordamientos y tres
  iniciales ASCII alfanuméricas; sin cambio de formatos/puntuación.
- BackDoor:100 en 17 puntos administrativos con nivel >= 2, incluida confirmación[7];
  excluye acuses y autenticación.100 con datos posteriores se rechaza incluso al
  leer campos agrupados; pares/triples normales siguen funcionando.
- Reutilización: dos lectores autorizados, firma interna de permisos con nivel
  real, sin nuevas globales/tipos/constantes. No se modifica el paquete 1.
- Estado: comprobaciones automatizadas y documentación de esta revisión en el
  informe consolidado incorporado [Informe consolidado del paquete 2](informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt).
  Las tres incidencias quedan CERRADAS el 11/12/2026 por autorización expresa; véase el cierre definitivo posterior.
  Balance vigente 11 cerradas/9 pendientes; O12 histórico14/17 + 3 parciales,BD-02.2.A 15/18 y D11
  preservados. Sin commit,push,PR ni merge. No se inicia paquete 3.

### Verificación automática de esta revisión

45/45 grupos conformes: 644 procesos instrumentados normales, 163 con ASan/UBSan
sin diagnósticos y cuatro recorridos de la aplicación completa con PTY.
Los 35 Mermaid se parsearon y renderizaron; 23 bloques actualizados y 12 idénticos.
Firmas públicas 51/51 compatibles, 53 prototipos y 54 implementaciones totales.
GCC 14.2, C++17 -Wall -Wextra -pthread: sin errores ni advertencias.
La evidencia del 10/12 corresponde al diagnóstico previo. El autor confirmó
validación manual satisfactoria en DELL/Zorin OS el 11/12 sobre 30deece y autorizó
el cierre de ARQ-14, ARQ-15 e INC-EOF-01; no se repitió la batería automatizada.

## 11/12/2026 — Corrección textual y publicación del paquete 2, v0.9.4

En la confirmación de fijación vacía de BackDoor[8], el rechazo léxico informa
“Confirmacion invalida. Use 0 o 1.” en vez de “Coordenadas fuera de rango.”.
Es la única modificación adicional de código: condiciones, pausas, permisos y
operaciones permanecen intactos. Recompilación C++17 -Wall -Wextra -pthread sin
errores ni advertencias; nueve verificaciones enfocadas conformes.
Se conservan las 45 validaciones y los 35 Mermaid aprobados, sin repetir la
batería completa. Informe incorporado a docs/informes y referencias actualizadas.
Commit/push autorizados únicamente en integration/backdoor-17-18.
ARQ-14, ARQ-15 e INC-EOF-01 se cerraron tras la validación manual posterior del autor el 11/12/2026;
no se inicia paquete 3 ni se crea PR o merge.


## 11/12/2026 — Cierre documental definitivo del paquete 2

Commit validado: 30deece7282a63bf86ca13e9435a358402bc6b62, posterior a la corrección
textual y publicación anteriores. El autor confirma compilación satisfactoria
y validación manual en DELL/Zorin OS: FILA abc/15, una pausa; COLUMNA abc, una
pausa y retorno a FILA; VALOR abc/15, correctos; cancelación 99, jugada incorrecta
y rechazo de 1abc, satisfactorios; [7] rechaza 100 1 con una pausa y acepta 100
como salida total; Ctrl+D durante FILA retorna a la terminal sin bloqueo.
No se inventan cantidades de ensayos, campos ni recorridos manuales adicionales.

ARQ-14, ARQ-15 e INC-EOF-01: **CERRADAS**. Salida administrativa [100]: **APROBADA**
con nivel >=2 y excluyendo MSGPAUSA. Balance original: **11 cerradas y 9 pendientes**.
Compilación real en Windows de esta revisión: **PENDIENTE de validación multiplataforma**,
sin nueva incidencia ni reapertura del cierre.
No se modifica código ni se compila, ejecuta o repite pruebas. Los 35 cuerpos
Mermaid y los antecedentes permanecen intactos. Programa v0.9.4 y DIRECTIVAS v1.4.
Sin commit, push, PR, merge ni inicio del paquete 3.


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
modificaciones locales del autor en [ApuntaMemoriaDePendientes.md](ApuntaMemoriaDePendientes.md) y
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

### Cambios P4, sin cambio de version o publicacion

- D01/D02: rango seguro y retorno terminal validado; prevalidaciones y false intactos.
- D03/D05: consultas[7]y creditos[9] reales; una pausa por resultado.
- D04/D06: fijacion publica en ambos modos; reservas [14]/[19] y borrado15 conservados.
- D07/D11/D12/D13: rotulos11/4, tablero al ganar, indicador verde [1] y aviso completo [13].
- D08/D09: autoridad unica de metadatos, extension declarada.txt y contratos/rutas
  conciliados. Valor0.9.4, fecha/hora, partidas/ranking y formatos conservados.
- D10 inicial: inventario, luego normalizacion autorizada descrita abajo; Windows real y aceptacion pendientes.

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

## 17/12/2026 — OBS-P4-02 resuelta por decisión de diseño (v0.9.4)

- Se ratifican los mecanismos vigentes: `0` contextual, `0 0` en BackDoor [8]/[11], `0 0 0` en [10], `100` administrativo exclusivo con nivel >=2. Confirmaciones particulares, VALOR=0 del editor y entradas agrupadas/separadas/mixtas intactas.
- Fundamento permanente: simplicidad inamovible de la jugabilidad pública y complejidad administrativa proporcional a naturaleza, importancia, impacto y responsabilidad. La cantidad de ceros es convención de interacción consciente, no seguridad.
- Se registra el inventario por impacto: bajo [0]/[1]/[2]/[3]/[4]; medio [8]/[9]/[11]/[16]; alto [5]/[6]/[7]/[10]/[12]/[13]/[15]/[17]/[18]/[20]/[100]; reservas [14]/[19]. No se alteran niveles, guardias ni numeración.
- DIRECTIVAS pasa documentalmente de v1.4 a **v1.5 — 17/12/2026**, preservando el enfoque v1.4, la metodología simplificada v1.3 y el protocolo de finalización. Se fecha la revisión correspondiente de CONVENCIONES; el programa sigue **v0.9.4**.
- Se incorpora íntegro el [análisis OBS-P4-02](informes/INFORME_ANALISIS_OBS_P4_02_20261217.txt) para enlazarlo de forma portable con los [antecedentes P2-T13/T14](informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt#L909-L911). Los TXT históricos no se reescriben.
- [OBS-P4-02 resuelta por diseño](incidencias/REGISTRO_FINALIZACION_V14.md#obs-p4-02-resuelta-por-diseno), fuera del balance original de 15 cerradas/5 pendientes. Sin cierre de P4, nuevas pruebas funcionales ni validación Windows. Los 35 cuerpos Mermaid se conservan; cambios exclusivamente documentales, sin commit/push/PR/merge.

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

## OBS-P4-07 a 11 y compilación PowerShell — 23/12/2026 (v0.9.4 conservada)

- OBS-P4-07: se distinguen las marcas previas y los números pendientes de fijación. Si no quedan pendientes, se muestra un aviso y una pausa, sin confirmación ni fijación adicional. Se conservan las celdas fijas vacías.
- OBS-P4-08 y OBS-P4-10: BackDoor [20] y el editor muestran valores con blanco, verde, `F` y guion mediante el auxiliar interno existente, sin modificar `MASCARA`. BackDoor [2] conserva su representación.
- OBS-P4-09: pregunta estándar y respuestas S/N completas; `0` y `1` dejan de ser alias. BackDoor [12] conserva la salida independiente `2`. Se mantienen los selectores, retornos, pausas, comandos y permisos existentes. No se agregan funciones ni cambia la API pública.
- OBS-P4-11: se agregan dos puntos y un espacio al final de la pregunta posterior al ranking y se corrige la tilde del mensaje de error. No cambian las condiciones ni los efectos sobre P/R.
- `scripts/build_windows.ps1`: alternativa nativa para PowerShell 5.1, con rutas con espacios, búsqueda del compilador en la ubicación conocida o en `PATH`, destino nuevo, comprobación del resultado y del archivo generado, y restauración de `PATH`. No sobrescribe ejecutables ni inicia el juego. [Contrato y uso](COMPILACION_WINDOWS.md).
- DIRECTIVAS v1.6, revisión del 23/12/2026: se conservan la metodología y el protocolo de finalización. La evidencia manual del 21 y 22/12 sobre la base `3f0dd77` se distingue de las pruebas automáticas y de la aceptación pendiente del estado nuevo. [Evaluación de las cinco incidencias abiertas](incidencias/REGISTRO_FINALIZACION_V14.md).
- Balance: 15 incidencias cerradas y 5 pendientes. El paquete 4 permanece abierto; esta intervención no incluye publicación, cambio a v0.9.5 ni distribución de artefactos. Informe consolidado externo: `/workspace/INFORME_IMPLEMENTACION_OBS_P4_07_A_11_20261223.txt`.
