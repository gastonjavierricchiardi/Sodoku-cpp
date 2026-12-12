# Observaciones posteriores al paquete 1 — 09/12/2026

> **Paquete 3 — implementación local, 12/12/2026, base 1fe4276.** Tiempo activo acumulado y congelado; D11 competitiva ausente/todo cero; parser y reemplazo S/N transaccionales; guardados y ranking protegidos; agotados derivados. ARQ-05/06/07/16 corregidas técnicamente, **PENDIENTES de validación y cierre del autor**. Balance original: **11 cerradas y 9 pendientes**; Windows real **PENDIENTE**. Se preservan P1/P2, AUD-10, estética, permisos, O12 histórico14/17+3parciales y BD-02.2.A15/18. Programa v0.9.4 y DIRECTIVAS v1.4. Sin commit/push/PR/merge ni paquete4. Los estados fechados anteriores conservan su carácter histórico. [Informe consolidado incorporado](../informes/INFORME_IMPLEMENTACION_PAQUETE_3_20261212.txt).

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
Balance11 cerradas/9pendientes; O12 histórico14/17+3parciales y BD-02.2.A15/18
se conservan. Sin commit/push/PR/merge ni inicio del paquete4.

Las cuatro observaciones de paquete3 cuentan ahora con implementación técnica:
confirmación de carga, horas/duración, snapshot idéntico para resumen/ranking y
contador derivado. Su aceptación manual queda pendiente. Las tres de presentación
fuera de este paquete conservan su estado, sin implementación ni IDs nuevos.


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
