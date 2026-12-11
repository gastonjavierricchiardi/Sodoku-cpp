# INC-EOF-01 — Cobertura transversal de EOF

> **Revisión vigente — paquete 2, 11/12/2026.** Implementación validada sobre 259bc8894fccb819738c67ebf511e2430e3f2810, alternativa B y D01–D09 autorizadas. Lecturas completas, una línea nueva de acuse, EOF/bad terminal y salida 100 en los 17 puntos administrativos con nivel >=2; MSGPAUSA queda excluida de 100. Rechazo de 100 con datos adicionales sin romper coordenadas agrupadas. ARQ-14, ARQ-15 e INC-EOF-01: corregidas técnicamente, **PENDIENTES de validación manual y cierre del autor**. El paquete 1 y sus cierres se conservan: **8 cerradas y 12 pendientes** del registro original; O12 histórico 14/17 más tres parciales, BD-02.2.A 15/18 y reserva D11 intactos. Programa v0.9.4 y DIRECTIVAS v1.4. Publicación autorizada solo en integration/backdoor-17-18; sin PR ni merge a main. Las notas anteriores fechadas conservan sus contextos históricos. [Informe consolidado del paquete 2](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt).

- Prioridad: **ALTA**.
- Estado: **PENDIENTE**.
- Fecha: **30/11/2026**.
- Base de las referencias originales: `ad8f06c13ae40d2659453a6a36cda9e79acff549`, rama `integration/backdoor-17-18`.
- Origen: revisión preventiva integral de `INFORME_INCREMENTAL_BD_01_IMPLEMENTACION_20261130.txt`, entregado en el chat sin archivo físico.
- Decisión aprobada: BD-01 se implementa con alcance acotado; **los grupos A–F no se implementan**. Esta incidencia es independiente de los 19 pendientes históricos y no cierra ni declara duplicados ARQ-01, ARQ-14 o INC-5C48CD4-01.

## Separación de alcance

BD-01 protege la autenticación, la lectura general de opciones del BackDoor, la lectura de fila y la lectura principal del menú. No certifica EOF seguro en todas las operaciones posteriores. Sus controles no sustituyen las comprobaciones internas descritas abajo.

Las líneas siguientes pertenecen a la base `ad8f06c`; son evidencia histórica, no ubicaciones recalculadas después de BD-01. Se conserva íntegra la transcripción de los seis grupos del informe consolidado. Las propuestas son antecedentes pendientes, sin autorización de implementación dentro de BD-01.

## Grupos A–F — transcripción del informe consolidado

