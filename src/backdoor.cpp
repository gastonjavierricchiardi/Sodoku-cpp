// SubMenu Backdoor.cpp = v:0.9.5
// #include <algorithm> // para random_shuffle
#include <chrono> // Para calcular el tiempo
// #include <cstdlib>   // exit() está aquí, sin importar el sistema
#include <ctime>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <cstdlib>
#include <limits> // numeric_limits
#include <sstream>
#include <string>
#include <vector>
using std::cin;
using std::cout;
using std::endl;

// Dependencias de archivos separados.
#include "Sodoku.h"
#include "archivos.h"   // usa guardar/cargar/mostrarError/SCORES
#include "constantes.h" // para FECHA_VERSION, HORA_VERSION, VERSION
#include "pantalla.h"
#include "varios.h" // usa colorTexto, msgPausa, etc.

// Claves de BACKDOOR definidas aqui; declaraciones externas en backdoor.h.
int CLAVE_NIVEL_0 = 0000;
int CLAVE_NIVEL_1 = 0000;
int CLAVE_NIVEL_2 = 1111;

//***********************

/*
| Nivel | Rol             | Descripción general                                                              |
| ----- | --------------- | -------------------------------------------------------------------------------- |
| `0`   | Usuario inicial | Reservado; acceso deshabilitado                                                  |
| `1`   | Usuario medio   | Reservado; acceso deshabilitado                                                  |
| `2`   | SuperUsuario    | Accede a edición manual, modificación directa de estructuras, y sistema de score |
| ----- | --------------- | -------------------------------------------------------------------------------- |
| Opción                                 | Nivel mínimo |
| -------------------------------------- | ------------ |
| `'1'` a `'4'`                          | >= 0         |
| `'5'` a `'9'`                          | >= 1         |
| `'10'`, `'11'`, `'12'`, `'13'`, `'15'`, `'17'`, `'20'`, `'100'` | >= 2 |
| -------------------------------------- | ------------ |
*/
// Consultar rankings: opcion [4] del menu principal, disponible desde nivel 0.

static void mostrarCeldasFijas(char simboloFija, bool mostrarValores = false)
{
    if (mostrarValores) {
        resetColor();
        cout << "     1 2 3   4 5 6   7 8 9" << endl;
        cout << "   +-------+-------+-------+" << endl;
        for (int i = 0; i < TAM; i++) {
            cout << " " << i + 1 << " |";
            for (int j = 0; j < TAM; j++) {
                char celda = MATRIZ[i][j] ? '0' + MATRIZ[i][j] : (CELDAFIJA[i][j] ? 'F' : '-');
                if (MATRIZ[i][j] != 0 && CELDAFIJA[i][j])
                    colorTexto("blanco");
                else if (MATRIZ[i][j] != 0)
                    colorTexto("verde");
                cout << " " << celda;
                resetColor();
                if ((j + 1) % 3 == 0)
                    cout << " |";
            }
            cout << " " << i + 1 << endl;
            if ((i + 1) % 3 == 0)
                cout << "   +-------+-------+-------+" << endl;
        }
        cout << "     1 2 3   4 5 6   7 8 9" << endl;
        cout << endl;
        cout << "Números agotados: ";
        for (int i = 1; i <= TAM; i++) {
            if (numeroAgotadoGlobal(i)) {
                colorTexto("rojo");
                cout << i << " ";
                resetColor();
            }
        }
        cout << endl;
        return;
    }
    cout << "     ";

    for (int col = 0; col < TAM; col++)
        cout << " " << col + 1 << " ";

    cout << "\n    ---------------------------\n";

    for (int fila = 0; fila < TAM; fila++) {
        cout << " " << fila + 1 << " |";

        for (int col = 0; col < TAM; col++)
            cout << " " << (CELDAFIJA[fila][col] ? simboloFija : '.') << " ";

        cout << "\n";
    }
}

static bool administrarPermisoAdministrativo(bool& permiso, int& respuesta, int nivelAcceso);
static bool leerConfirmacionBackDoor(int& respuesta, bool permitirSalida = false);

