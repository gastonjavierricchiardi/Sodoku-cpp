# Documentación gráfica de Sodoku C++

Estado: Fases A, B y C aprobadas; sincronización documental con `5c48cd4` aprobada y publicada.

## Fuente de arquitectura

- [Informe de arquitectura completo](../informes/INFORME_ARQUITECTURA_SODOKU.txt), conservado íntegro como evidencia histórica de `d9cc5c6`.
- [Informe incremental de arquitectura](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt), con ubicaciones, hashes, diferencias y pendientes de `5c48cd4`.
- Versión declarada del programa: **0.9.4**.
- Commit del informe base: [`d9cc5c6904db2f79930b9d5757a04766cd67502d`](https://github.com/gastonjavierricchiardi/Sodoku-cpp/commit/d9cc5c6904db2f79930b9d5757a04766cd67502d).
- Fecha del análisis estático base: **19/11/2026**.
- Código actualizado contrastado: [`5c48cd4889ee3c94813ffea99269ae95ff6b80ee`](https://github.com/gastonjavierricchiardi/Sodoku-cpp/commit/5c48cd4889ee3c94813ffea99269ae95ff6b80ee).
- Fecha del contraste incremental: **24/11/2026**.

El informe base se conserva íntegramente, manteniendo su contenido y el contexto original de elaboración. Identifica firmas, líneas, llamadas, dependencias, estado compartido, flujos y observaciones pendientes. Sus comprobaciones estáticas no equivalen a pruebas de ejecución.

## Estado de los diagramas

- [Arquitectura de Sodoku C++](ARQUITECTURA.md): primer documento Mermaid, aprobado para la Fase A. Representa los cinco módulos C++, sus dependencias y llamadas, la persistencia y el estado global compartido, con referencias al informe y pendientes de verificación.
- [Funciones y llamadas de Sodoku C++](FUNCIONES.md): documento aprobado para la Fase B. Incluye las 50 funciones implementadas, sus firmas y 14 diagramas Mermaid de llamadas, con referencias al informe TXT.
- [Flujos del programa](FLUJOS.md): documento aprobado para la Fase C. Incluye 12 diagramas Mermaid, con el ajuste FL-06 aprobado y referencias a los informes TXT.
- [Estados de las partidas](ESTADOS.md): documento aprobado para la Fase C. Incluye 6 diagramas Mermaid de estados, transiciones, banderas y permisos, con referencias a los informes TXT.
- [Interfaz de consola y navegación](INTERFAZ.md): documento aprobado para la Fase C. Incluye maquetas documentales y un diagrama Mermaid de navegación, distinguiendo la evidencia estática de los detalles pendientes.

Se conservan los **16 diagramas Mermaid de las Fases A y B** y sus relaciones. La Fase C incorpora **19 diagramas Mermaid** aprobados, para un total de **35**. Las etiquetas `Lnnn` siguen señalando líneas del TXT base; el informe incremental aporta la correspondencia con el código actualizado. Las 18 observaciones técnicas heredadas permanecen pendientes.

La nueva **INC-5C48CD4-01** de BackDoor queda **PENDIENTE DE VERIFICACIÓN** y separada de ARQ-14, sin declarar equivalencia ni duplicación: [§8, L298–L322](../informes/INFORME_ACTUALIZACION_ARQUITECTURA_5c48cd4.txt#L298-L322).

La Fase C fue revisada y aprobada; su publicación en `docs/diagramas-sodoku` está autorizada. No se autoriza el inicio de nuevas fases.

La trazabilidad de cada diagrama deberá indicar el informe y la revisión de código utilizados. Un cambio posterior del código no actualiza automáticamente la vigencia de la evidencia.

## Documentos de referencia

- [Plan de documentación gráfica](../PLAN_DIAGRAMAS_SODOKU.md), conservado en su ubicación actual.
- [Directivas del proyecto](../DIRECTIVAS.md).
- [Convenciones de desarrollo](../CONVENCIONES.md).
- [Flujos de usuario documentados](../UX.md).


## Cierre ARQ-01 e INC-JUG-01 — aprobado el 02/12/2026

Base de implementación `2a69a16a51a24868323cdd3bfd9589104399dffc`, rama `integration/backdoor-17-18`; corrección publicada y validada en `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`. El autor aprobó el cierre el 02/12/2026 tras pruebas manuales satisfactorias en Zorin OS. Se conserva el diagnóstico íntegro como antecedente; sus propuestas y estados describen la sesión previa.

- [Diagnóstico aprobado y preservado](../informes/INFORME_REVISION_ARQ_01_INC_JUG_01_20261202.txt).
- [Implementación, controles de contrato y anexo de persistencia](../informes/INFORME_IMPLEMENTACION_ARQ_01_INC_JUG_01_20261202.txt#L9-L31).

La implementación previa actualizó solo FL-04 entre los 35 Mermaid; este cierre conserva íntegros los 35 bloques. Los registros históricos mantienen sus referencias; ARQ-01 e INC-JUG-01 quedan cerradas con los dos informes preservados y la validación manual comunicada por el autor. No se cierran automáticamente las demás observaciones ni INC-EOF-01. No se inicia BD-02.2.B.

**Balance actual de la línea base:** ARQ-01 queda RESUELTA; ARQ-02–ARQ-18 siguen PENDIENTES, junto con INC-5C48CD4-01 e INC-EOF-01 (esta última ALTA/PENDIENTE): 19 pendientes de esos 20 registros. INC-JUG-01 queda cerrada por separado. Las cifras anteriores corresponden a sus revisiones históricas y no se reescriben los TXT originales.

Los tiempos acumulados y persistidos continúan pendientes. La validación del autor cubre reanudaciones, conservación y protección de datos, fijación administrativa, nueva generación limpia y recuperación de las tres matrices.

## BD-02.3 / INC-JUG-02 — implementación local, pendiente de validación manual

**BD-02.3 / INC-JUG-02 — implementación local autorizada del 02/12/2026, base `98276630dc90cd17782a6f1ad52a2d7cf1d6d6b5`.** `procesarIngresoUsuario()` reconoce 98 en FILA y COLUMNA, después de la extracción numérica y antes del rango, solo con `cin.good()`. FILA conserva su retorno previo ante EOF; COLUMNA no añade recuperación de EOF. VALOR conserva su reconocimiento existente. Los llamadores autentican, limpian MASCARA y regresan a FILA. No se amplía a selectores, confirmaciones, contraseñas ni herramientas. **INC-JUG-02 permanece PENDIENTE de validación manual en Zorin OS.** [Diagnóstico íntegro](../informes/INFORME_DIAGNOSTICO_BD_02_03_INC_JUG_02_20261202.txt); [implementación y verificaciones](../informes/INFORME_IMPLEMENTACION_BD_02_03_INC_JUG_02_20261202.txt).

Se actualiza únicamente FL-06 entre los 35 bloques Mermaid; los otros 34 permanecen íntegros. Las fases documentales aprobadas y el cierre ARQ-01/INC-JUG-01 se conservan. No hay autorización de publicación ni de cierre de INC-JUG-02.