```text
6. GRUPO A — PAUSA COMPARTIDA
============================

Ubicacion: src/varios.cpp:L106-L111.

Codigo actual:

void MSGPAUSA() {
    // Espera a que el usuario presione Enter
    std::cout << "Presione Enter para continuar..." << std::flush;
    std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
    std::cin.get(); // captura el Enter que el usuario presiona
}

La funcion no distingue EOF antes de imprimir el aviso ni
despues de ignore, antes de get.

mostrarError() la invoca de forma incondicional.
Tambien la invocan directamente herramientas y funciones
de guardado, exportacion y juego.

Propuesta transversal minima:
- Retornar si EOF ya esta detectado antes de iniciar la pausa.
- Si ignore encuentra EOF, no realizar la siguiente lectura.
- Conservar la pausa normal y no limpiar EOF.

No puede anticiparse un cierre futuro de la entrada.
El contrato implementable consiste en detener la pausa cuando
se detecta EOF y no repetir lecturas despues de ello.

Este cambio afecta un helper fuera de los rangos autorizados.
Para autenticacion aislada pueden hacerse comprobaciones
locales; eso no protege sus restantes invocaciones.

7. GRUPO B — RESTANTES CAMPOS DE LA JUGADA
========================================

Funcion: procesarIngresoUsuario().

Rangos adicionales:
- Columna: src/Sodoku.cpp:L900-L906.
- Decision contextual: L932-L938.
- Valor: L956-L962.

Esos bloques limpian el error, muestran un mensaje y retornan
CANCELAR cuando falla la lectura.

Con la comprobacion de fila ya aprobada, el siguiente ciclo
podria finalmente retornar ERROR_SALIR. Sin embargo, antes
se ejecutaria el tratamiento de error y su pausa sobre una
entrada cerrada.

Propuesta:
- Distinguir EOF en estas tres lecturas antes de la recuperacion
  generica y antes de mostrar mensajes con pausa.
- Devolver el estado existente ERROR_SALIR.
- Conservar el tratamiento de los otros errores.
- No incrementar intentos ni modificar matrices o banderas.

Estos tres rangos adicionales no estan autorizados actualmente.

8. GRUPO C — LECTURAS INTERNAS DE HERRAMIENTAS BACKDOOR
====================================================

Las herramientas pueden permanecer dentro de sus propios
bucles. El control EOF del lector general no se ejecuta
hasta que esas herramientas retornan.

C1. Herramienta [8], src/backdoor.cpp:L301-L371.
Lecturas: L327, L329 y L350.
No se comprueba el resultado antes de usar las coordenadas
o la confirmacion.
El bucle interior esta en L304-L367.
Posible escritura: CELDAFIJA en L361.

C2. Herramienta [10], L380-L417.
Lecturas: L392, L394 y L396.
Bucle interior: L383-L413.
Posible escritura: MATRIZ en L406.

C3. Herramienta [11], L418-L464.
Lecturas: L441 y L443.
Bucle interior: L421-L460.
Posible escritura: CELDAFIJA en L451.

C4. Herramienta [12], L465-L520.
Lectura: L493.
Se usa opcion sin verificar la extraccion.
El bloque puede desmarcar todas las celdas en L498-L501.
No se afirma que su do/while(false) sea un bucle infinito;
el riesgo es usar una entrada que no fue obtenida correctamente.

C5. Herramienta [13], L521-L557.
Lectura: L535.
Se compara opcion sin verificar la extraccion.
El bloque destructivo esta en L537-L546.
Puede borrar MATRIZ/CELDAFIJA si se alcanza esa rama.

C6. Herramienta [15], L560-L590.
Lectura: L569.
tolower y la condicion de repeticion usan el dato sin comprobar
la extraccion, en L570-L574.
Un valor invalido anterior puede conservarse y repetir el bucle.
Si la lectura inicial no se realiza, puede usarse un dato
indeterminado.
La operacion de reset esta en L577.

No se afirma que cualquier EOF produzca siempre un borrado:
hay riesgo por uso de datos no obtenidos o residuales.

Propuesta conjunta minima:
- Comprobar cada extraccion antes de usar su destino.
- Ante lectura fallida por EOF, restaurar color y retornar del
  submenu, sin pausa ni operacion pendiente.
- Mantener los permisos, confirmaciones y operaciones con
  entradas validas.
- No alterar el funcionamiento de [100].

Esto exige una excepcion expresa a la prohibicion de modificar
las herramientas, limitada a controles de lectura y retorno.

9. GRUPO D — BUCLES DE SELECCION AUXILIARES
========================================

D1. seleccionarDificultad().
src/Sodoku.cpp:L208-L215.

Ante fallo, limpia el flujo, muestra error, establece opcion=-1
y repite. Con entrada permanentemente cerrada puede continuar
indefinidamente.

Propuesta:
- Distinguir EOF antes de clear().
- Retornar el codigo de cancelacion ya existente.
- Evitar la pausa posterior sobre EOF mediante el tratamiento
  acordado para las pausas.

iniciarJuego() trata la cancelacion en L253-L258.
No restaurar banderas ni corregir ARQ-02 como parte de esto.

D2. configurarGameOver().
src/Sodoku.cpp:L1040-L1045.

El while(true) repite despues del fallo de lectura.
Propuesta: ante EOF, retornar antes de modificar endGame,
sin mensaje con pausa ni nueva lectura.

Estas rutas son operaciones posteriores del menu.
No son necesarias para comparar la contraseña, pero deben
cubrirse si se exige EOF seguro en toda la navegacion revisada.

10. GRUPO E — CONFIRMACIONES DEL MENU PRINCIPAL
=============================================

E1. Reanudar partida: src/Sodoku.cpp:L696-L704.
Lectura de resp en L698 sin comprobacion.
Ante lectura no realizada puede evaluarse un char indeterminado
y alcanzarse una ruta de reanudacion o de nueva partida.

Propuesta: comprobar la extraccion antes de comparar y abandonar
esa opcion ante EOF, sin reiniciar nivel ni banderas.

E2. Limpiar tablero: L724-L739.
Lectura en L725 sin comprobacion antes de tolower.
Propuesta: ante EOF fallido, salir del case antes de limpiar
tablero o modificar banderas.

E3. Resolver, primera confirmacion: L776-L780.
Lectura en L777 sin comprobacion antes de toupper.
Propuesta: abandonar el case ante EOF fallido, sin usar confirma.

La revocacion del permiso en L772 ya ocurre antes de preguntar.
No se propone cambiar esa politica de issue #19.

E4. Resolver, segunda confirmacion: L827-L843.
Lectura en L830 sin comprobar el resultado.

En este punto confirma contenia S de la primera confirmacion.
Una segunda extraccion fallida puede conservar esa S y alcanzar
la aceptacion sin obtener una segunda respuesta.

Ademas, la animacion ya modifico MATRIZ en L804-L807.

Propuesta minima:
- Comprobar la segunda extraccion antes de toupper.
- Si falla por EOF, restaurar MATRIZ desde el arreglo original
  existente, como hace la rama de rechazo en L834.
- No sincronizar SOLUCION ni marcar resuelto por esa lectura.
- No pausar sobre la entrada cerrada.
- No cambiar el consumo de permisos ni la logica de exito.

Este punto requiere autorizacion fuera de BD-01 acotado,
incluida la restauracion limitada de MATRIZ ante EOF.

11. GRUPO F — SELECCION DE PARTIDA
================================

Funcion: cargarPartidaDesdeArchivo().
src/archivos.cpp:L198-L209.

seleccion se lee en L200 y se utiliza sin verificar antes
el resultado de la extraccion.

Si la lectura no se realiza, puede usarse un dato indeterminado
para decidir el retorno, mostrar error o seleccionar un archivo.

Propuesta:
- Comprobar la lectura antes de comparar o indexar.
- Ante EOF, retornar sin abrir una partida ni aplicar globales.
- No modificar validaciones del formato ni datos guardados.

Requiere autorizar un cambio en src/archivos.cpp, actualmente
fuera de los archivos fuente autorizados para BD-01.
```

