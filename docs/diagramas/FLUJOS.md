> **[Sodoku C++ v0.9.5](../NOTAS_v0.9.5.md) · 29/12/2026 · DIRECTIVAS v1.7.** Las secciones fechadas previas documentan versiones anteriores.

[9] conserva el mismo recorrido, una pausa y el retorno al menú.

> **Revisión vigente OBS-P4-07 a 11 — 23/12/2026.** Programa v0.9.4; DIRECTIVAS v1.6. Los cambios nuevos se verificaron automáticamente y su aceptación manual sigue pendiente. El autor validó la base `3f0dd77` en Zorin OS y Windows 11 entre el 21 y el 22/12/2026; esa evidencia no certifica los cambios nuevos ni el script para PowerShell 5.1. Se conservan 15 incidencias cerradas y 5 pendientes, sin publicación. Las secciones fechadas anteriores mantienen su carácter histórico.

# Flujos del programa — Sodoku C++ v0.9.5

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
- Fuentes técnicas: los dos TXT históricos anteriores y, para la actualización local A+B de `[18]` sobre `main` `5f82994`, el [informe incremental del 26/11/2026, §1–2, L5–L36](../informes/INFORME_INCREMENTAL_BACKDOOR_18_AB_20261126.txt#L5-L36). Las referencias H conservan sus líneas históricas; I aporta la correspondencia actual de `varios.cpp`, con firmas y relaciones conservadas ([I §3–5, L108–L253](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L108-L253)).
- Evidencia complementaria de BackDoor: **N**, [AUD-12, §2–3, L32–L93](../informes/INFORME_INCREMENTAL_AUD12_BACKDOOR_17.txt#L32-L93), para `[17]`; **C**, [visibilidad de `[18]` y evidencia manual anterior, §1–3, L5–L45](../informes/INFORME_INCREMENTAL_BACKDOOR_18_C_REVISION_ZORIN_20261126.txt#L5-L45). **AB** identifica el informe A+B citado arriba.
- Integración histórica de `[17]` y `[18]`: publicada en `ad8f06c13ae40d2659453a6a36cda9e79acff549`, base `a319687498754daab470ae0749254b43590ce212`. Las notas de INT-D01–INT-D06 y las fases aprobadas se conservan como antecedentes; la implementación y el cierre de BD-01 se identifican por separado.

**COMPROBADO ESTÁTICAMENTE** identifica un camino o una asignación descritos por los informes. No acredita ejecución, comportamiento de una terminal ni exhaustividad de todas las combinaciones. **PENDIENTE** conserva los riesgos, la información no transcrita y los controles que necesitan verificación. Los nombres de vistas de este documento son identificadores documentales, no símbolos agregados al programa ([H §0, L39–L58](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L39-L58)).

**BD-01 — cierre formal aprobado el 01/12/2026. Commit validado: `e7eb362374e95b62f75fe529415673d9d73d7bfc`; base de implementación: `ad8f06c13ae40d2659453a6a36cda9e79acff549`.** La autenticación admite exclusivamente SuperUsuario (resultado `2`) o rechazo/EOF (`-1`); no muestra contraseñas y valida la entrada numérica completa. Se conservan los niveles internos y sus guardias. EOF se protege únicamente en autenticación, opción principal, opción general de BackDoor y lectura de fila. Los grupos A–F quedan fuera de aceptación y registrados en [INC-EOF-01](../incidencias/INC-EOF-01.md), prioridad **ALTA**, **PENDIENTE**. Los 19 pendientes históricos se conservan; la incidencia nueva es independiente (20 registros pendientes en conjunto). BD-01 no corrige ARQ-01. Verificación del 01/12/2026: 69 casos automatizados aprobados, 64 con comparación directa del estado en funciones reales y 5 sobre la aplicación completa; compilación GCC C++17 sin advertencias. Los 35/35 diagramas Mermaid están validados y las firmas y declaraciones son compatibles. El autor confirmó el 01/12/2026 las 22/22 comprobaciones manuales satisfactorias y la compilación en Zorin OS correcta, sin errores ni advertencias; esta evidencia manual fue comunicada por el autor, no ejecutada por Codex en Zorin. BD-01 queda cerrada al 100 %, implementada, probada y aprobada dentro de su alcance acotado.

## 1. Alcance y lectura

Las vistas siguientes separan navegación, validación y efectos sobre datos. Las flechas muestran las continuaciones descritas por los TXT; no son un grafo exhaustivo de todas las instrucciones ni añaden validaciones ausentes. Cada vista tiene su propia evidencia. Los errores de disco, EOF y las combinaciones de estados no detalladas siguen pendientes.

### FL-01. Inicio y menú principal

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.1, L1057–L1061](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1057-L1061); [H §3, L281–L307](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L281-L307); [H §10, L1357–L1359](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1357-L1359); [H §11, L1434–L1437](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1434-L1437).

```mermaid
flowchart LR
    inicio["main: consola, color y máscara"] --> menu["menuPrincipal: repetir hasta salir"]
    menu -->|"[1]"| manual["Ingreso libre; competitivo requiere [2] o limpiar [3]"]
    menu -->|"[2]"| juego["Ingreso competitivo / nueva partida o reanudación"]
    menu -->|"[3]"| limpiar["Reset logico total confirmado"]
    menu -->|"[4]"| ranking["Consultar tres dificultades del ranking"]
    menu -->|"[5]"| cargar["Cargar candidato desde archivo"]
    menu -->|"[6]"| guardar["Guardar según modo y nivel"]
    menu -->|"[7] consulta"| validar{"sudokuValido"}
    validar -->|"No"| invalido["Error; una pausa; sin cambios"]
    validar -->|"Si"| completo{"Sin ceros"}
    completo -->|"No"| parcial["Incompleto sin conflictos; una pausa"]
    completo -->|"Si"| valido["Completo valido; una pausa; sin victoria o score"]
    menu -->|"[9]"| creditos["autor y una pausa"]
    menu -->|"[8]"| resolver["Resolver: comprobar permiso y confirmar"]
    menu -->|"[10]"| fijasPrevias{"hayCeldasFijas"}
    fijasPrevias -->|"No"| fijar["Fijar ocupadas conservando marcas previas"]
    fijasPrevias -->|"Sí"| vistaFijas["Mostrar tablero: blanco fijo, verde libre, F vacía fija y guion libre"]
    vistaFijas --> pendientesFijas{"Hay números en celdas libres"}
    pendientesFijas -->|"No"| avisoFijas["Todas las celdas con números ya están fijadas; una pausa; sin helper ni cambios"]
    avisoFijas --> conservarFijas
    pendientesFijas -->|"Sí"| confirmarFijas{"Desea continuar S/N completo; sin alias 0/1"}
    confirmarFijas -->|"S"| fijar
    confirmarFijas -->|"N o EOF/bad"| conservarFijas["Sin cambios; volver al menu"]
    confirmarFijas -->|"Invalida"| errorFijas["Un error y su pausa; volver al menu"]
    menu --> configuracion["Configurar Game Over: función existente"]
    menu --> admin["Autenticar y entrar a BackDoor"]
    menu --> salida["Opción de salida: revocar permiso de resolución"]
    salida --> fin["Fin del menú"]
    menu -->|"EOF o bad en lectura de opcion: sin pausa ni reset de partida"| fin
```

Al retornar de una operación normal se retoma el bucle del menú. El TXT no transcribe en esta sección todos los literales ni los números de las opciones de configuración, acceso administrativo y salida; no se les asigna uno. BackDoor `[100]` autorizado finaliza el proceso, según FL-11. No hay carga automática al iniciar.

### FL-02. Ingreso manual y sus retornos

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.2, L1063–L1069](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1063-L1069); [H §3, L180–L195](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L180-L195).

```mermaid
flowchart TD
    entrada["[1]"] --> modo{"Tablero competitivo"}
    modo -->|"Si"| denegar["Denegar; orientar a [2] o [3]; conservar estado"]
    modo -->|"No"| dibujar["Dibujar tablero libre; leer jugada"]
    dibujar --> resultado{"IngresoStatus"}
    resultado -->|"OK"| escribir["Escribir MATRIZ; S=false; conservar P/R"]
    escribir --> dibujar
    resultado -->|"CANCELAR"| mascara["Limpiar mascara; repetir; borrado libre invalida S"]
    mascara --> dibujar
    resultado -->|"BACKDOOR"| autenticar["Autenticar; subMenuBackDoor si admite"]
    autenticar --> mascara
    resultado -->|"ERROR_SALIR"| volver["Retornar por 0 o EOF/bad en cualquier campo; no revocar permisos"]
```

Este contexto no cambia por sí mismo `modoCompetitivo` a `false`, no comprueba victoria y no registra ranking. `CANCELAR` puede llegar después de borrar una celda o de incrementar fallos por un error lógico; no significa siempre ausencia de cambios ([H §7.5, L1097–L1110](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1097-L1110)).