void subMenuBackDoor(int nivelAcceso) {
    colorTexto("verde");
    int opcion;
    while (!cin.eof() && !cin.bad()) {
        limpiarPantalla();
        colorTexto("verde");
        switch (nivelAcceso) {
        case 0:
            // 2026-12-01: Reservado para futuros niveles de usuario.
            cout << "BACKDOOR - Nivel 0 (Usuario Inicial)\n";
            mostrarError("Nivel de acceso deshabilitado.");
            return;
        case 1:
            // 2026-12-01: Reservado para futuros niveles de usuario.
            cout << "BACKDOOR - Nivel 1 (Usuario Medio)\n";
            mostrarError("Nivel de acceso deshabilitado.");
            return;
        case 2:
            cout << "Ingreso con nivel de acceso: " << nivelAcceso << endl;
            cout << "=============================================" << endl;
            cout << "=  🔐 BACKDOOR – Nivel 2 (SuperUsuario)     =\n";
            cout << "=============================================" << endl;
            cout << "🕹️  TABLERO Y CELDAS\n";
            cout << "[  1  ] Mostrar MATRIZ\n";
            cout << "[  2  ] Mostrar CELDAFIJA\n";
            cout << "[  3  ] Mostrar MASCARA\n";
            cout << "[ 17  ] Mostrar Matriz Resuelta\n";
            cout << "[  8  ] Fijar celda por coordenada\n";
            cout << "[ 10  ] Editar MATRIZ manualmente\n";
            cout << "[ 11  ] Desfijar celda por coordenada\n";
            cout << "[ 12  ] Quitar todas las CELDAFIJA\n";
            cout << "[ 20  ] Fijar celdas actuales como fijas" << endl;
            cout << "\n✔️  DIAGNÓSTICO Y TESTEOS\n";
            cout << "[  4  ] Validar tablero actual (sudokuValido)\n";
            cout << "[  6  ] Inyectar error lógico (repetidos)\n";
            cout << "\n💾  ARCHIVOS Y GUARDADO\n";
            cout << "[  5  ] Cargar tablero de prueba predefinido\n";
            cout << "[  9  ] Forzar guardado rápido\n";
            cout << "[ 16  ] Exportar datos a CSV\n";
            cout << "[ 15  ] Borrar rankings\n";
            cout << "Consulta de rankings: opcion [4] del menu principal (solo lectura).\n";
            cout << "\n🛠️  FUNCIONES AVANZADAS\n";
            cout << "[  7  ] Borrado de tablero (no borra CELDAFIJA)\n";
            cout << "[ 13  ] Borrar tablero completo (hard reset)\n";
            cout << "[ 14  ] Asignar puntaje manual                         [EN DESARROLLO]\n";
            cout << "[ 18  ] Habilitar permisos administrativos para pruebas ([2] y [8]).\n";
            cout << "\n[ 100 ] SALIDA TOTAL\n";
            cout << "[  0  ] Volver\n";
            cout << "=============================================" << endl;
            break;
        default:
            mostrarError("Nivel de acceso no válido.");
            return;
        }

        // Opción para volver
        cout << "Seleccione una opción: " << std::flush;

        if (!leerEntero(opcion)) {
            if (cin.eof() || cin.bad()) {
                resetColor();
                return;
            }
            mostrarError("Entrada inválida, ingrese un número.");
            continue;
        }
        // Salir del submenu
        if (opcion == CODIGO_SALIR_MENU) {
            cout << "Usted ingreso: " << opcion;
            resetColor();
            return;
        }

        if (opcion == CODIGO_SALIDA_TOTAL) {
            if (nivelAcceso >= 2) {
                cout << "Saliendo del BackDoor y del programa..." << endl;
                resetColor();
                std::exit(0);
            } else {
                mostrarError("Nivel insuficiente para salida total.");
                continue;
            }
        }
        // cout << "La opción seleccionada es: " << opcion << endl;
        // msgPausa(); // OPCIONES DEL MENU:
        switch (opcion) {
        case 1: // Mostrar matriz
            mostrarMatriz(MATRIZ, "MATRIZ EN JUEGO");
            msgPausa();
            break;
        case 2: // [  2  ] Mostrar CELDAFIJA
            colorTexto("amarillo");
            cout << "🔒 CELDAS FIJAS (F = fija, . = libre):\n\n";
            mostrarCeldasFijas('F');
            resetColor();
            msgPausa();
            break;
        case 3: // [  3  ] Mostrar MASCARA
            colorTexto("amarillo");
            cout << "🟡 MÁSCARA ACTUAL:\n\n";
            cout << "Símbolos:\n";
            cout << "  % = fila activa\n";
            cout << "  ? = celda actual\n";
            cout << "  - = columna activa\n";
            cout << "  . = sin marca\n\n";
            // Encabezado columnas
            cout << "     ";
            for (int col = 0; col < TAM; col++)
                cout << " " << col + 1 << " ";
            cout << "\n    ---------------------------\n";

            for (int fila = 0; fila < TAM; fila++) {
                cout << " " << fila + 1 << " |";
                for (int col = 0; col < TAM; col++) {
                    char c = MASCARA[fila][col];
                    if (c == '\0' || c == ' ')
                        cout << " . ";
                    else
                        cout << " " << c << " ";
                }
                cout << "\n";
            }
            resetColor();
            msgPausa();
            break;
        case 4: // Validar tablero actual (sudokuValido)
        {
            // limpiarPantalla();
            colorTexto("amarillo");
            cout << "🔍 DIAGNÓSTICO LÓGICO DE MATRIZ\n\n";

            if (sudokuValido(MATRIZ)) {
                colorTexto("verde");
                cout << "✔️ MATRIZ VÁLIDA (sin conflictos lógicos).\n";
            } else {
                colorTexto("rojo");
                cout << "❌ MATRIZ INVÁLIDA (contiene errores lógicos).\n";
            }
            resetColor();
            msgPausa();
            break;
        } break;
        // NUEVO NIVEL DE ACCESO //
        case 5: // [  5  ] Cargar tablero de prueba predefinido
        {
            /* TABLERO DE PRUEBA 2 IMPLEMENTADO PARA RESOLVER EVENTOS (DESPUES
            VEMOS SI LO INCORPORAMOS AQUÍ)
            int solucionSudoku[TAM][TAM] = {
            {5, 3, 4, 6, 7, 8, 9, 1, 2},
            {6, 7, 2, 1, 9, 5, 3, 4, 8},
            {1, 9, 8, 3, 4, 2, 5, 6, 7},
            {8, 5, 9, 7, 6, 1, 4, 2, 3},
            {4, 2, 6, 8, 5, 3, 7, 9, 1},
            {7, 1, 3, 9, 2, 4, 8, 5, 6},
            {9, 6, 1, 5, 3, 7, 2, 8, 4},
            {2, 8, 7, 4, 1, 9, 6, 3, 5},
            {3, 4, 5, 2, 8, 6, 1, 7, 9}
        };                                  */
            if (nivelAcceso >= 1) {
                int tableroPrueba[TAM][TAM] = {
                    {5, 3, 0, 0, 7, 0, 0, 0, 0},
                    {6, 0, 0, 1, 9, 5, 0, 0, 0},
                    {0, 9, 8, 0, 0, 0, 0, 6, 0},
                    {8, 0, 0, 0, 6, 0, 0, 0, 3},
                    {4, 0, 0, 8, 0, 3, 0, 0, 1},
                    {7, 0, 0, 0, 2, 0, 0, 0, 6},
                    {0, 6, 0, 0, 0, 0, 2, 8, 0},
                    {0, 0, 0, 4, 1, 9, 0, 0, 5},
                    {0, 0, 0, 0, 8, 0, 0, 7, 9}};

                limpiarTablero();
                for (int i = 0; i < TAM; i++) {
                    for (int j = 0; j < TAM; j++) {
                        MATRIZ[i][j] = tableroPrueba[i][j];
                        CELDAFIJA[i][j] = (tableroPrueba[i][j] != 0);
                    }
                }

                colorTexto("verde");
                cout << "✅ Tablero de prueba cargado exitosamente.\n";
                resetColor();
                msgPausa();
            } else {
                mostrarError("Nivel insuficiente para esta opción.");
            }
            break;
        } break;
        case 6: // [  6  ] Inyectar error lógico (repetidos)
            if (nivelAcceso >= 1) {
                // Inyectamos dos valores idénticos en la misma fila (fila 0, columnas 0 y 1)
                MATRIZ[0][0] = TAM;
                MATRIZ[0][1] = TAM;
                colorTexto("rojo");
                cout << "❌ Se inyectó un error lógico en la fila 1 (dos '9' consecutivos).\n";
                resetColor();
                msgPausa();
            } else {
                mostrarError("Nivel insuficiente para esta opción.");
            }
            break;
        case 7: // Confirmar el borrado de libres; conservar las fijas y el contexto.
            if (nivelAcceso >= 1) {
                mostrarMatriz(MATRIZ, "MATRIZ EN JUEGO");
                colorTexto("amarillo");
                cout << "\n🔒 CELDAS FIJAS (F = fija, . = libre):\n\n";
                mostrarCeldasFijas('F');
                resetColor();
                cout << "Borrar el contenido de las celdas libres.\n¿Desea continuar? (S/N): " << std::flush;
                if (!leerConfirmacionBackDoor(opcion)) {
                    if (cin.eof() || cin.bad()) {
                        resetColor();
                        return;
                    }
                    mostrarError("Respuesta inválida. Ingrese S o N.");
                    break;
                }
                if (opcion == CODIGO_SALIDA_TOTAL) {
                    if (nivelAcceso >= 2) {
                        resetColor();
                        cout << "Saliendo del BackDoor y del programa..." << endl;
                        std::exit(0);
                    } else {
                        mostrarError("Nivel insuficiente para salida total.");
                        break;
                    }
                }
                if (opcion == 'S' || opcion == 's') {
                    for (opcion = 0; opcion < TAM * TAM; ++opcion)
                        if (!CELDAFIJA[opcion / TAM][opcion % TAM])
                            MATRIZ[opcion / TAM][opcion % TAM] = 0;
                    mostrarMatriz(MATRIZ, "MATRIZ EN JUEGO");
                }
                msgPausa();
            } else {
                mostrarError("Nivel insuficiente para esta opción.");
            }
            break;
        case 8: // [ 8 ] Fijar celda por coordenada
            if (nivelAcceso >= 1) {
                int fila, columna;
                do {
                    limpiarPantalla();
                    colorTexto("cyan");
                    cout << "📌 FIJAR CELDA POR COORDENADA\n";
                    cout << "(Ingrese 0 0 para salir)\n\n";
                    resetColor();

                    mostrarMatriz(MATRIZ, "MATRIZ EN JUEGO");

                    // Mostrar matriz de celdas fijas
                    cout << "\n🔒 Estado de CELDAFIJA (celdas fijas = 1):\n\n";
                    mostrarCeldasFijas('1');

                    cout << "\nIngrese Fila (1–9): ";
                    if (!leerEntero(fila, true)) {
                        if (cin.eof() || cin.bad()) {
                            resetColor();
                            return;
                        }
                        mostrarError("Coordenadas fuera de rango.");
                        continue;
                    }
                    if (fila == CODIGO_SALIDA_TOTAL) {
                        if (nivelAcceso >= 2) {
                            resetColor();
                            cout << "Saliendo del BackDoor y del programa..." << endl;
                            std::exit(0);
                        } else {
                            mostrarError("Nivel insuficiente para salida total.");
                            break;
                        }
                    }
                    cout << "Ingrese Columna (1–9): ";
                    if (!leerEntero(columna)) {
                        if (cin.eof() || cin.bad()) {
                            resetColor();
                            return;
                        }
                        mostrarError("Coordenadas fuera de rango.");
                        continue;
                    }
                    if (columna == CODIGO_SALIDA_TOTAL) {
                        if (nivelAcceso >= 2) {
                            resetColor();
                            cout << "Saliendo del BackDoor y del programa..." << endl;
                            std::exit(0);
                        } else {
                            mostrarError("Nivel insuficiente para salida total.");
                            break;
                        }
                    }

                    if (fila == 0 && columna == 0)
                        break;

                    if (fila < 1 || fila > TAM || columna < 1 || columna > TAM) {
                        mostrarError("Coordenadas fuera de rango.");
                        continue;
                    }

                    if (CELDAFIJA[fila - 1][columna - 1]) {
                        colorTexto("amarillo");
                        cout << "\n⚠️  La celda [" << fila << "," << columna << "] ya estaba marcada como fija.\n";
                    } else {
                        if (MATRIZ[fila - 1][columna - 1] == 0) {
                            colorTexto("amarillo");
                            cout << "\n🤔 Estás fijando una celda vacía… ¿te parece lógico?\n";
                            cout << "😎 Bueno, sos el admin... así que adelante si querés.\n";

                            int confirmacion;
                            cout << "\nFijar la celda vacía.\n¿Desea continuar? (S/N): " << flush;
                            if (!leerConfirmacionBackDoor(confirmacion)) {
                                if (cin.eof() || cin.bad()) {
                                    resetColor();
                                    return;
                                }
                                mostrarError("Respuesta inválida. Ingrese S o N.");
                                continue;
                            }
                            if (confirmacion == CODIGO_SALIDA_TOTAL) {
                                if (nivelAcceso >= 2) {
                                    resetColor();
                                    cout << "Saliendo del BackDoor y del programa..." << endl;
                                    std::exit(0);
                                } else {
                                    mostrarError("Nivel insuficiente para salida total.");
                                    continue;
                                }
                            }
                            if (confirmacion == 'N') {
                                colorTexto("rojo");
                                cout << "\n❌ Operación cancelada. La celda no fue fijada.\n";
                                resetColor();
                                msgPausa();
                                continue;
                            }
                        }

                        CELDAFIJA[fila - 1][columna - 1] = true;
                        colorTexto("verde");
                        cout << "\n✅ Celda [" << fila << "," << columna << "] marcada como fija correctamente.\n";
                    }
                    resetColor();
                    msgPausa();
                } while (true);
            } else {
                mostrarError("Nivel insuficiente para esta opción.");
            }
            break;
        case 9: // [  9  ] Forzar guardado rápido
            if (nivelAcceso >= 1) {
                guardarPartidaEnArchivo();
            } else {
                mostrarError("Nivel insuficiente para esta opción.");
            }
            break;
            // NUEVO NIVEL DE ACCESO
        case 10: // [ 10  ] Editar MATRIZ manualmente
            if (nivelAcceso >= 2) {
                int fila, columna, valor;
                do {
                    limpiarPantalla();
                    colorTexto("amarillo");
                    cout << "✏️  EDICIÓN MANUAL DE MATRIZ\n";
                    cout << "(Ingrese 0 0 0 para salir)\n\n";
                    resetColor();
                    mostrarCeldasFijas('F', true);
                    cout << "Número blanco = fijo; número verde = libre; F = vacía fija; - = vacía libre.\n";
                    // Mostrar estado actual de la fila editada opcionalmente
                    cout << "Ingrese Fila (1–9): ";
                    if (!leerEntero(fila, true)) {
                        if (cin.eof() || cin.bad()) {
                            resetColor();
                            return;
                        }
                        mostrarError("Valores fuera de rango.");
                        continue;
                    }
                    if (fila == CODIGO_SALIDA_TOTAL) {
                        if (nivelAcceso >= 2) {
                            resetColor();
                            cout << "Saliendo del BackDoor y del programa..." << endl;
                            std::exit(0);
                        } else {
                            mostrarError("Nivel insuficiente para salida total.");
                            break;
                        }
                    }
                    cout << "Ingrese Columna (1–9): ";
                    if (!leerEntero(columna, true)) {
                        if (cin.eof() || cin.bad()) {
                            resetColor();
                            return;
                        }
                        mostrarError("Valores fuera de rango.");
                        continue;
                    }
                    if (columna == CODIGO_SALIDA_TOTAL) {
                        if (nivelAcceso >= 2) {
                            resetColor();
                            cout << "Saliendo del BackDoor y del programa..." << endl;
                            std::exit(0);
                        } else {
                            mostrarError("Nivel insuficiente para salida total.");
                            break;
                        }
                    }
                    cout << "Ingrese Valor (1–9 o 0 para borrar): ";
                    if (!leerEntero(valor)) {
                        if (cin.eof() || cin.bad()) {
                            resetColor();
                            return;
                        }
                        mostrarError("Valores fuera de rango.");
                        continue;
                    }
                    if (valor == CODIGO_SALIDA_TOTAL) {
                        if (nivelAcceso >= 2) {
                            resetColor();
                            cout << "Saliendo del BackDoor y del programa..." << endl;
                            std::exit(0);
                        } else {
                            mostrarError("Nivel insuficiente para salida total.");
                            break;
                        }
                    }

                    if (fila == 0 && columna == 0 && valor == 0)
                        break;

                    if (fila < 1 || fila > TAM || columna < 1 || columna > TAM || valor < 0 || valor > TAM) {
                        mostrarError("Valores fuera de rango.");
                        continue;
                    }

                    MATRIZ[fila - 1][columna - 1] = valor;

                    colorTexto("verde");
                    cout << "✅ Celda [" << fila << "," << columna << "] actualizada con valor " << valor << ".\n";
                    resetColor();
                    msgPausa();

                } while (true);
            } else {
                mostrarError("Nivel insuficiente para esta opción.");
            }
            break;
        case 11: // [ 11  ] Desfijar celda por coordenada
            if (nivelAcceso >= 2) {
                int fila, columna;
                do {
                    limpiarPantalla();
                    colorTexto("cyan");
                    cout << "✏️  DESFIJAR CELDA POR COORDENADA\n";
                    cout << "(Ingrese 0 0 para salir)\n\n";
                    resetColor();
                    mostrarMatriz(MATRIZ, "MATRIZ EN JUEGO");
                    // Mostrar matriz de celdas fijas
                    cout << "\n🔒 Estado de CELDAFIJA (celdas fijas = 1):\n\n";
                    mostrarCeldasFijas('1');
                    cout << "\nIngrese Fila (1–9): ";
                    if (!leerEntero(fila, true)) {
                        if (cin.eof() || cin.bad()) {
                            resetColor();
                            return;
                        }
                        mostrarError("Coordenadas fuera de rango.");
                        continue;
                    }
                    if (fila == CODIGO_SALIDA_TOTAL) {
                        if (nivelAcceso >= 2) {
                            resetColor();
                            cout << "Saliendo del BackDoor y del programa..." << endl;
                            std::exit(0);
                        } else {
                            mostrarError("Nivel insuficiente para salida total.");
                            break;
                        }
                    }
                    cout << "Ingrese Columna (1–9): ";
                    if (!leerEntero(columna)) {
                        if (cin.eof() || cin.bad()) {
                            resetColor();
                            return;
                        }
                        mostrarError("Coordenadas fuera de rango.");
                        continue;
                    }
                    if (columna == CODIGO_SALIDA_TOTAL) {
                        if (nivelAcceso >= 2) {
                            resetColor();
                            cout << "Saliendo del BackDoor y del programa..." << endl;
                            std::exit(0);
                        } else {
                            mostrarError("Nivel insuficiente para salida total.");
                            break;
                        }
                    }
                    if (fila == 0 && columna == 0)
                        break;
                    if (fila < 1 || fila > TAM || columna < 1 || columna > TAM) {
                        mostrarError("Coordenadas fuera de rango.");
                        continue;
                    }
                    if (CELDAFIJA[fila - 1][columna - 1]) {
                        CELDAFIJA[fila - 1][columna - 1] = false;
                        colorTexto("verde");
                        cout << "\n✅ La celda [" << fila << "," << columna << "] ha sido desfijada.\n";
                    } else {
                        colorTexto("amarillo");
                        cout << "\n⚠️  La celda [" << fila << "," << columna << "] no estaba marcada como fija.\n";
                    }
                    resetColor();
                    msgPausa();
                } while (true);
            } else {
                mostrarError("Nivel insuficiente para esta opción.");
            }
            break;
        case 12: // [ 12  ] Quitar todas las CELDAFIJA
            if (nivelAcceso >= 2) {
                int opcion;
                do {
                    limpiarPantalla();
                    colorTexto("cyan");
                    cout << "🧹 QUITAR TODAS LAS CELDAS FIJAS\n";
                    cout << "(S = SÍ / N = NO / 2 = SALIR)\n\n";
                    resetColor();

                    mostrarMatriz(MATRIZ, "MATRIZ EN JUEGO");

                    // Mostrar matriz de celdas fijas
                    cout << "\n🔒 Estado de CELDAFIJA (celdas fijas = 1):\n\n";
                    mostrarCeldasFijas('1');

                    cout << "\nDesfijar todas las celdas del tablero.\n[2 = Salir]\n";
                    cout << "¿Desea continuar? (S/N): " << flush;
                    /////////// VER ESTA VARIABLE SI LA CAMBIAMOS O SI SE PISA CON LA DEL MENÚ
                    if (!leerConfirmacionBackDoor(opcion, true)) {
                        if (cin.eof() || cin.bad()) {
                            resetColor();
                            return;
                        }
                        mostrarError("Respuesta inválida. Ingrese S o N, o 2 para salir.");
                        break;
                    }
                    if (opcion == CODIGO_SALIDA_TOTAL) {
                        if (nivelAcceso >= 2) {
                            resetColor();
                            cout << "Saliendo del BackDoor y del programa..." << endl;
                            std::exit(0);
                        } else {
                            mostrarError("Nivel insuficiente para salida total.");
                            break;
                        }
                    }

                    if (opcion == 2)
                        break;

                    if (opcion == 'S') {
                        for (int f = CODIGO_SALIR_MENU; f < TAM; f++)
                            for (int c = CODIGO_SALIR_MENU; c < TAM; c++)
                                CELDAFIJA[f][c] = false;

                        colorTexto("verde");
                        cout << "\n✅ Todas las celdas fijas fueron desmarcadas exitosamente.\n";
                    } else if (opcion == 'N') {
                        colorTexto("amarillo");
                        cout << "\n⚠️  Operación cancelada por el usuario.\n";
                    } else {
                        mostrarError("Respuesta inválida. Ingrese S o N, o 2 para salir.");
                        continue;
                    }

                    resetColor();
                    msgPausa();

                } while (false);
            } else {
                mostrarError("Nivel insuficiente para esta opción.");
            }
            break;
        case 13: // [ 13 ] Borrar tablero completo (hard reset)
            if (nivelAcceso >= 2) {
                int opcion = -1;
                limpiarPantalla();
                colorTexto("rojo");
                cout << "💣 HARD RESET: BORRAR TABLERO COMPLETO\n\n";
                resetColor();

                mostrarMatriz(MATRIZ, "MATRIZ EN JUEGO");

                colorTexto("rojo");
                cout << "\n⚠️  Se reiniciará el contexto de la partida en memoria: tablero, solución, celdas fijas, permisos, dificultad, intentos y tiempos. No se borrarán partidas guardadas ni rankings.\n";
                cout << "¿Desea continuar? (S/N): " << flush;
                ////////// VER SI ESTAS VARIABLES SE PISAN CON LAS DEL MENÚ
                if (!leerConfirmacionBackDoor(opcion)) {
                    if (cin.eof() || cin.bad()) {
                        resetColor();
                        return;
                    }
                    mostrarError("Respuesta inválida. Ingrese S o N.");
                    break;
                }
                if (opcion == CODIGO_SALIDA_TOTAL) {
                    if (nivelAcceso >= 2) {
                        resetColor();
                        cout << "Saliendo del BackDoor y del programa..." << endl;
                        std::exit(0);
                    } else {
                        mostrarError("Nivel insuficiente para salida total.");
                        break;
                    }
                }
                if (opcion == 'S') {
                    limpiarTablero();

                    colorTexto("verde");
                    cout << "\n✅ Reinicio total realizado exitosamente.\n";
                } else {
                    colorTexto("amarillo");
                    cout << "\n🚫 Operación cancelada por el usuario.\n";
                }

                resetColor();
                msgPausa();
            } else {
                mostrarError("Nivel insuficiente para esta opción.");
            }
            break;
        case 14: // [ 14  ] Asignar puntaje manual                         [EN DESARROLLO]
            break;
        case 15: // [ 15  ] Borrar rankings; la consulta se realiza en el menu principal [4].
            if (nivelAcceso >= 2)
            {
                // Confirmar el borrado solo despues de validar el permiso.
                {
                    // desde aquí: confirmar y resetear mejores tiempos
                    int opcion = 0;
                    do {
                        cout << "\nBorrar los mejores tiempos.\n¿Desea continuar? (S/N): ";
                        if (!leerConfirmacionBackDoor(opcion)) {
                            if (cin.eof() || cin.bad()) {
                                resetColor();
                                return;
                            }
                            opcion = 0;
                            mostrarError("Opción inválida, ingrese 's' o 'n'.");
                            continue;
                        }
                        if (opcion == CODIGO_SALIDA_TOTAL) {
                            if (nivelAcceso >= 2) {
                                resetColor();
                                cout << "Saliendo del BackDoor y del programa..." << endl;
                                std::exit(0);
                            } else {
                                mostrarError("Nivel insuficiente para salida total.");
                                return;
                            }
                        }
                        opcion = tolower(opcion);
                        if (opcion != 's' && opcion != 'n') {
                            mostrarError("Opción inválida, ingrese 's' o 'n'.");
                        }
                    } while (opcion != 's' && opcion != 'n');

                    if (opcion == 's') {
                        if (resetScores())
                            mostrarError("🏁 Mejores tiempos borrados.");
                    } else {
                        mostrarError("Acción de borrado cancelada.");
                    }
                }
                resetColor();
                return;
            }
            else
            {
                mostrarError("Nivel insuficiente para esta opción.");
            }
            break;
        case 16: // [ 16  ] Exportar datos a CSV
            exportarMatrizACSV();
            break;
        case 17: // Mostrar Matriz Resuelta (nivel >= 2)
            if (nivelAcceso >= 2) {

                mostrarMatriz(SOLUCION, "SOLUCIÓN DEL TABLERO");
                msgPausa();
            } else {
                mostrarError("Nivel insuficiente para esta opción.");
            }
            break;
        case 18: // Habilitar permisos administrativos para pruebas ([2] y [8]).
            if (nivelAcceso >= 1)
            {
                while (!cin.eof() && !cin.bad()) {
                    limpiarPantalla();
                    colorTexto("verde");
                    cout << "========================================\n";
                    cout << "       PERMISOS ADMINISTRATIVOS\n";
                    cout << "========================================\n";
                    cout << "[ 1 ] Ingreso a tablero resuelto    ";
                    colorTexto(MODO_PRUEBAS_HABILITADO ? "verde" : "rojo");
                    cout << (MODO_PRUEBAS_HABILITADO ? "ACTIVO" : "INACTIVO") << "\n";
                    resetColor();
                    colorTexto("verde");
                    cout << "[ 2 ] Resolución automática         ";
                    colorTexto(RESOLUCION_AUTOMATICA_HABILITADA ? "verde" : "rojo");
                    cout << (RESOLUCION_AUTOMATICA_HABILITADA ? "ACTIVO" : "INACTIVO") << "\n";
                    resetColor();
                    colorTexto("verde");
                    cout << "[ 3 ] Administrar ambos permisos\n";
                    cout << "[ 0 ] Volver al BackDoor\n";
                    cout << "========================================\n";
                    cout << "Seleccione una opción: " << std::flush;

                    if (!leerEntero(opcion)) {
                        if (cin.eof() || cin.bad()) {
                            resetColor();
                            return;
                        }
                        mostrarError("Opción inválida. Use 0, 1, 2 o 3.");
                        continue;
                    }
                    if (opcion == CODIGO_SALIDA_TOTAL) {
                        if (nivelAcceso >= 2) {
                            resetColor();
                            cout << "Saliendo del BackDoor y del programa..." << endl;
                            std::exit(0);
                        } else {
                            mostrarError("Nivel insuficiente para salida total.");
                            continue;
                        }
                    }
                    if (opcion < 0 || opcion > 3) {
                        mostrarError("Opción inválida. Use 0, 1, 2 o 3.");
                        continue;
                    }
                    if (opcion == CODIGO_SALIR_MENU) {
                        resetColor();
                        break;
                    }

                    if (opcion == 1 || opcion == 2) {
                        cout << (opcion == 1 ? "Ingreso a tablero resuelto\n" : "Resolución automática\n");
                        if (!administrarPermisoAdministrativo(
                                opcion == 1 ? MODO_PRUEBAS_HABILITADO : RESOLUCION_AUTOMATICA_HABILITADA, opcion, nivelAcceso)) {
                            resetColor();
                            return;
                        }
                    }
                    else { // Administracion conjunta explicita aprobada.
                        while (!cin.eof() && !cin.bad()) {
                            colorTexto("verde");
                            cout << "========================================\n";
                            cout << "       ADMINISTRACIÓN CONJUNTA\n";
                            cout << "========================================\n";
                            cout << "[ 1 ] Habilitar ambos permisos\n";
                            cout << "[ 2 ] Deshabilitar ambos permisos\n";
                            cout << "[ 0 ] Volver a permisos\n";
                            cout << "========================================\n";
                            resetColor();
                            cout << "Conceder permisos no modifica el estado de la partida.\n";
                            cout << "Seleccione una opción: " << std::flush;
                            if (!leerEntero(opcion)) {
                                if (cin.eof() || cin.bad()) {
                                    resetColor();
                                    return;
                                }
                                mostrarError("Opción inválida. Use 0, 1 o 2.");
                                continue;
                            }
                            if (opcion == CODIGO_SALIDA_TOTAL) {
                                if (nivelAcceso >= 2) {
                                    resetColor();
                                    cout << "Saliendo del BackDoor y del programa..." << endl;
                                    std::exit(0);
                                } else {
                                    mostrarError("Nivel insuficiente para salida total.");
                                    continue;
                                }
                            }
                            if (opcion < 0 || opcion > 2) {
                                mostrarError("Opción inválida. Use 0, 1 o 2.");
                                continue;
                            }
                            if (opcion == CODIGO_SALIR_MENU)
                                break;
                            if (opcion == 1) {
                                MODO_PRUEBAS_HABILITADO = true;
                                RESOLUCION_AUTOMATICA_HABILITADA = true;
                                cout << "Ambos permisos habilitados; partida conservada.\n";
                            } else {
                                MODO_PRUEBAS_HABILITADO = false;
                                RESOLUCION_AUTOMATICA_HABILITADA = false;
                                cout << "Ambos permisos deshabilitados.\n";
                            }
                            break;
                        }
                        if (opcion == CODIGO_SALIR_MENU)
                            continue;
                    }
                    resetColor();
                    msgPausa();
                }
            }
            else
            {
                mostrarError("Nivel insuficiente para esta opción.");
            }
            break;
        case 19: // Reservado: futura eliminacion individual de puntajes; opcion oculta.
            break;
        case 20: // [ 20  ] Fijar celdas actuales como fijas
            if (nivelAcceso >= 2)
            {
                if (hayCeldasFijas()) {
                    mostrarCeldasFijas('F', true);
                    cout << "Número blanco = fijo; número verde = libre; F = vacía fija; - = vacía libre.\n";
                    bool hayPendientes = false;
                    for (int fila = 0; fila < TAM && !hayPendientes; ++fila)
                        for (int columna = 0; columna < TAM; ++columna)
                            if (MATRIZ[fila][columna] != 0 && !CELDAFIJA[fila][columna]) {
                                hayPendientes = true;
                                break;
                            }
                    if (!hayPendientes) {
                        cout << "Todas las celdas con números ya están fijadas.\n";
                        msgPausa();
                        break;
                    }
                    cout << "Ya existen celdas fijas. Se conservarán y se fijarán las restantes que contengan números.\n";
                    cout << "¿Desea continuar? (S/N): " << flush;
                    if (!leerConfirmacionBackDoor(opcion)) {
                        if (cin.eof() || cin.bad()) {
                            resetColor();
                            return;
                        }
                        mostrarError("Respuesta inválida. Ingrese S o N.");
                        break;
                    }
                    if (opcion == CODIGO_SALIDA_TOTAL) {
                        resetColor();
                        cout << "Saliendo del BackDoor y del programa..." << endl;
                        std::exit(0);
                    }
                    if (opcion == 'N')
                        break;
                }
                fijarCeldasActuales();
            }
            else
            {
                mostrarError("Nivel insuficiente para esta opción.");
            }
            break;
        default:
            mostrarError("Función aún en desarrollo o no implementada.");
            break;
        }
    }
    resetColor();
}

