# Sodoku C++ v0.9.5 — Notas de publicación

**29 de diciembre de 2026.** Esta versión sucede a v0.9.4 e incluye las fuentes, la documentación y los scripts de compilación. La distribución de ejecutables e instaladores sigue suspendida hasta resolver la firma digital.

La referencia de la versión en los créditos es la hora de aprobación del autor, 08:52:54 de Buenos Aires (UTC−3). GitHub registra por separado la hora de publicación. La compilación muestra su propia fecha y hora.

## Para jugar

- **Paquete 1.** Al suspender y reanudar se conserva la partida. Cancelar una nueva partida mantiene el contexto anterior. Las partidas nuevas no heredan celdas fijas. Una F identifica una celda vacía protegida.
- **Paquete 2.** Las lecturas rechazan respuestas incompletas y datos sobrantes. Las pausas consumen una sola línea. Se conserva la cancelación de jugadas con 99 y se controla el fin de la entrada.
- **Paquete 3.** El tiempo activo se acumula entre sesiones y se congela con la última jugada válida. El resumen y el ranking usan la misma duración. La carga valida el candidato antes de ofrecer un reemplazo. Los archivos competitivos antiguos sin referencia o con referencia en cero admiten reconstrucción cuando tienen solución. Las referencias parciales o defectuosas se rechazan. Se protegen los guardados y el ranking frente a errores de escritura.
- **Paquete 4.** La consulta de validez y los créditos están disponibles en el menú. Se comprueba el rango de los valores y la validez del tablero completo al terminar la resolución. La fijación pública conserva las marcas previas y evita confirmar una operación sin efecto.

## Para administrar y desarrollar

D10 normalizó 15 identificadores. Las revisiones posteriores aclaran las confirmaciones S/N y la representación de celdas en el editor. La autenticación de SuperUsuario y los permisos de prueba son independientes. El intento de resolución competitiva consume su permiso al iniciar el resolvedor. Después de la victoria, N conserva los permisos restantes y S los revoca. Las pruebas autorizadas mantienen el ranking normal.

El proyecto conserva cinco módulos C++17. Consultá las instrucciones de [Linux](../README.md) y [Windows](COMPILACION_WINDOWS.md). En Windows, el autor comprobó que el nuevo script sin parámetros compila en `src/sodoku.exe`. Los controles de fallos de esta revisión se simularon en Linux.

Las descargas de fuentes excluyen el ranking y las matrices y partidas de prueba. Los archivos originales permanecen en el historial. El registro del proyecto conserva 18 incidencias cerradas y 2 pendientes.

[Estado de aceptación e incidencias](incidencias/REGISTRO_FINALIZACION_V14.md) · [Diagramas](diagramas/README.md) · [Historial](CHANGELOG_Sodoku_C++.md).

Sodoku C++ fue desarrollado por Gaston Ricchiardi con la colaboración de Desirée Benitez. [Licencia MIT](../LICENSE).