BD-02.3: FL-02 mantiene su grafo. `BACKDOOR` puede llegar ahora desde FILA, COLUMNA o VALOR; el llamador conserva autenticación, limpieza y retorno a FILA (`src/Sodoku.cpp:173–178`).

### FL-03. Entrada a [2], tablero completo y reanudación

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.3, L1071–L1083](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1071-L1083); [H §11, L1377–L1382](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1377-L1382).

```mermaid
flowchart TD
    entrada["[2]: comprobar tablero y contexto actuales"] --> curso{"Competitiva abierta parcial"}
    curso -->|"Sí"| reanudar{"Contexto reanudar; pregunta estándar S/N"}
    reanudar -->|"S"| jugar["jugarPartida sin generar ni revocar permisos"]
    reanudar -->|"N"| nueva["Aviso original de nueva partida; iniciarJuego y dificultad"]
    reanudar -->|"Invalida o EOF"| conservar["Conservar estado y volver al principal; error solo si corresponde"]
    curso -->|"No"| permiso{"Prueba elegible con P; sin eludir Game Over; libre exige completo"}
    permiso -->|"No"| nueva
    permiso -->|"Sí"| pruebas{"Contexto de pruebas; pregunta estándar S/N"}
    pruebas -->|"N"| nueva
    pruebas -->|"Invalida o EOF"| conservar
    pruebas -->|"S"| nivel["Elegir dificultad si corresponde; cancelar conserva todo"]
    nivel -->|"Cancelacion o EOF"| conservar
    nivel -->|"Aceptado"| abrir["Reabrir contexto sin generar; conservar datos, fijas y permisos"]
    abrir --> jugar
    nueva -->|"0, EOF o fallo de generacion"| conservar
    nueva -->|"Generacion exitosa"| iniciar["Nueva partida preparada; jugarPartida"]
```

La vista P1 actualiza el antecedente del TXT: selección, confirmación y cancelación conservan el estado hasta aceptar una sustitución o reapertura. No se añade victoria al entrar: la comparación de victoria ocurre después de una jugada `OK`. Paquete 1 preserva el contexto al cancelar `iniciarJuego()`; ARQ-02 está corregida y verificada automáticamente, pendiente de cierre manual.

### FL-04. Creación competitiva única; doble generación como antecedente

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.4, L1085–L1095](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1085-L1095); [I §3–4, L130–L174](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L130-L174).

```mermaid
flowchart TD
    entrada["iniciarJuego: seleccionar dificultad"] --> seleccion{"Eleccion valida"}
    seleccion -->|"0 o EOF/bad"| conservar["Volver sin cambiar datos, nivel, banderas ni permisos"]
    seleccion -->|"1 a 3"| generar["generarTableroAleatorio: guardar SOL anterior; generar solucion una vez"]
    generar --> exito{"Generacion exitosa"}
    exito -->|"No"| restaurar["Restaurar SOL; devolver false; conservar contexto anterior"]
    exito -->|"Si"| preparar["Copiar SOL a MATRIZ; F=false; vaciar segun nivel; devolver true"]
    preparar --> publicar["Nivel nuevo; M/C=true; S/P/R=false; fallos/tiempos cero; limpiar mascara"]
    publicar --> fijas["fijarCeldasActuales sobre nueva partida"]
    fijas --> jugar["jugarPartida valida contexto; no genera ni consume permisos"]
```

Antecedente H/I: existía doble generación. Paquete 1 retira la llamada redundante; la política aceptada de múltiples soluciones se conserva. **Corrección aprobada el 02/12/2026, base de implementación `2a69a16a51a24868323cdd3bfd9589104399dffc`:** la propuesta A elimina el descenso de curso al entrar, y la B limpia las marcas solo después del éxito de la generación. Una reanudación mantiene `true` y omite esa preparación; una nueva parte de su propia máscara. Las referencias H/I describen el antecedente; evidencia nueva: [implementación ARQ-01/INC-JUG-01](../informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L33-L104).

### FL-05. Bucle competitivo, Game Over y victoria

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.5–7.6, L1097–L1122](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1097-L1122).

```mermaid
flowchart TD
    bucle["Segmento activo; contar agotados desde MATRIZ"] --> corte{"EOF/bad o salida ordinaria"}
    corte -->|"Si"| suspender["Acumular una vez; ts=0; conservar contexto"]
    corte -->|"No"| limite{"Umbral Game Over"}
    limite -->|"Si"| final["Congelar total acumulado y ts=0; C=false"]
    limite -->|"No"| ingreso["procesarIngresoUsuario"]
    ingreso --> estado{"IngresoStatus"}
    estado -->|"CANCELAR"| bucle
    estado -->|"ERROR_SALIR"| suspender
    estado -->|"BACKDOOR"| admin["Autenticar; herramientas; limpiar mascara"]
    admin --> contexto{"M/C siguen activos"}
    contexto -->|"Si"| bucle
    contexto -->|"No: reset/fixture"| sustituido["Retornar sin sumar al nuevo contexto"]
    estado -->|"OK"| escribir["Escribir el valor correcto en MATRIZ"]
    escribir --> completo{"MATRIZ coincide con SOLUCION"}
    completo -->|"No"| avisoNormal["Aviso y pausa si agotado; segmento sigue activo"]
    avisoNormal --> bucle
    completo -->|"Si"| congelar["Capturar tiempoFin; acumular una vez; ts=0"]
    congelar --> avisoFinal["Mismo aviso de agotado y pausa; limpiar mascara"]
    avisoFinal --> redibujar["dibujarPantalla con mascara limpia; sin nueva pausa"]
    redibujar --> victoria["Resumen con hora capturada; luego S=true y C=false"]
    victoria --> iniciales{"Tres iniciales validas; contrato P2"}
    iniciales -->|"Invalida"| iniciales
    iniciales -->|"EOF/bad"| sinScore["Victoria conservada; no fabricar score ni acumular otra vez"]
    iniciales -->|"Si"| score["Score usa total y fecha congelados antes del Enter"]
    score --> guardar{"guardarScores devuelve true"}
    guardar -->|"Si"| mostrar["mostrarScores y misma pausa final"]
    mostrar --> hayPermisos{"P o R activo"}
    hayPermisos -->|"No"| retornoVictoria["Retorno con victoria y ranking conservados"]
    hayPermisos -->|"Si"| confirmarPermisos{"Desactivar todos los permisos S/N"}
    confirmarPermisos -->|"S"| revocarPermisos["Solo P=false y R=false"]
    confirmarPermisos -->|"N o EOF/bad"| retornoVictoria
    confirmarPermisos -->|"Invalida"| errorPermisos["mostrarError y una pausa; reintentar"]
    errorPermisos --> confirmarPermisos
    revocarPermisos --> retornoVictoria
    guardar -->|"No"| anterior["Restaurar ranking RAM; error con pausa; retorno"]
    final --> pausa["Resumen de ultima sesion y total; pausa; retorno"]
```

Tras el cierre ARQ-01, la salida ordinaria conserva `partidaEnCurso=true`; victoria y Game Over conservan `false`, y el descarte para una nueva se consuma solo al generar correctamente su sustituta. Las ramas de salida, cancelación y BackDoor evitan el chequeo posterior a `OK`. Game Over conserva tablero y contador. Antecedente H: la victoria no fijaba S y los retornos revocaban R. Paquete 1 fija S=true/C=false al ganar y conserva P/R al navegar. La corrección técnica de horas y persistencia se incorpora en paquete 3; su cierre y Windows real siguen pendientes.

BD-02.3: FL-05 mantiene su grafo y el control de Game Over previo al formulario. El resultado `BACKDOOR` desde los tres campos no pasa por `OK`, no escribe ni cuenta intento; vuelve al ingreso de FILA (`src/Sodoku.cpp:419–424`).

### FL-06. Etapas y resultados de validación de una jugada

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.5, L1097–L1110](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1097-L1110); [H §12.5, L1541–L1544](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1541-L1544).