int validarNivelDeAcceso() {
    if (cin.eof() || cin.bad()) {
        resetColor();
        return -1;
    }
    limpiarPantalla();
    colorTexto("verde");
    cout << "Validación de ingreso de SuperUsuario: " << endl;
    cout << "Contraseña: ";
    colorTexto("rojo");

    int clave = 0;
    if (!leerEntero(clave)) {
        if (cin.eof() || cin.bad()) {
            resetColor();
            return -1;
        }
        clave = 0;
    }

    if (clave != 0 && clave == CLAVE_NIVEL_2) {
        colorTexto("verde");
        cout << "✅ Acceso concedido como SuperUsuario.\n";
        msgPausa();
        if (cin.eof() || cin.fail()) {
            resetColor();
            return -1;
        }
        return 2;
    }

    colorTexto("rojo");
    cout << "❌ Acceso denegado.\n";
    resetColor();
    msgPausa();
    return -1;
}

static bool administrarPermisoAdministrativo(bool& permiso, int& respuesta, int nivelAcceso)
{
    if (cin.eof() || cin.bad())
        return false;
    if (!permiso) {
        permiso = true;
        cout << "Permiso habilitado.\n";
        return true;
    }
    while (!cin.eof() && !cin.bad()) {
        cout << "El permiso ya se encuentra habilitado.\n";
        cout << "Deshabilitar el permiso seleccionado.\n¿Desea continuar? (S/N): " << std::flush;
        if (!leerConfirmacionBackDoor(respuesta)) {
            if (cin.eof() || cin.bad())
                return false;
            mostrarError("Respuesta inválida. Ingrese S o N.");
            continue;
        }
        if (respuesta == CODIGO_SALIDA_TOTAL) {
            if (nivelAcceso >= 2) {
                resetColor();
                cout << "Saliendo del BackDoor y del programa..." << endl;
                std::exit(0);
            } else {
                mostrarError("Nivel insuficiente para salida total.");
                continue;
            }
        }
        if (respuesta == 'S' || respuesta == 's')
            permiso = false;
        cout << (permiso ? "El permiso permanece habilitado.\n" : "Permiso deshabilitado.\n");
        return true;
    }
    return false;
}


// Lee S/N o 100 completo; solo [12] habilita la salida independiente 2.
static bool leerConfirmacionBackDoor(int& respuesta, bool permitirSalida) {
    if (std::cin.eof() || std::cin.bad())
        return false;

    std::string entrada;
    if (!(std::cin >> entrada) || std::cin.eof() || std::cin.bad())
        return false;
    while (std::cin.peek() == ' ' || std::cin.peek() == '\t' ||
           std::cin.peek() == '\r')
        std::cin.get();
    if (std::cin.eof() || std::cin.bad())
        return false;
    if (std::cin.peek() != '\n') {
        std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
        return false;
    }
    std::cin.get();

    if (entrada == "S" || entrada == "s")
        respuesta = 'S';
    else if (entrada == "N" || entrada == "n")
        respuesta = 'N';
    else if (permitirSalida && entrada == "2")
        respuesta = 2;
    else if (entrada == "100")
        respuesta = CODIGO_SALIDA_TOTAL;
    else
        return false;
    return true;
}