## Criterio de cierre futuro

Requiere autorización separada, pruebas aisladas de cada lectura y comparación directa de matrices, banderas y archivos. Distinguir un token válido que termina en EOF de una extracción fallida. No convertir EOF en confirmación afirmativa, no reutilizar datos de lecturas fallidas y no revertir operaciones ya confirmadas antes del EOF. Una prueba de BD-01 no aprueba estos grupos.

No se ejecutan ni se declaran resueltas las pruebas transversales durante BD-01. La comprobación acotada de fila/menú/lector general no cierra esta incidencia. No se corrige ARQ-01 ni se modifica la política de consumo de permisos.

## Seguimiento documental al cierre de consolidación P1 — 08/12/2026

**ALTA / PENDIENTE**, sin cierre transversal. Los grupos A–F anteriores son evidencia de ad8f06c y se conservan íntegros; no son ubicaciones actuales. P1 y los ajustes de [7] incorporaron controles acotados en lectores/confirmaciones intervenidos, pero no acreditan los seis grupos completos ni cambian MSGPAUSA. Una S confirmada antes de un EOF en la pausa no se revierte.

La aprobación funcional/estética de [7] es una aceptación de esa herramienta, no validación general de EOF. El futuro inventario del paquete 2 deberá incluir la nueva confirmación S/N de [7] para el objetivo de salida oculta 100 con autorización nivel>=2; hoy 100 ahí se rechaza como respuesta inválida. No se inicia análisis técnico o implementación de ese paquete ni se amplían permisos. Balance y evidencia: [registro vigente de P1](REGISTRO_FINALIZACION_V14.md). No se repiten pruebas ni se modifican fuentes en esta consolidación.

## Cierre autorizado de P1 — 09/12/2026

P1 y ARQ-02/03/04 quedan cerradas por las validaciones manuales expresamente informadas por el autor (DELL, Zorin OS, 8 y 9/12/2026). Esa confirmación no declara nuevos ensayos EOF: **INC-EOF-01 permanece ALTA/PENDIENTE**, con A–F como antecedentes y controles parciales posteriores ya registrados. No se repiten pruebas, no se modifica MSGPAUSA ni otro código y no se inicia paquete 2. El balance original pasa a ocho cerradas/doce pendientes sin sumar las nuevas observaciones del autor. [Registro vigente](REGISTRO_FINALIZACION_V14.md).

## Implementación técnica del paquete 2 — 10/12/2026

Base259bc889. Se cubren los grupos A–F en los campos actuales: pausa compartida,
jugada completa, herramientas anidadas, selectores auxiliares, confirmaciones
principales y selección de archivos. Los mapas históricos anteriores se conservan
sin renumerar ni reescribir sus fragmentos. Las mejoras previas de paquete 1 se
mantienen, especialmente cancelación segura y aplicación transaccional del archivo.

30 sitios lógicos,22 numéricos/7 S/N/iniciales. Se distingue EOF/bad antes de clear
y cualquier efecto pendiente; propagación a los contextos existentes.
No se revierte una acción confirmada por un EOF posterior en su pausa.
No se alteran persistencia, ranking, tiempos, D11 ni datos originales.

Prioridad ALTA; estado **PENDIENTE de validación manual y cierre del autor**.
La implementación automática no equivale a cierre. Evidencias/resultados y
ubicaciones actuales en informe consolidado incorporado [Informe consolidado del paquete 2](../informes/INFORME_IMPLEMENTACION_PAQUETE_2_20261210.txt).

### Verificación automática de esta revisión

45/45 grupos conformes: 644 procesos instrumentados normales, 163 con ASan/UBSan
sin diagnósticos y cuatro recorridos de la aplicación completa con PTY.
Los 35 Mermaid se parsearon y renderizaron; 23 bloques actualizados y 12 idénticos.
Firmas públicas 51/51 compatibles, 53 prototipos y 54 implementaciones totales.
GCC 14.2, C++17 -Wall -Wextra -pthread: sin errores ni advertencias.
La evidencia manual del autor del 10/12 es previa; **validación manual nueva
pendiente**, sin cierre de ARQ-14/15 ni INC-EOF-01. Publicación autorizada el 11/12/2026; el cierre manual continúa pendiente.