```mermaid
flowchart TD
    entrada["Leer FILA completa; indicacion y prompt actuales"] --> eofFila{"EOF o bad"}
    eofFila -->|"Si"| retornar["ERROR_SALIR; limpiar mascara; no fallo"]
    eofFila -->|"No"| bdFila{"FILA valida y 98"}
    bdFila -->|"Si"| backdoor["BACKDOOR: autentica llamador; luego limpiar mascara y volver a FILA"]
    bdFila -->|"No"| rangoFila{"Lectura invalida o fuera de 0 a 9"}
    rangoFila -->|"Si"| cancelar["CANCELAR; error actual y una pausa; no fallo de entrada"]
    rangoFila -->|"No"| ceroFila{"FILA es 0"}
    ceroFila -->|"Si"| retornar
    ceroFila -->|"No"| columna["Marcar fila y redibujar; leer COLUMNA completa"]
    columna --> eofCol{"EOF o bad"}
    eofCol -->|"Si"| retornar
    eofCol -->|"No"| bdCol{"COLUMNA valida y 98"}
    bdCol -->|"Si"| backdoor
    bdCol -->|"No"| rangoCol{"Lectura invalida o fuera de 0 a 9"}
    rangoCol -->|"Si: retorno aprobado a FILA"| cancelar
    rangoCol -->|"No"| ceroCol{"COLUMNA es 0"}
    ceroCol -->|"Si"| retornar
    ceroCol -->|"No"| proteccion["Marcar columna e interseccion; redibujar"]
    proteccion --> fija{"CELDAFIJA"}
    fija -->|"Si, incluso vacia: rechazar antes de VALOR"| cancelar
    fija -->|"No"| ocupada{"Celda ocupada"}
    ocupada -->|"Si"| contexto["Leer selector contextual completo"]
    contexto --> eofCtx{"EOF o bad"}
    eofCtx -->|"Si"| retornar
    eofCtx -->|"No"| editar{"0 cancelar, 1 modificar, 2 borrar"}
    editar -->|"Invalido: incluye 98 y 100"| cancelar
    editar -->|"0"| cancelarSinError["CANCELAR sin error ni pausa"]
    editar -->|"2"| borrado["Borrar MATRIZ; si libre S=false; CANCELAR"]
    editar -->|"1"| valor["Leer VALOR completo; prompt vigente; codigos ocultos"]
    ocupada -->|"No"| valor
    valor --> eofValor{"EOF o bad"}
    eofValor -->|"Si"| retornar
    eofValor -->|"No"| falloValor{"Lectura invalida"}
    falloValor -->|"Si"| cancelar
    falloValor -->|"No"| comando98{"VALOR es 98"}
    comando98 -->|"Si"| backdoor
    comando98 -->|"No"| comando99{"VALOR es 99"}
    comando99 -->|"Si"| cancelarSinError
    comando99 -->|"No"| comando0{"VALOR es 0"}
    comando0 -->|"Si"| retornar
    comando0 -->|"No"| rangoValor{"Fuera de 1 a 9"}
    rangoValor -->|"Si: 15 conserva rechazo sin fallo"| cancelar
    rangoValor -->|"No"| objetivo{"Competitivo, SOLUCION no cero y valor no coincide"}
    objetivo -->|"Si"| fallar["Mensaje actual; una pausa; incrementar un fallo; CANCELAR"]
    objetivo -->|"No"| controles["Agotamiento y subcuadro; luego fila, columna y recuadro"]
    controles -->|"Conflictos: conservar mensajes y una pausa final"| fallar
    controles -->|"Aceptado"| ok["OK: fila, columna y valor por referencia"]
```

La rama EOF nueva corresponde **solo a la lectura de fila**. Columna, decisión y valor conservan sus tratamientos anteriores, pendientes en INC-EOF-01; no se afirma cobertura general de EOF.

Es una vista de etapas, no una afirmación de que un rechazo de celda fija continúe hacia la lectura de valor. El grafo actualizado muestra el retorno de fija anterior a VALOR; el TXT histórico conserva su alcance original. En BD-02.3, 98 se reconoce también en FILA/COLUMNA antes del rango; 99 sigue reservado a VALOR. La evidencia H conserva el comportamiento anterior, sin trasladar sus ubicaciones al código actual. `cin.good()` exige ausencia de error y EOF solo para reconocer el comando temprano; no añade una salida EOF de columna ni resuelve INC-EOF-01. El llamador escribe la jugada tras `OK`; el borrado es una mutación previa y distinta. No se equiparan los invariantes de una partida con validación de formato.

Evidencia de P3 en el commit validado 088bc10, anterior al ajuste visual: `src/Sodoku.cpp:878–1028`, comandos tempranos `884–885/904–905` y VALOR `970–971`; el ajuste respeta la condición contra SOLUCION de FL-06 ya aprobada. **BD-02.3 / INC-JUG-02 — cierre funcional y documental aprobado el 02/12/2026. Commit validado: `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`; base de implementación `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** `procesarIngresoUsuario()` reconoce 98 en FILA y COLUMNA, después de la extracción numérica y antes del rango, solo con `cin.good()`. FILA conserva su retorno previo ante EOF; COLUMNA no añade recuperación de EOF. VALOR conserva su reconocimiento existente. Los llamadores autentican, limpian MASCARA y regresan a FILA. No se amplía a selectores, confirmaciones, contraseñas ni herramientas. **BD-02.3 e INC-JUG-02 quedan CERRADAS dentro de su alcance.** El autor confirmó 10/10 pruebas manuales satisfactorias en Zorin OS: acceso por FILA/COLUMNA/VALOR en ambos modos, rechazo de credenciales incorrectas, protección de fijas y continuidad/reanudación/recuperación. Es evidencia comunicada por el autor, no ejecutada por Codex en Zorin. Los TXT anteriores se conservan como evidencia previa al cierre. [Diagnóstico íntegro](../informes/INFORME_DIAGNOSTICO_BD_02_03_INC_JUG_02_20261202.txt); [implementación y verificaciones](../informes/INFORME_IMPLEMENTACION_BD_02_03_INC_JUG_02_20261202.txt).

### FL-07. Guardado de una partida

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.7, L1124–L1131](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1124-L1131); [H §8, L1201–L1228](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1201-L1228).

```mermaid
flowchart TD
    entrada["Principal 6 o BackDoor 9"] --> nivel{"Nivel competitivo valido"}
    nivel -->|"No"| error["Error y una pausa; sin archivo publicado"]
    nivel -->|"Si"| snapshot["Fecha del guardado y duracion acumulada mas segmento activo"]
    snapshot --> reservar{"Reservar directorio temporal nuevo"}
    reservar -->|"Fallo o preexistente"| error
    reservar -->|"Si"| escribir["Una apertura; formato existente completo"]
    escribir --> comprobar{"flush y close correctos"}
    comprobar -->|"No"| limpiar["Retirar solo temporal propio"]
    comprobar -->|"Si"| publicar{"Crear enlace final exclusivo"}
    publicar -->|"Fallo o colision"| limpiar
    publicar -->|"Si"| exito["Retirar temporal; mensaje de exito existente y pausa"]
    limpiar --> error
```

El nombre sigue `YYYYMMDD-HHMMSS.txt`, relativo al directorio de trabajo. Se guarda `Nivel:0` en libre y `nivel+1` en competitivo. El bloque conserva SOLUCION, INTENTOS, VICTORIA, INICIO del guardado y DURACION_S acumulada, incluido el segmento activo si existe. No serializa los dos permisos administrativos. Paquete 3 verifica escritura y publicacion antes de anunciar exito; no garantiza durabilidad frente a cortes electricos ni Windows real sin validar.

### FL-08. Carga validada antes de aplicar el candidato

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.8, L1133–L1150](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1133-L1150); [H §8.2, L1226–L1228](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1226-L1228); [H §11, L1402–L1410](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1402-L1410).

```mermaid
flowchart TD
    entrada["Principal 5: listar solo archivos regulares"] --> seleccion{"Seleccion valida"}
    seleccion -->|"0/99, EOF/bad o error"| previo["Conservar estado anterior"]
    seleccion -->|"Si"| validar["Validar filas exactas y campos conocidos en candidato"]
    validar --> referencia{"Competitivo y referencia ausente o toda cero"}
    referencia -->|"Si"| solver{"Completar copia con resolverSudoku; restaurar RNG"}
    solver -->|"Sin solucion"| previo
    solver -->|"Resuelto"| estado["Calcular cierre y modo; duracion candidata; ts=0"]
    referencia -->|"No"| completa{"Referencia competitiva completa y valida, o modo libre"}
    completa -->|"No"| previo
    completa -->|"Si"| estado
    estado --> contexto{"Hay contexto anterior"}
    contexto -->|"No"| aplicar["Publicar matrices, fijas, tiempos y flags; P/R=false"]
    contexto -->|"Si"| sn{"Confirmacion publica S/N completa"}
    sn -->|"N, EOF o invalida"| previo
    sn -->|"S"| aplicar
    aplicar --> banner["Banner existente; no iniciar juego ni generar tablero"]
    validar -->|"Formato/rango/clave incorrectos"| previo
```

La comparación de completitud y la lectura del campo opcional se preparan sobre el candidato antes de aplicar globales. La carga no inicia `jugarPartida()`. La compatibilidad antigua exige cabecera `Nivel` y matrices requeridas; no admite por ese motivo cualquier archivo histórico de 18 líneas. El rechazo preserva globales de partida, con efectos posibles sobre `cin` y mensajes. Paquete 3 rechaza sobrantes y conversiones parciales, reconstruye referencias competitivas ausentes/todo cero y rechaza las parciales. No impone igualdad universal a ediciones administrativas.

### FL-09. Resolución automática y sus dos confirmaciones

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.9, L1152–L1164](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1152-L1164); [H §9, L1316–L1317](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1316-L1317).

```mermaid
flowchart TD
    entrada["[8]"] --> guardia{"M competitivo y R=false"}
    guardia -->|"Si"| denegar["Denegar sin usar el resolvedor"]
    guardia -->|"No"| confirmar{"S/N completo"}
    confirmar -->|"N, invalida o EOF/bad"| intacto["Conservar datos y permisos; error solo si corresponde"]
    confirmar -->|"S"| validar{"Rango 0 a TAM y sudokuValido"}
    validar -->|"No"| invalido["Rechazar sin gastar R"]
    validar -->|"Si"| consumir["Solo competitivo: R=false antes de resolver copia"]
    consumir --> copia{"resolverSudoku en copia; base sin ceros retorna sudokuValido"}
    copia -->|"No"| error["Informar fallo; globales intactas; intento ya usado"]
    copia -->|"Si"| preview["Animar contador y mostrar copia sin escribir MATRIZ"]
    preview --> sobrescribir{"S/N completo para sobreescribir"}
    sobrescribir -->|"N, invalida o EOF/bad"| conservar["Globales conservadas; R ya usado si competitivo"]
    sobrescribir -->|"S"| aceptar["MATRIZ/SOLUCION=copia; S=true; C=false; P/M/F conservados; sin score"]
