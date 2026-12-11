# Observaciones posteriores al paquete 1 — 09/12/2026

Estado: **REGISTRO DE OBSERVACIONES PARA FUTURAS INTERVENCIONES; SIN IMPLEMENTACIÓN AUTORIZADA**.
Fuente: comunicación del autor del 09/12/2026, al cerrar paquete 1 sobre `e72a71d40d30739369b3438d3dd11ee9b763b3d9`.

Este documento está separado de la línea base de veinte incidencias: no asigna IDs ARQ/INC, prioridades ni diagnósticos confirmados. Las siete observaciones no se suman a las doce incidencias originales pendientes. Su registro no autoriza implementación ni inicia una nueva intervención, ni reabre ARQ-02/03/04. No se ejecutó el programa para reproducirlas.

## Paquete 3 — cuatro observaciones del autor

| Observación comunicada | Límite del registro y cruce pendiente |
| --- | --- |
| Confirmación antes de reemplazar una partida en curso mediante carga [5]. | Solicitud para una carga futura; no es la cancelación de nueva partida cerrada en ARQ-02. No se altera la carga actual ni se establece la confirmación concreta. |
| Inconsistencia entre horas de inicio, fin y duración. | Posible relación con los tiempos ya pendientes (ARQ-05/06); pendiente de contraste, sin atribuir causa a localtime u otro componente. |
| Diferencia entre duración informada de 18 segundos y ranking de 02:24. | Se preservan ambos valores exactamente como informó el autor. No se valida un cálculo ni se afirma origen común o causa; cruce pendiente con tiempos/ranking, sin corregirlos. No invalida el cierre de estados de ARQ-03. |
| Contador inconsistente de números agotados. | Se mantiene el destino paquete 3 indicado por el autor; no se diagnostica ni se cambia el contador o la jugabilidad. |

## Jugabilidad y presentación — tres observaciones del autor

| Observación comunicada | Límite del registro |
| --- | --- |
| Redibujar el tablero completo al ganar, eliminando la última máscara «?». | Cambio visual futuro: no se limpia una máscara ni se modifica el flujo de victoria ahora; no se reabre la validación de victoria/ranking aprobada en ARQ-03. |
| Evaluar una leyenda verde en [1] cuando exista un tablero de ingreso libre. | Propuesta en evaluación. No se aprueba un texto, condición de estado o indicador concreto y no se agrega una leyenda. |
| Mejorar la información presentada por BackDoor [13]. | Mejora futura de presentación, separada del reset funcional ya aprobado en ARQ-04. No se modifica esa herramienta, su permiso o confirmación. |

## Condiciones de seguimiento

- Registrar futuras evidencias y decidir cruces con incidencias existentes antes de formalizar IDs, evitando duplicidades.
- No presentar hipótesis como causas confirmadas ni atribuir pruebas o resultados no informados.
- No sumar estas observaciones a la línea base original sin decisión posterior del autor.
- Conservar P1 cerrado dentro de su alcance; nuevas observaciones, D11 y seguimientos históricos permanecen explícitos.
- No iniciar paquete 2 o una implementación por la mera existencia de este registro.

[Balance y cierre formal de P1](REGISTRO_FINALIZACION_V14.md).


## Seguimiento tras el cierre del paquete 2 — 11/12/2026

El balance vigente pasa a 11 cerradas y 9 pendientes de 20 por los cierres de
ARQ-14, ARQ-15 e INC-EOF-01 sobre 30deece. Las doce pendientes mencionadas arriba
son el antecedente del 09/12, no el balance actual. Las siete observaciones de las
tablas siguen separadas, sin nuevos IDs ni implementación. Windows real de esta
revisión queda pendiente de validación multiplataforma, sin sumarse a los 20 registros.
No se inicia el paquete 3, reabren cierres ni autorizan cambios de código.

[Informe de cierre definitivo del paquete 2](../informes/INFORME_CIERRE_DEFINITIVO_PAQUETE_2_20261211.txt).