```

Paquete 1 consume R al comenzar un intento competitivo confirmado y prevalidado, no al cancelar antes de usarlo. Resolver no cambia `modoCompetitivo`, no recalcula dificultad y no registra score. Paquete 1 valida rango y conflictos antes de [8]; ARQ-08 sigue pendiente para los demás llamadores y la revisión integral.

### FL-10. Consulta y escritura de rankings

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.10, L1166–L1177](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1166-L1177); [H §8.3, L1230–L1237](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1230-L1237).

```mermaid
flowchart TD
    consulta["Principal 4"] --> mostrar["mostrarScores; cargarScores; top5; sin escritura"]
    victoria["Victoria: total ya congelado"] --> iniciales{"Iniciales validas segun P2"}
    iniciales -->|"Invalida"| iniciales
    iniciales -->|"EOF/bad"| retorno["Retorno sin fabricar score"]
    iniciales -->|"Si"| candidato["Cargar ranking; respaldar RAM; insertar por errores y tiempo"]
    candidato --> escribir["Temporal nuevo; una apertura; flush y close"]
    escribir --> persistido{"Publicacion por rename correcta"}
    persistido -->|"Si"| rankingVictoria["Mostrar score y pausa del circuito de victoria"]
    rankingVictoria --> permisosVictoria{"P o R activo"}
    permisosVictoria -->|"No"| volverVictoria["Volver sin modificar partida ni ranking"]
    permisosVictoria -->|"Si"| snVictoria{"Desactivar P/R S/N completo"}
    snVictoria -->|"S"| desactivar["P=false; R=false; otros datos intactos"]
    snVictoria -->|"N o EOF/bad"| volverVictoria
    snVictoria -->|"Invalida"| errorVictoria["Un error y pausa; reintentar"]
    errorVictoria --> snVictoria
    desactivar --> volverVictoria
    persistido -->|"No"| rollback["Archivo anterior intacto; restaurar RAM; error y retorno"]
    reset["BackDoor 15, nivel mayor o igual a 2 y S"] --> vaciar["Respaldar RAM y preparar entradas vacias"]
    vaciar --> guardado{"guardarScores devuelve true"}
    guardado -->|"Si"| ok["resetScores true; mensaje de borrado y pausa"]
    guardado -->|"No"| fallo["Restaurar RAM; resetScores false; sin mensaje de exito"]
```

Las dos rutas son contextos separados; no se afirma que la consulta llame a `guardarScores()`. La lectura puede modificar `scores` en memoria. La guardia de nivel pertenece a `actualizarScores()`; `mostrarScores()` no dispone de guardia propia aunque los llamadores normales usan 0/1/2. El retorno seguro de la actualización no impide por sí solo que un llamador continúe con sus siguientes operaciones.

### FL-11. Acceso administrativo, despacho y retorno

COMPROBADO ESTÁTICAMENTE; alcance: [H §7.11, L1179–L1187](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1179-L1187); [H §10, L1340–L1355](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1340-L1355).

```mermaid
flowchart TD
    origen["Menú, manual o competitivo: autenticar"] --> nivel{"Resultado de validarNivelDeAcceso"}
    nivel -->|"-1: rechazo o EOF"| volver["Retorno al contexto llamador"]
    nivel -->|"2: SuperUsuario"| presentar["Presentar submenú de nivel 2"]
    interno["Llamada interna directa con nivel 0 o 1; no autenticación BD-01"] -.-> reservado["Identificar nivel; mostrarError de nivel deshabilitado con pausa existente"]
    reservado -->|"return antes de leer herramientas"| volver
    presentar --> lectura{"Lectura general de opción"}
    lectura -->|"EOF/bad: restaurar color, sin error ni pausa"| volver
    lectura -->|"Invalida: linea consumida; una pausa"| presentar
    lectura -->|"Entrada válida"| opcion["Ejecutar su switch"]
    opcion --> protegida["Despachar case; comprobar guardia cuando exista"]
    protegida -->|"break"| presentar
    protegida -->|"return"| volver
    protegida -->|"[18] autorizado"| permisos["Selector interno 0/1/2/3; detalle FL-12"]
    permisos -->|"0 sin pausa"| presentar
    permisos -->|"Operación o N: pausa compartida y N2"| permisos
    permisos -->|"EOF antes de completar la línea: resetColor y return"| volver
    opcion -->|"100 completo en cualquier selector o confirmacion; nivel mayor o igual a 2"| fin["exit(0): terminar proceso"]
protegida -->|"100 completo antes de rango o efecto; nivel mayor o igual a 2"| fin
    permisos -->|"100 completo en selector o S/N; nivel mayor o igual a 2"| fin
    protegida -->|"EOF/bad en cualquier campo: sin accion pendiente ni pausa"| volver
```

BD-01: las claves retiradas y `0000` se rechazan; el menú principal ya no duplica el rechazo. EOF detectado en autenticación no concede acceso. Si se encuentra EOF durante su pausa, tampoco se devuelve nivel 2; el aviso previo no equivale a apertura del submenú. Al volver a manual/competitivo, el EOF de la siguiente lectura de fila produce `ERROR_SALIR`; la lectura principal del menú termina ordenadamente. Otros campos, herramientas y pausas se mantienen en [INC-EOF-01](../incidencias/INC-EOF-01.md).

**BD-02.1 — revisión publicada y validada en `43ffc871e12138d63b7c61d11643f07340ed976e`, cierre aprobado el 01/12/2026; base `67779d2`.** Los niveles 0/1 retornan en `src/backdoor.cpp:59/64`, tras su identificación y `mostrarError()` en `58/63`. No llegan al prompt `104`, la lectura `106` ni al switch de herramientas `134`. La pausa procede de `mostrarError()` → `MSGPAUSA()`; el helper y sus riesgos de INC-EOF-01 no cambian. Evidencia incremental: [informe BD-02.1](../informes/INFORME_INCREMENTAL_BD_02_01_20261201.txt). La rama punteada representa una invocación interna directa, no un perfil que BD-01 pueda autenticar.

**Cierre de BD-02.1 aprobado el 01/12/2026: 100 % dentro de su alcance.** Commit validado `43ffc871e12138d63b7c61d11643f07340ed976e`. [Validación funcional, L19–L26](../informes/INFORME_VALIDACION_FUNCIONAL_BD_02_01_20261201.txt#L19-L26): 28/28 casos aislados aprobados, 0 fallidos; P08 conserva estados y datos en esas mismas 28/28 invocaciones. P04–P07 no se ejecutaron en esa batería. Las 5/5 comprobaciones manuales en Zorin fueron confirmadas por el autor, sin asignarlas a P04–P07. Compilación sin errores ni advertencias; firmas compatibles 100 %, Mermaid 35/35 y reducción de 31 líneas. El menú de SuperUsuario mantiene su verificación estática. Los 35 bloques no cambian en este cierre; se conservan INC-EOF-01 ALTA/PENDIENTE y las 19 observaciones históricas. El informe se incorpora íntegro como evidencia previa al cierre; sus notas finales describen aquella sesión.

Ocultar una opción dentro del menú habilitado no evita que llegue a su `case`. El nivel se pasa como parámetro; no hay un rol global de sesión reutilizado automáticamente. Los retornos no se normalizan como vuelta al menú principal: dependen del llamador. La corrección AUD-12 conserva para `[17]` la guardia nivel >= 2 antes de mostrar `SOLUCION`; el error de su rama 0/1 queda conservado, pero esos niveles ya retornan antes del selector en BD-02.1. No se anuncia ni solicita doble factor. La rama autorizada conserva su pausa y redibuja BackDoor mediante `break` ([informe incremental AUD-12, §2, L32–L57](../informes/INFORME_INCREMENTAL_AUD12_BACKDOOR_17.txt#L32-L57)).

**BD-02.2.A y Windows — revisión local, base `16fd1c4cb85fb2072f860231a28edd88747f8552`, 01/12/2026.** FL-11 y FL-12 conservan sus decisiones, retornos y guardias. La recuperación no EOF usa ahora la expresión protegida de `max` en `src/backdoor.cpp:131`; prompt/lectura/despacho están en `123/125/153`. Los niveles reservados retornan en `78/83`. Los cuatro dibujos de celdas se delegan en `mostrarCeldasFijas(char)` (`48–65`), con llamadas en `161/290/396/436`; esta delegación no lee entrada ni altera estados, por lo que no añade decisiones al flujo. [17] queda en `542–550` y [18] en `551–564`, sin cambiar pausas ni permisos. Las referencias de BD-02.1 anteriores siguen identificando aquel commit. Evidencia y pruebas propuestas, sin ejecución: [informe incremental](../informes/INFORME_INCREMENTAL_BD_02_02_A_20261201.txt#L140-L198).

BD-02.3: FL-11 conserva autenticación, guardias y retornos. Se amplían únicamente los puntos que producen el resultado `BACKDOOR` dentro del formulario; no se amplían sus selectores ni herramientas.

### FL-12. Protecciones de [15], [20] y excepción [18]

BD-02.1 conserva este diagrama de guardias de herramientas. Sus ramas de nivel insuficiente no describen accesos desde los niveles reservados 0/1: estos retornan antes del selector, como se indica en FL-11. El acceso normal es nivel 2; la guardia interna `>=1` de `[18]` no cambia.

COMPROBADO ESTÁTICAMENTE; alcance: [H §10, L1340–L1361](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1340-L1361); [H §9, L1295–L1299](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1295-L1299); [H §7.11–7.12, L1183–L1197](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1183-L1197).

```mermaid
flowchart TD
    borrar["[15]"] --> nivel15{"Nivel ≥ 2"}
    nivel15 -->|"No"| error15["Denegar; mostrarError incluye pausa"]
    nivel15 -->|"Sí"| confirmar{"S/N de borrado"}
    confirmar -->|"S"| reset["resetScores bool; exito solo si true; fallo restaura RAM; retorno"]
    confirmar -->|"N"| cancelar["Mensaje de cancelación; retorno al llamador"]
    fijar["[20]"] --> nivel20{"Nivel ≥ 2"}
    nivel20 -->|"No"| error20["Denegar; mostrarError incluye pausa"]
    nivel20 -->|"Sí"| marcas20{"hayCeldasFijas"}
    marcas20 -->|"No"| todas["fijarCeldasActuales; break del case"]
    marcas20 -->|"Sí"| vista20["Mostrar valores blanco/verde/F/guion; no tocar MASCARA"]
    vista20 --> pendientes20{"Hay números en celdas libres"}
    pendientes20 -->|"No"| aviso20["Todas las celdas con números ya están fijadas; una pausa; sin helper"]
    aviso20 --> redibujar
    pendientes20 -->|"Sí"| sn20{"Desea continuar S/N completo; sin alias 0/1"}
    sn20 -->|"S"| todas
    sn20 -->|"N"| redibujar
    sn20 -->|"Invalida"| errorSN20["mostrarError incluye pausa; sin cambios"]
    errorSN20 --> redibujar
    sn20 -->|"EOF/bad"| retorno20["resetColor y return; sin pausa ni cambios"]
    sn20 -->|"100 completo y nivel mayor o igual a 2"| total20["Salida total; sin fijacion pendiente"]
    todas --> redibujar["Redibujar BackDoor"]
    error15 --> redibujar
    error20 --> redibujar
    pruebas["[18]"] --> nivel18{"Nivel ≥ 1"}
    nivel18 -->|"Sí"| selector["Mostrar P/R ACTIVO o INACTIVO; leer línea 0/1/2/3"]
    nivel18 -->|"No"| rechazo["mostrarError incluye pausa; no conceder"]
    rechazo --> redibujar
    selector -->|"0 sin pausa"| redibujar
    selector -->|"1 o 2"| activo{"Permiso elegido ya activo"}
    activo -->|"No"| habilitar["Solo permiso elegido=true; conservar el otro y S"]
    activo -->|"Sí"| sn{"Confirmación S/N completa"}
    sn -->|"S"| revocar["Solo permiso elegido=false; conservar el otro y S"]
    sn -->|"N"| conservar["Conservar ambos permisos y S"]
    sn -->|"Inválida"| errorSN["mostrarError incluye pausa; volver a preguntar S/N"]
    errorSN --> sn
    habilitar --> pausa18["Mensaje; resetColor; msgPausa"]
    revocar --> pausa18
    conservar --> pausa18
    pausa18 -->|"N2: redibujar permisos"| selector
    selector -->|"3"| conjunto{"ADMINISTRACIÓN CONJUNTA: línea 0/1/2"}
    conjunto -->|"1"| ambos18["P=true; R=true; conservar S y partida"]
    conjunto -->|"2"| ninguno18["P=false; R=false; conservar S"]
    conjunto -->|"0 sin pausa"| selector
    ambos18 --> pausa18
    ninguno18 --> pausa18
    selector -->|"Inválida recuperable"| error18["mostrarError: pausa incluida"]
    error18 --> selector
    conjunto -->|"Inválida recuperable"| errorConjunto["mostrarError: pausa incluida"]
    errorConjunto --> conjunto
    selector -->|"EOF/bad antes de linea completa"| eof18["resetColor; return; sin nueva escritura ni pausa"]
    conjunto -->|"EOF/bad antes de linea completa"| eof18
    sn -->|"EOF/bad antes de respuesta completa"| eof18
confirmar -->|"100 completo y nivel mayor o igual a 2"| fin100["Restaurar color; terminar sin operacion pendiente"]
    selector -->|"100 completo y nivel mayor o igual a 2"| fin100
    conjunto -->|"100 completo y nivel mayor o igual a 2"| fin100
    sn -->|"100 completo y nivel mayor o igual a 2"| fin100
    confirmar -->|"EOF/bad"| eof18
    fijarVacia["BD [8]: coordenada vacía libre"] --> sn8{"Pregunta estándar S/N"}
    sn8 -->|"S"| marca8["Fijar vacía; misma pausa; volver a coordenadas"]
    sn8 -->|"N"| nada8["Conservar; misma pausa; volver a coordenadas"]
    sn8 -->|"Inválida, incluido 0/1"| err8["Un error y pausa; volver a coordenadas"]
    sn8 -->|"EOF/bad"| eof18
    sn8 -->|"100 completo y nivel mayor o igual a 2"| fin100
    quitar12["BD [12]: nivel mayor o igual a 2"] --> sn12{"Pregunta estándar S/N; 2 = Salir independiente"}
    sn12 -->|"S"| quitar["Quitar marcas; una pausa; BackDoor"]
    sn12 -->|"N"| noQuitar["Conservar; una pausa; BackDoor"]
    sn12 -->|"2"| redibujar
    sn12 -->|"Inválida, incluido 0/1"| error12["Un error y pausa; BackDoor"]
    sn12 -->|"EOF/bad"| eof18
    sn12 -->|"100 completo y nivel mayor o igual a 2"| fin100
    hard13["BD [13]: nivel mayor o igual a 2"] --> sn13{"Pregunta estándar S/N roja"}
    sn13 -->|"S"| reset13["limpiarTablero; resultado; resetColor; pausa; BackDoor"]
    sn13 -->|"N"| conservar13["Conservar; resetColor; pausa; BackDoor"]
    sn13 -->|"Inválida, incluido antiguo 0/1"| error13["No reiniciar; un error y pausa; BackDoor"]
    sn13 -->|"EOF/bad"| eof18
    sn13 -->|"100 completo y nivel mayor o igual a 2"| fin100
```

`[15]` solo llama a `resetScores()` con confirmación `S`; el TXT no certifica aquí todas las respuestas malformadas. `[20]` regresa al submenú mediante `break`. Se conserva la retirada de las tres pausas redundantes en `[15]/[20]`, sin retiradas adicionales ni un número de Enter garantizado. `[16]` exporta sin guardia local y `[14]/[19]` no tienen implementación; son límites documentados, no correcciones propuestas ([H §10, L1340–L1368](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1340-L1368); [H §11, L1423–L1446](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1423-L1446)). El permiso nivel ≥1 de `[17]`, aunque solo se anunciaba en nivel 2, es un **antecedente histórico de H** ([H L1347](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1347)); la guardia integrada de AUD-12 exige **nivel ≥2**, con denegación a 0/1 ([N §2, L32–L57](../informes/INFORME_INCREMENTAL_AUD12_BACKDOOR_17.txt#L32-L57)).

Antecedente histórico A+B de `[18]` sobre `main` `5f82994`: el menú y los mensajes describen la habilitación de permisos administrativos de pruebas, sin afirmar que se haya iniciado `[2]` o ejecutado `[8]`. Se mantienen `nivelAcceso >= 1` y las asignaciones `SODOKU_RESUELTO=false`, `modoPruebasHabilitado=true` y `resolucionAutomaticaHabilitada=true` ([informe incremental A+B, §3, L38–L56](../informes/INFORME_INCREMENTAL_BACKDOOR_18_AB_20261126.txt#L38-L56)).

En el antecedente A+B, en la rama autorizada `resetColor()` va seguido de `MSGPAUSA()`; en la denegada, `mostrarError()` incluye su pausa y no hay otra llamada común posterior. El `break` conserva el redibujado del submenú. Es una llamada a pausa por rama, sin garantizar un único Enter ni explicar por sí sola dos avisos observados en una ejecución permitida ([§5, L82–L96](../informes/INFORME_INCREMENTAL_BACKDOOR_18_AB_20261126.txt#L82-L96)). ARQ-14 y la incidencia independiente conservan su estado pendiente. El párrafo anterior distingue el antecedente histórico de `[17]` de su guardia integrada; H y sus etiquetas conservan el contenido original.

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

- Nueva partida, salida y dos reanudaciones consecutivas: observar `partidaEnCurso`, nivel y datos (ARQ-01).
- Cancelar dificultad después de un tablero existente: contrastar flags revocados y rechazo de guardado con nivel inválido (ARQ-02).
- Cargar candidatos parciales, completos, antiguos compatibles y malformados; observar directamente globales antes y después del rechazo.
- `[8]` libre/competitivo con permiso y sin permiso, cancelación inicial y final; comprobar consumo y restauración por separado.
- Ingreso a tablero completo con y sin permiso de pruebas, `N/S` y jugada posterior; no declarar victoria por el mensaje de ingreso.
- Consulta sin archivo de scores y operación administrativa por nivel, en copias aisladas. La incidencia nueva necesita identificar su opción y secuencia antes de relacionarla con ARQ-14.

Estas propuestas derivan de [H §14, L1621–L1652](../informes/INFORME_ARQUITECTURA_SODOKU.txt#L1621-L1652) y [I §8, L298–L322](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L298-L322); no autorizan ejecución en esta tarea.

## Verificación de esta entrega

Se comprobaron los enlaces y la trazabilidad a ambos TXT; las vistas se contrastaron con sus condiciones citadas. Los retornos o condiciones que el informe no detalla no se presentan como comprobados.

**Mermaid 11.12.1: sintaxis y renderizado SVG validados localmente en Chromium para los 12 diagramas de este documento.**

No se compila ni se ejecuta el juego o un ejecutable de prueba. No se modifican los TXT, los documentos existentes, el código, las partidas ni los rankings. La Fase C fue revisada y aprobada; su publicación en `docs/diagramas-sodoku` está autorizada.

**Cierre ARQ-01 e INC-JUG-01 aprobado el 02/12/2026. Commit validado: `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** El autor confirmó en Zorin OS más de cinco reanudaciones sin regenerar, conservación de tablero/dificultad/celdas fijas, fijación administrativa de vacías, protección de fijas, nuevas partidas sin marcas heredadas y guardado/recuperación de MATRIZ, SOLUCION y CELDAFIJA. Esta validación manual fue comunicada por el autor; complementa los resultados aislados del [informe de implementación](../informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L138-L226), que se conserva íntegro como evidencia previa al cierre. Los problemas de tiempos acumulados y persistidos, la doble generación y las restantes incidencias continúan pendientes. No se modifica el formato de partidas.

**Balance actual de la línea base — 05/12/2026:** ARQ-01 conserva su cierre; ARQ-09/10/11 e INC-5C48CD4-01 quedan CERRADAS por autorización del autor. Siguen PENDIENTES ARQ-02–ARQ-08, ARQ-12–ARQ-18 e INC-EOF-01 (ALTA): **15 pendientes de 20 registros**. INC-JUG-01 queda cerrada por separado. Los antecedentes y cifras históricas se preservan; véase el [registro de cierres y validaciones v1.4](../incidencias/REGISTRO_FINALIZACION_V14.md).

Los 12 bloques Mermaid, incluido FL-04 corregido y aprobado, se conservan íntegros en este cierre documental; no se cambia ninguna decisión ni relación.

## BD-02.3.A — cierre aprobado el 02/12/2026

Base `088bc10c88f2d201fe2d788c8fcf3a7377abf1af`. Se conservan el reconocimiento oculto de 98, la salida 0, la cancelación 99 en VALOR y el rechazo por rango sin contar fallos en FILA/COLUMNA. Solo cambian los tres mensajes de presentación; 10 no adquiere un código especial. Autenticación, permisos, errores, pausas, datos y banderas quedan intactos. El menú principal [98] está fuera de este cambio.

[Informe incremental completo: cambios, líneas y equivalencia antes/después](../informes/INFORME_INCREMENTAL_BD_02_03_A_20261202.txt). Las 10/10 pruebas manuales comunicadas por el autor cierran BD-02.3/INC-JUG-02 en 088bc10; BD-02.3.A queda **CERRADA el 02/12/2026**, con **3/3 pruebas manuales satisfactorias en Zorin OS** confirmadas por el autor sobre `1b27c5801cdb23c13d3969ea01be962d4dd415d7`: compilación sin advertencias, presentación correcta, cancelación por fuera de rango sin penalización y acceso oculto 98 operativo. Esta evidencia manual complementa las pruebas aisladas anteriores; no fue ejecutada por Codex. La implementación publicada en 1b27c58 actualizó solo tres rótulos de presentación de FL-06; este cierre conserva íntegros los 35 Mermaid, sin nuevos cambios de decisiones, relaciones o etiquetas. Quedan 19 pendientes del conjunto previo al alta de INC-JUG-02; esta incidencia queda cerrada. No se cierran las restantes, incluidos tiempos e INC-EOF-01 ALTA/PENDIENTE. [Informe de cierre y observación ARQ-14](../informes/INFORME_CIERRE_BD_02_03_A_20261202.txt).


## BD-02.4.C — concesiones individuales y navegación de `[18]`

Implementación publicada en `850ee79f518a7e2ebba56508556761cabbf519a3` (base `a422500`, 03/12/2026), con cierre aprobado el 04/12/2026; fuente: [informe de implementación BD-02.4.C](../informes/INFORME_IMPLEMENTACION_BD_02_04_C_20261203.txt#L1-L80). FL-11/FL-12 incorporan el selector aprobado; no cambian los otros diez diagramas de flujo. `[1]` concede P sin cambiar R/S, `[2]` concede R sin cambiar P/S, `[3]` conserva el conjunto previo y baja S, `[0]` vuelve al BackDoor general sin pausa. Tras conceder se muestra una pausa y se redibuja el BackDoor; no se vuelve directamente a FILA. Salir con el 0 general sí retorna al llamador, que limpia MASCARA y continúa por FILA en manual/competitivo.

La lectura valida toda la línea y conserva el salto para la pausa existente. Texto, sufijos, desbordamientos y números fuera de 0–3 no conceden permisos; `98/99/100` no son códigos especiales aquí. EOF antes de completar la línea retorna sin error ni pausa. EOF durante una pausa posterior a una concesión no revierte esa concesión: el helper y los riesgos generales de INC-EOF-01 quedan conservados.

FL-03 y FL-09 mantienen sus condiciones: completo significa no tener ceros y coincidir con SOLUCION, y P permite la confirmación; [8] usa M/R y consume R incluso al cancelar. En un parcial con curso y S=true, `[18]/[1]` no desbloquea reanudación; `[18]/[3]` conserva el desbloqueo legado. Al retornar de manual o competitivo R se revoca como antes, por lo que debe concederse desde el menú principal para usarlo allí.

FL-02/05/06, FL-07/08 y FL-10 conservan acceso 98, validaciones, protección de fijas, continuidad, persistencia y ranking normal. La finalidad AUD-10 sigue vigente: una victoria intencional posterior puede registrar puntuación normal; entrar al completo no concede victoria inmediata. ARQ-03, ARQ-14 e INC-EOF-01 no se cierran; 19 pendientes conservados, BD-02.2.A en 15/18 manuales.


**Cierre BD-02.4.C aprobado el 04/12/2026. Commit validado: `850ee79f518a7e2ebba56508556761cabbf519a3`.** El autor confirmó funcionamiento satisfactorio y compilación sin errores ni advertencias en Zorin OS, Dell Latitude 3410. M01: 3/3; M03: 8/8; M04: 2/2 subcomprobaciones aprobadas. M02: comportamiento visual aprobado, con observación funcional; M05–M08: aceptación general, sin registros individuales. No se declara una batería manual M01–M08 de 8/8 ni se atribuyen esos recorridos a Codex. Confirmados resolución automática desde principal e ingreso posterior al tablero resuelto. C queda CERRADA dentro de su alcance; la observación evolutiva se analiza como BD-02.4.D, solo diseño, independiente de los 19 pendientes. Se conservan los 35 Mermaid y BD-02.2.A en 15/18.

## BD-02.4.D — aprobación técnica y publicación autorizada, 04/12/2026; O12 pendiente

Base de código `850ee79f518a7e2ebba56508556761cabbf519a3`, rama `integration/backdoor-17-18`; implementación aprobada técnicamente por el autor el 04/12/2026, con publicación autorizada y O12 manual pendiente. El cierre aprobado de BD-02.4.C y sus resultados manuales se conservan. Las menciones anteriores a D como diseño describen ese antecedente. Fuentes incorporadas íntegramente: [informe consolidado de implementación D](../informes/INFORME_IMPLEMENTACION_BD_02_04_D_20261204.txt#L1-L51) y [informe de cierre C](../informes/INFORME_CIERRE_BD_02_04_C_20261204.txt#L1-L38). Ambos informes registran la sesión anterior a esta publicación; sus estados Git son históricos. Las evidencias complementarias se conservan en `/workspace/` conforme a DIRECTIVAS v1.3.

Compilación GCC 14.2, C++17 `-Wall -Wextra -pthread`, sin errores ni advertencias. Nueva batería: 207/207 casos instrumentados, cuatro recorridos completos con PTY y cinco recuperaciones en procesos nuevos conformes. Se observan las banderas y matrices directamente en el arnés; los recorridos PTY comprueban consola, navegación y ranking ficticio. O12 queda pendiente del autor en Zorin OS; los resultados manuales de C no se trasladan a D. Los tiempos conservan sus limitaciones. Se mantienen los 19 pendientes, INC-EOF-01 ALTA/PENDIENTE, ARQ-14 P3/PENDIENTE y BD-02.2.A en 15/18.

### Flujo vigente D frente al antecedente C

D sustituye la concesión idempotente individual por administración del permiso seleccionado: si está inactivo se habilita; si está activo se pregunta S/N. La respuesta se valida completa antes de revocar. Los resultados válidos y N comparten una pausa y regresan a `[18]` (N2); no al BackDoor general. Los párrafos C anteriores conservan el comportamiento histórico de `850ee79`.

`[3]` abre un selector explícito: 1 habilita ambos y baja S, 2 revoca ambos conservando S, 0 vuelve a permisos sin pausa. El 0 de permisos vuelve al BackDoor, y el 0 general vuelve al llamador. EOF previo a completar una selección/respuesta restaura color y retorna sin nueva escritura; EOF durante una pausa posterior no revierte una operación ya aceptada.

Sitios actuales: `[18]` en `src/backdoor.cpp:553–676`; auxiliar `745–777`; pausa compartida `668–669`; rango conjunto `616–665`. En el principal, P/R solo decoran las filas `src/Sodoku.cpp:610–616` y `626–632`. Consumir R antes de confirmar `[8]` sigue en L785 y no limpia la pantalla adicionalmente: el indicador desaparece en el siguiente redibujado.

Se revisan FL-02, FL-05 y FL-09: sin cambios de llamadas, validaciones o decisiones; los retornos de manual/juego siguen limpiando MASCARA y volviendo a FILA. Solo FL-11 y FL-12 cambian de sus 12 bloques. AUD-10 conserva ranking normal y no hay victoria instantánea por ingresar.

## Registro de formalización y análisis — 05/12/2026 (previo a implementar P1)

DIRECTIVAS **v1.4** conserva la metodología v1.3 y el programa v0.9.4. Cierres autorizados: **ARQ-09, ARQ-10, ARQ-11 e INC-5C48CD4-01**, con antecedentes preservados. El balance vigente es **15 pendientes**, sin reabrir los cierres anteriores. [registro de cierres y validaciones v1.4](../incidencias/REGISTRO_FINALIZACION_V14.md). Las menciones previas a 19 pendientes corresponden a sus revisiones históricas.

**O12: 14/17 comprobaciones agrupadas aprobadas y tres parcialmente verificadas**, no fallidas; BD-02.2.A sigue **15/18**. El registro conserva las tres descripciones y todas las observaciones del autor. La aprobación visual de [ACTIVADO] pertenece a D; la política B de paquete 1 se autorizó después y requiere su propia validación manual.

Paquete 1: análisis/diseño integral de estados y de ambos permisos, más ajuste de colores autorizado de [18]. Paquete 2: salida rápida oculta 100 en todos los selectores y confirmaciones internos del BackDoor, con autorización nivel >=2. En aquella etapa de análisis, el código y los 35 diagramas permanecieron intactos; el diseño aprobado se entregó en el único TXT [INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt](../informes/INFORME_ANALISIS_DISENO_PAQUETE_1_20261205.txt), actualmente incorporado al repositorio.

## Paquete 1 — contrato vigente de flujos

FL-02/03/04/05/06/08/09/12 se ajustan al código local; FL-01 aclara [1]/[3]. FL-07 conserva el formato; FL-10 conserva score normal AUD-10; FL-11 conserva autenticación y guardias, con retorno condicionado a M/C en la jugabilidad según FL-05. No se implementa 100 en selectores internos. Los contadores de tiempo y las pausas fuera de los lectores tocados siguen pendientes de paquetes 2/3.

D11: la carga antigua sin SOLUCION mantiene referencia cero. Se preservan sus datos, pero no se promete terminación competitiva normal frente a una referencia ausente. Reconstrucción diferida al paquete 3, sin generación nueva. Una carga libre no se anuncia como resuelta por C=false; una cerrada editada puede tener S=true sin estar completa.

## Corrección de navegación original — 07/12/2026

Se elimina el selector 1/2/0 de [2]. Una competitiva abierta parcial pregunta literalmente `⚠️  Hay una partida cargada. ¿Reanudarla? (s/n): `: S reanuda y N pasa a nueva dificultad, sin descartar aun la anterior. Una prueba elegible con P muestra `El Sudoku ya está resuelto.` y `¿Deseás continuar en modo de pruebas? (S/N): `: S continua y N pasa directamente a dificultad de una nueva, conservando el contexto anterior hasta generación exitosa. Sin una de esas situaciones se pasa directamente a nueva/dificultad; se conserva la capacidad de crear una ordinaria sobre tablero cerrado sin P. No se reintroduce el bloqueo total historico.

La validacion completa S/N, las condiciones tecnicas de reapertura, la generacion unica, los permisos y la cancelacion segura se conservan. El 0 de dificultad y EOF retornan sin pausa adicional ni mutacion del contexto anterior. FL-04 no cambia de transiciones; FL-02/05/06/08/09/11/12 tampoco cambian en esta correccion. Solo FL-03 cambia de navegacion. Los mensajes de presentacion recuperados no crean nuevos caminos de juego ni una victoria al entrar.

## Ajuste N de pruebas — 07/12/2026, base 25773421

FL-03 distingue N de una respuesta inválida/EOF: N sigue el flujo existente de nueva dificultad, igual que N al reanudar; inválida/EOF conservan el retorno seguro anterior. 0/EOF en dificultad o generación fallida conservan íntegramente contexto y permisos; el éxito sustituye el contexto con los reinicios ya existentes de P1. No hay selector adicional, ni cambios en la S de pruebas o reanudación, ni consumo de R por esta navegación. Las dos leyendas nuevas solo presentan P/R, sin alterar condiciones o guardias. El resto de los 11 diagramas de flujo no cambia.

## BackDoor [7] — borrado exclusivo de libres, revisión sobre 656d92f

En FL-11 permanece la guardia existente nivelAcceso>=1 y el retorno break al redibujado administrativo, con la misma pausa; los niveles reservados 0/1 continúan sin llegar al selector. En el case 7 se recorren las 81 posiciones y se escribe cero solo donde CELDAFIJA es false. Las fijas conservan incluso sus valores cero deliberados. SOLUCION, CELDAFIJA, MASCARA, P/R/S/M/C, nivel, intentos, configuración, tiempos y rankings no se modifican por la herramienta.

Al retornar por 98 a la jugabilidad, los llamadores mantienen su limpieza de máscara y el contexto abierto sigue activo sin regeneración. FL-05/06 conservan la protección existente de fijas: una fija vacía mostrada como F sigue rechazando escrituras sin penalización; una libre borrada permite un valor válido normal. No cambian las decisiones ni los 12 diagramas de flujo. El detalle de la limpieza parcial se actualiza en ED-05 de ESTADOS.md.

## BackDoor [7] — vista previa y confirmación completa, 08/12/2026

FL-11 conserva su despacho protegido y retornos generales; el detalle de [7] se representa en ED-05. Dentro de nivelAcceso>=1: mostrar MATRIZ con el auxiliar de [1], mostrar CELDAFIJA con el de [2], restaurar color y preguntar literalmente `¿Deseás borrar el contenido de las celdas libres? (S/N): `. No hay una pausa entre esas vistas y la pregunta.

Se omite espacio inicial con std::ws y se lee un carácter en opcion; solo S/s/N/n con fin de línea tras espacios horizontales son válidos. Se descarta el sufijo inválido hasta el salto, conservándolo para la pausa existente. Respuesta inválida: mostrarError incluye una pausa y se vuelve al selector BackDoor. EOF antes de completar línea: resetColor y return sin modificar datos ni pausar. Líneas vacías iniciales se tratan como espacio, no como autorización.

S ejecuta el borrado exclusivo de libres aprobado y muestra la MATRIZ resultante; N no borra ni muestra una segunda MATRIZ. Ambas terminan con una única MSGPAUSA y vuelven al BackDoor. Si EOF llega durante esa pausa, no se revierte una S ya completada; la lectura general detecta EOF y retorna. No se amplía INC-EOF-01 ni se cambian helpers. Las doce vistas de flujo permanecen íntegras; ED-05 contiene la decisión nueva.

## Cierre formal del paquete 1 — 09/12/2026

Se registran los recorridos informados de cancelación, resolución/carga y limpiezas; no se añaden pasos ni se certifican ramas adicionales. Los doce diagramas de flujo permanecen intactos. Validaciones del autor en DELL/Zorin OS los días 8 y 9/12/2026, limitadas a lo expresamente informado. [Estado y alcance del cierre](../incidencias/REGISTRO_FINALIZACION_V14.md); [observaciones separadas](../incidencias/OBSERVACIONES_POST_PAQUETE_1_20261209.md). No hay nuevas compilaciones o pruebas. Los TXT anteriores conservan sus resultados históricos.

## Paquete 2 — contratos vigentes, 10/12/2026

Las entradas completas consumen su línea y MSGPAUSA espera un único acuse nuevo.
No hay interpretación de100 en ese acuse ni en autenticación, jugabilidad,
dificultad, configuración, carga, iniciales o confirmaciones principales.
La misma política vale para errores y éxito con pausa;99 sigue sin pausa.

COLUMNA inválida retorna a FILA, expresamente aprobado. Una jugada incorrecta
sigue contando un fallo y continúa. Se conservan todos los mensajes de conflictos;
si hay varios en la misma etapa final, comparten una pausa, no varios fallos.
EOF/bad se comprueba antes de clear, índices y operaciones pendientes, también
en herramientas anidadas. Si una acción fue confirmada antes del EOF de su pausa,
se conserva y no se revierte artificialmente.

100 exige línea completa sin datos posteriores, incluso en un campo intermedio
de coordenadas; los grupos normales0 0 y0 0 0 siguen admitidos. [7] incluye su
S/N en el alcance100, antes de borrar. Los17 puntos funcionales incluyen dos
permisos que comparten el mismo lector S/N. No se añade una opción visible nueva.

FL-07 conserva guardado/formato; FL-04 conserva generación y mensajes de inicio.
La políticaB de permisos, reserva D11, cierres de paquete 1 y datos originales se
mantienen. Las referencias históricas del cuerpo anterior son antecedentes;
mapa de líneas vigente en FUNCIONES y en el informe consolidado incorporado
[Informe consolidado del paquete 2](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt).


## Cierre definitivo del paquete 2 — 11/12/2026

ACTUALIZAR aceptación y tablas ARQ-14/15; SIN IMPACTO en los 12 diagramas.
FL-06 conserva validaciones y COLUMNA->FILA; FL-11/12 mantienen autenticación
y [100] interno con nivel >=2, incluida la confirmación [7].
Cerrar registros no agrega ramas. EOF manual informado: Ctrl+D durante FILA,
retorno a la terminal sin bloqueo. [100] manual: 100 1 rechazado y 100 aceptado
desde confirmación [7]. Las demás rutas conservan la evidencia automatizada;
no se certifican manuales adicionales. INC-EOF-01 se cierra en su registro separado.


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

FL-01 separa consulta[7] y creditos[9], conservando fijacion publica[10] en
ambos modos. FL-05 agrega solo redibujado con mascara limpia; reloj ya congelado.
FL-09 explicita el retorno terminal del solver; prevalidacion, R y copia intactos.
FL-02/03/04/06/07/08/10/11/12 conservan contratos P1/P2/P3. Reservas14/19 sin operar,
[15] borrado general, sin alias. false mantiene handlers de generacion,[8] y D11.

## D10 — normalizacion de15identificadores, 15/12/2026

Los rotulos usan los nombres actuales de funciones y banderas; las decisiones, guardias y retornos son iguales.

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

## OBS-P4-02 — decisión de diseño de salidas, 17/12/2026

**RESUELTA POR DECISIÓN DE DISEÑO, sin modificación funcional**, sobre `e09b59c3b2437baef771ce8d4e83410f4082cbff` (v0.9.4; revisión documental DIRECTIVAS v1.5). Se conservan FL-11/FL-12 y todos los bloques Mermaid: la decisión ratifica, no cambia, los recorridos.

`0` mantiene la navegación simple contextual; los registros completos `0 0` en BackDoor [8]/[11] y `0 0 0` en [10] salen del bucle de herramienta al selector del BackDoor, sin pausa adicional. Se conservan sus formas agrupadas, separadas y mixtas; un primer `0` no anticipa el retorno. `VALOR=0` con coordenadas válidas en [10] sigue siendo borrado, no salida. EOF, validación de línea y confirmaciones específicas siguen sus caminos actuales.

`100` conserva salida total con nivel >=2 en los puntos administrativos existentes, sin convertirse en comando de `msgPausa()` ni de autenticación. `99` sigue limitado a sus contextos. No cambia la profundidad de retorno de FL-02/FL-05, la protección pública de FL-06 ni las banderas de partida/permisos.

Fundamento: simplicidad pública inamovible y complejidad administrativa proporcional al impacto/responsabilidad; los ceros son una convención, no seguridad. [Convención e inventario aprobados](../CONVENCIONES.md#obs-p4-02-convencion-de-salida-e-inventario); [análisis, §§3/5–11](../informes/INFORME_ANALISIS_OBS_P4_02_20261217.txt); [P2-T13/T14](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt#L909-L911); [registro de resolución](../incidencias/REGISTRO_FINALIZACION_V14.md#obs-p4-02-resuelta-por-diseno). No se modifican referencias históricas Lnnn ni se certifican pruebas nuevas.

## OBS-P4-01 a OBS-P4-06 — flujos autorizados del 17/12/2026

FL-01 distingue fijación pública con/sin marcas previas; FL-12 conserva nivel >=2 de [20] y agrega vista/confirmación solo si hay fijas, con 100 administrativo y EOF sin operación. N e inválida no fijan; sin marcas se usa el recorrido previo.

FL-05 y FL-10 distinguen explícitamente ranking de victoria de consulta pública: tras score persistido, vista y pausa, solo P/R activo permite la nueva pregunta. S revoca únicamente P/R; N/EOF conserva; inválida da una pausa y reintenta. No se pregunta antes de completar ese circuito ni ante fallo de iniciales/guardado. El tiempo ya está congelado antes de cualquier pausa y no se vuelve a acumular.

FL-02/FL-03/FL-04/FL-06/FL-07/FL-08/FL-09/FL-11 se conservan. OBS-P4-04 ratifica continuidad y consumo/revocaciones de permisos por contexto/uso, sin revocación por navegar; OBS-P4-02 sigue resuelta e intacta. El literal de [11] y rojo de [13] no agregan decisiones. Conteo:12 bloques de flujos, mismos IDs; solo FL-01/05/10/12 actualizados. [Registro de decisiones](../incidencias/REGISTRO_FINALIZACION_V14.md#obs-p4-01-a-obs-p4-06--aplicación-autorizada-17122026). v0.9.4, DIRECTIVAS v1.5, balance15/5 y Windows real pendiente.

[Informe consolidado incorporado íntegramente](../informes/INFORME_IMPLEMENTACION_OBS_P4_01_A_06_20261217.txt), con diff completo, resultados y guía manual. La publicación autorizada no cierra P4 ni certifica validación manual o Windows real; se conservan v0.9.4, DIRECTIVAS v1.5 y el balance 15 cerradas/5 pendientes.

## Contratos vigentes OBS-P4-07 a 11 — 23/12/2026

FL-01 y FL-12 distinguen la fijación pendiente de la operación sin efecto: en este último caso se muestran la vista, el aviso y una sola pausa, sin llamar al auxiliar de fijación. FL-03 conserva los destinos de S y N con la pregunta estándar. FL-12 detalla las confirmaciones de BackDoor [8], [12] y [13] migradas a S/N: los antiguos `0`/`1` no confirman; `2` se mantiene solo en [12]. Se conservan `100` con su guardia y EOF sin ejecutar la operación. BackDoor [15] mantiene el retorno al llamador; no se sustituye por un redibujado. FL-05 y FL-10 conservan el circuito posterior al ranking con el literal de OBS-P4-11 corregido, sin cambiar el reloj ni el ranking.

Los demás bloques mantienen sus condiciones y transiciones. Las descripciones numéricas de secciones fechadas anteriores son antecedentes. Los pares, el triple y `99` en ingreso público o en el editor conservan sus contratos de OBS-P4-02 y del paquete 2; no son preguntas S/N. [Normativa v1.6](../DIRECTIVAS.md); [registro de evidencia](../incidencias/REGISTRO_FINALIZACION_V14.md). Los mapas nuevos se basan en el código local sobre `3f0dd77` y se documentan en el TXT consolidado externo; no se crea un enlace a un informe que todavía no está incorporado. No se cierra ninguna de las cinco incidencias.
