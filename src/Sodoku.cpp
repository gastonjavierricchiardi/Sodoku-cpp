// Cambiar la versión es desde: SODOKU.H VARIABLE VERSION
// Sudoku C++ v:0.9.4
// #include <algorithm> // para random_shuffle
#include <algorithm>
#include <climits>
#include <chrono> // Para calcular el tiempo
// #include <cstdlib>   // exit() está aquí, sin importar el sistema y srand, rand
#include <cctype>  // std::toupper
#include <cstring> // para strlen, strncpy
#include <ctime>   // time
#include <filesystem>
#include <fstream>
#include <iomanip>
#include <iostream> // cout, endl
#include <limits>   // para numeric_limits
#include <sstream>
#include <string>
#include <thread> // sleep_for
// **************************************************************
#include <unistd.h> // solo en Linux (SOLO PRUEBA DE TIEMPO)
// **************************************************************
#include <vector>
using namespace std;

// ********** Dependencias de archivos separados. **********
#include "Sodoku.h"     // resolverSudoku, mostrarMatriz, TAM
#include "archivos.h"   // usa guardar/cargar/mostrarError/scores
#include "backdoor.h"   // Se usa para el BackDoor
#include "constantes.h" // para FECHA_VERSION, HORA_VERSION, VERSION
#include "pantalla.h"
#include "varios.h" // usa colorTexto, MSGPAUSA, etc.
// ─── Plataforma Windows ───
// ___ Tema windows:
#ifdef _WIN32
// Para consola UTF-8
extern "C" __declspec(dllimport) int __stdcall SetConsoleOutputCP(unsigned int);
extern "C" __declspec(dllimport) int __stdcall SetConsoleCP(unsigned int);
#define CP_UTF8 65001
#include <windows.h> // Sleep(), SetConsoleOutputCP, SetConsoleCP
#else
// Para sleep_for en Linux/macOS
#include <chrono>
#include <thread>
#endif

// Matrices y Variables GLOBALES
char MASCARA[TAM][TAM];
int MATRIZ[TAM][TAM] = {0};
bool CELDAFIJA[TAM][TAM] = {false};
int SOLUCION[TAM][TAM];
char CARACTERPAUSA = 'X';            // Caracter para pausa, se puede cambiar
int endGame = MAX_INTENTOS_FALLIDOS; // Número de intentos fallidos para terminar el juego
bool partidaEnCurso = false;         // Flag para saber si hay una partida suspendida
int nivelCargado = -1;               // Flag para saber si hay una partida suspendida
bool SODOKU_RESUELTO = false;        // Cierre por resolucion, distinto de la completitud del tablero.
bool modoPruebasHabilitado = false;
bool modoCompetitivo = false; // Contexto del tablero, independiente del menu activo.
bool resolucionAutomaticaHabilitada = false; // Permiso de un intento confirmado de [8] competitivo.
int intentosFallidos = 0;            // Contador de intentos fallidos que tambien se usa para grabar el Game Over
// Tema acumulador de tiempo de sesión
time_t tsSesionInicio = 0;
long duracionAcumulada = 0;

// Definición de funciones
//---------------------------------------------------------------------------------------
// Que comience el juego
void limpiarTablero() {
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++) {
            MATRIZ[i][j] = 0;
            SOLUCION[i][j] = 0;
            CELDAFIJA[i][j] = false;
        }
    limpiarMascara(MASCARA);
    modoCompetitivo = false;
    partidaEnCurso = false;
    SODOKU_RESUELTO = false;
    modoPruebasHabilitado = false;
    resolucionAutomaticaHabilitada = false;
    nivelCargado = -1;
    intentosFallidos = 0;
    tsSesionInicio = 0;
    duracionAcumulada = 0;
}
//---------------------------------------------------------------------------------------
void generarMascara(int fila, int columna, char mascara[TAM][TAM]) {
    limpiarMascara(mascara);
    for (int j = 0; j < TAM; j++)
        mascara[fila - 1][j] = '%';
    for (int i = 0; i < TAM; i++)
        mascara[i][columna - 1] = '%';
    mascara[fila - 1][columna - 1] = '?';
}
//---------------------------------------------------------------------------------------
void mostrarMatriz(int matriz[TAM][TAM], std::string titulo) {
    colorTexto("amarillo");
    cout << "📋 " << titulo << ":\n\n";

    // Encabezado de columnas
    cout << "     ";
    for (int col = 0; col < TAM; col++)
        cout << " " << col + 1 << " ";
    cout << "\n    ---------------------------\n";

    for (int fila = 0; fila < TAM; fila++) {
        cout << " " << fila + 1 << " |";
        for (int col = 0; col < TAM; col++) {
            int val = matriz[fila][col];
            if (val == 0)
                cout << " . ";
            else
                cout << " " << val << " ";
        }
        cout << "\n";
    }

    resetColor();
}
//---------------------------------------------------------------------------------------
void generarMascaraCompletaPausa(char CARACTERPAUSA) {
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            MASCARA[i][j] = CARACTERPAUSA;
}
//---------------------------------------------------------------------------------------
void DibujarPantalla() {
    cout << "     1 2 3   4 5 6   7 8 9" << endl;
    cout << "   +-------+-------+-------+" << endl;
    for (int i = 0; i < TAM; i++) {
        cout << " " << i + 1 << " |";
        for (int j = 0; j < TAM; j++) {
            char celda = MATRIZ[i][j] ? '0' + MATRIZ[i][j] : (CELDAFIJA[i][j] ? 'F' : MASCARA[i][j]);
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
}
//---------------------------------------------------------------------------------------
// Jugabilidad:

void modoIngresoManual() {
    bool seguir = true;

    while (seguir && !cin.eof() && !cin.bad()) {
        limpiarPantalla();
        autor();
        DibujarPantalla();
        cout << "Cero (0) en cualquier momento para salir." << endl;
        // NUEVO BLOQUE:
        // ─── Inicio de refactor R-01 ───
        int fila, columna, valor;
        IngresoStatus status = procesarIngresoUsuario(fila, columna, valor);
        switch (status) {
        case IngresoStatus::OK:
            // Colocar valor y chequeo de agotamiento
            MATRIZ[fila - 1][columna - 1] = valor;
            if (!modoCompetitivo)
                SODOKU_RESUELTO = false;
            if (cantidadRestante(valor) == 0) {
                colorTexto("rojo");
                cout << "💥 ¡Atención! El número " << valor << " ha sido agotado. Ya no podrá ser ingresado nuevamente." << endl;
                resetColor();
                MSGPAUSA();
            }
            limpiarMascara(MASCARA);
            break;
        case IngresoStatus::BACKDOOR: {
            int nivelBD = validarNivelDeAcceso();
            if (nivelBD != -1)
                subMenuBackDoor(nivelBD);
            limpiarMascara(MASCARA);
            continue;
        }
        case IngresoStatus::CANCELAR:
            limpiarMascara(MASCARA);
            continue;
        case IngresoStatus::ERROR_SALIR:
            limpiarMascara(MASCARA);
            return;
        }
        // ─── Fin de refactor R-01 ───
        limpiarMascara(MASCARA);
    }
}

int seleccionarDificultad() {
    int opcion = -1;

    do {
        colorTexto("verde");
        std::cout << "\n🎮 SELECCION DE DIFICULTAD\n\n";
        resetColor();

        colorTexto("cyan");
        std::cout << "[1] Facil\n";
        std::cout << "[2] Media\n";
        std::cout << "[3] Dificil\n";
        std::cout << "[0] Cancelar\n";
        resetColor();

        std::cout << "\n>> ";
        if (!leerEntero(opcion)) {
            if (std::cin.eof() || std::cin.bad())
                return CODIGO_SALIR_MENU;
            mostrarError("Entrada no valida. Ingrese 1, 2, 3 o 0 para cancelar.");
            opcion = -1;
            continue;
        }

        // 0 => cancelar (coherente con CODIGO_SALIR_MENU)
        if (opcion == CODIGO_SALIR_MENU) {
            return CODIGO_SALIR_MENU; // 0
        }

        if (opcion < 1 || opcion > 3) {
            mostrarError("Opcion fuera de rango. Ingrese 1, 2, 3 o 0 para cancelar.");
            opcion = -1;
        }

    } while (opcion < 1 || opcion > 3);

    // DEVOLVER 1..3 (NO restar 1 aca)
    return opcion;
}

// Iniciar Juego
void iniciarJuego() {
    limpiarPantalla();
    colorTexto("verde");
    std::cout << "\n🎮 INICIO DEL JUEGO – MODO COMPETITIVO\n\n";
    resetColor();

    int opcion = seleccionarDificultad();
    if (opcion == CODIGO_SALIR_MENU)
        return;
    int nivelIndex = opcion - 1;
    std::cout << "\nDificultad seleccionada: "
              << (nivelIndex == 0 ? "FACIL" : nivelIndex == 1 ? "MEDIA"
                  : nivelIndex == 2 ? "DIFICIL" : "DESCONOCIDA") << std::endl;
    if (!generarTableroAleatorio(nivelIndex))
        return;

    // Publicar el nuevo contexto solo despues de generar correctamente.
    nivelCargado = nivelIndex;
    intentosFallidos = 0;
    tsSesionInicio = 0;
    duracionAcumulada = 0;
    modoCompetitivo = true;
    partidaEnCurso = true;
    SODOKU_RESUELTO = false;
    modoPruebasHabilitado = false;
    resolucionAutomaticaHabilitada = false;
    limpiarMascara(MASCARA);
    fijarCeldasActuales();
    jugarPartida(nivelIndex);
}

//---------------------------------------------------------------------------------------
// Funcion principal del juego COMPETITIVO
void jugarPartida(int nivel) {
    if (cin.eof() || cin.bad()) {
        limpiarMascara(MASCARA);
        resetColor();
        return;
    }
    if (!modoCompetitivo || !partidaEnCurso || SODOKU_RESUELTO ||
        nivel < 0 || nivel > 2 || nivel != nivelCargado) {
        if (!cin.eof() && !cin.bad())
            mostrarError("No hay una partida competitiva abierta con ese nivel.");
        return;
    }
    limpiarPantalla();

    string nombreDificultad;
    switch (nivel) {
    case 0:
        nombreDificultad = "Fácil";
        break;
    case 1:
        nombreDificultad = "Media";
        break;
    case 2:
        nombreDificultad = "Difícil";
        break;
    default:
        nombreDificultad = "Desconocida";
        break;
    }

    colorTexto("cyan");
    cout << "📘 Nivel seleccionado: " << nombreDificultad << " (" << nivel << ")" << endl;
    resetColor();

    // Tiempo de la ultima sesion; el total solo contiene segmentos ya cerrados.
    time_t tiempoInicio = time(nullptr);
    tm* inicioLocal = localtime(&tiempoInicio);
    if (tiempoInicio == static_cast<time_t>(-1) || !inicioLocal ||
        inicioLocal->tm_year < -1899 || inicioLocal->tm_year > 8099) {
        mostrarError("No se pudo obtener la hora de inicio.");
        return;
    }
    tm inicio = *inicioLocal;
    tsSesionInicio = tiempoInicio;
    duracionAcumulada = (std::max)(0L, (std::min)(duracionAcumulada, static_cast<long>(INT_MAX)));
    int numerosAgotados = 0;
    int fila, columna, valor;
    bool seguir = true;
    while (seguir) {
        if (cin.eof() || cin.bad()) {
            limpiarMascara(MASCARA);
            double segundosSesion = difftime(time(nullptr), tsSesionInicio);
            if (segundosSesion > 0) {
                if (segundosSesion >= INT_MAX - duracionAcumulada)
                    duracionAcumulada = INT_MAX;
                else
                    duracionAcumulada += static_cast<long>(segundosSesion);
            }
            tsSesionInicio = 0;
            resetColor();
            return;
        }
        limpiarPantalla();
        autor();
        DibujarPantalla();
        numerosAgotados = 0;
        for (fila = 1; fila <= TAM; ++fila)
            if (numeroAgotadoGlobal(fila))
                ++numerosAgotados;
        bool completo = true;

        // GAME OVER
        if (endGame > 0 && intentosFallidos >= endGame) {
            cout << "❌ Intentos fallidos: " << intentosFallidos
                 << "   |   🔢 Números agotados: " << numerosAgotados << endl
                 << endl;

            colorTexto("rojo");
            cout << "JUEGO TERMINADO" << endl;
            resetColor();

            // resumen de sesion
            time_t tiempoFin = time(nullptr);
            if (tiempoFin == static_cast<time_t>(-1))
                tiempoFin = tiempoInicio;
            tm fin = inicio;
            if (tm* finLocal = localtime(&tiempoFin)) {
                if (finLocal->tm_year >= -1899 && finLocal->tm_year <= 8099)
                    fin = *finLocal;
            }
            double segundosSesion = difftime(tiempoFin, tsSesionInicio);
            if (segundosSesion > 0) {
                if (segundosSesion >= INT_MAX - duracionAcumulada)
                    duracionAcumulada = INT_MAX;
                else
                    duracionAcumulada += static_cast<long>(segundosSesion);
            }
            tsSesionInicio = 0;
            int duracion = static_cast<int>(duracionAcumulada);
            int minutos = duracion / 60, segundos = duracion % 60;
            char horaInicioStr[9], horaFinStr[9];
            strftime(horaInicioStr, sizeof(horaInicioStr), "%H:%M:%S", &inicio);
            strftime(horaFinStr, sizeof(horaFinStr), "%H:%M:%S", &fin);

            colorTexto("cyan");
            cout << "\n⏱️ Hora de inicio  : " << horaInicioStr << endl;
            cout << "⏱️ Hora de fin     : " << horaFinStr << endl;
            cout << "⏱️ Duración total  : " << minutos << " min " << segundos << " seg." << endl;
            cout << "🔢 Números agotados  : " << numerosAgotados << endl;
            cout << "❌ Intentos fallidos : " << intentosFallidos << endl;
            resetColor();

            partidaEnCurso = false;
            MSGPAUSA();
            break;
        }

        cout << "❌ Intentos fallidos: " << intentosFallidos
             << "   |   🔢 Números agotados: " << numerosAgotados << endl
             << endl;
        cout << "Cero (0) en cualquier momento para salir." << endl;

        time_t tiempoFin = tiempoInicio;
        IngresoStatus status = procesarIngresoUsuario(fila, columna, valor);
        switch (status) {
        case IngresoStatus::OK: {
            // 🔒 nunca escribir en celdas fijas
            if (CELDAFIJA[fila - 1][columna - 1]) {
                mostrarError("Celda fija: no se puede modificar.");
                limpiarMascara(MASCARA);
                continue;
            }

            // escribir valor
            MATRIZ[fila - 1][columna - 1] = valor;

            // Comprobar antes de la pausa del numero agotado.
            for (int i = 0; i < TAM && completo; ++i) {
                for (int j = 0; j < TAM; ++j) {
                    if (MATRIZ[i][j] != SOLUCION[i][j]) {
                        completo = false;
                        break;
                    }
                }
            }
            if (completo) {
                tiempoFin = time(nullptr);
                if (tiempoFin == static_cast<time_t>(-1))
                    tiempoFin = tiempoInicio;
                double segundosSesion = difftime(tiempoFin, tsSesionInicio);
                if (segundosSesion > 0) {
                    if (segundosSesion >= INT_MAX - duracionAcumulada)
                        duracionAcumulada = INT_MAX;
                    else
                        duracionAcumulada += static_cast<long>(segundosSesion);
                }
                tsSesionInicio = 0;
            }

            if (cantidadRestante(valor) == 0) {
                colorTexto("rojo");
                cout << "💥 ¡Atención! El número " << valor << " ha sido agotado." << endl;
                resetColor();
                MSGPAUSA();
            }
            limpiarMascara(MASCARA);
            break;
        }
        case IngresoStatus::BACKDOOR: {
            int nivelBD = validarNivelDeAcceso();
            if (nivelBD != -1)
                subMenuBackDoor(nivelBD);
            limpiarMascara(MASCARA);
            if (!modoCompetitivo || !partidaEnCurso)
                return;
            continue;
        }
        case IngresoStatus::CANCELAR:
            limpiarMascara(MASCARA);
            continue;
        case IngresoStatus::ERROR_SALIR: {
            double segundosSesion = difftime(time(nullptr), tsSesionInicio);
            if (segundosSesion > 0) {
                if (segundosSesion >= INT_MAX - duracionAcumulada)
                    duracionAcumulada = INT_MAX;
                else
                    duracionAcumulada += static_cast<long>(segundosSesion);
            }
            tsSesionInicio = 0;
            seguir = false;
            return;
        }
        }

        numerosAgotados = 0;
        for (fila = 1; fila <= TAM; ++fila)
            if (numeroAgotadoGlobal(fila))
                ++numerosAgotados;

        if (completo) {
            colorTexto("verde");
            cout << "🎉 ¡Felicitaciones! Completaste el Sudoku." << endl;
            resetColor();

            tm fin = inicio;
            if (tm* finLocal = localtime(&tiempoFin)) {
                if (finLocal->tm_year >= -1899 && finLocal->tm_year <= 8099)
                    fin = *finLocal;
            }
            int duracion = static_cast<int>(duracionAcumulada);
            int minutos = duracion / 60, segundos = duracion % 60;
            char horaInicioStr[9], horaFinStr[9];
            strftime(horaInicioStr, sizeof(horaInicioStr), "%H:%M:%S", &inicio);
            strftime(horaFinStr, sizeof(horaFinStr), "%H:%M:%S", &fin);

            colorTexto("cyan");
            cout << "\n⏱️ Hora de inicio  : " << horaInicioStr << endl;
            cout << "⏱️ Hora de fin     : " << horaFinStr << endl;
            cout << "⏱️ Duración total  : " << minutos << " min " << segundos << " seg." << endl;
            cout << "🔢 Números agotados  : " << numerosAgotados << endl;
            cout << "❌ Intentos fallidos : " << intentosFallidos << endl;
            resetColor();

            partidaEnCurso = false;
            SODOKU_RESUELTO = true;

            // (scores retro)  —— sin cambios
            char inic[4];
            std::string iniciales;
            do {
                cout << "Ingresá tus 3 iniciales (A–Z, 0–9): ";
                if (!(std::cin >> iniciales) || std::cin.eof() || std::cin.bad())
                    return;
                while (std::cin.peek() == ' ' || std::cin.peek() == '\t' || std::cin.peek() == '\r')
                    std::cin.get();
                if (std::cin.eof() || std::cin.bad())
                    return;
                if (std::cin.peek() != '\n') {
                    std::cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                    iniciales.clear();
                } else {
                    std::cin.get();
                }
                if (std::cin.eof() || std::cin.bad())
                    return;
            } while (iniciales.size() != 3 ||
                     iniciales.find_first_not_of("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789") != std::string::npos);
            for (int k = 0; k < 3; ++k)
                inic[k] = std::toupper(static_cast<unsigned char>(iniciales[k]));
            inic[3] = '\0';

            ScoreEntry nueva;
            strncpy(nueva.iniciales, inic, 4);
            nueva.nivel = nivel;
            nueva.erroresFallidos = intentosFallidos;
            nueva.duracionSegundos = duracion;
            nueva.erroresPermitidos = endGame;
            strftime(nueva.timestamp, sizeof(nueva.timestamp), "%Y%m%d-%H%M%S", &fin);
            cargarScores();
            ScoreEntry scoresAnteriores[3][5];
            std::memcpy(scoresAnteriores, scores, sizeof(scores));
            actualizarScores(nueva);
            if (!guardarScores()) {
                std::memcpy(scores, scoresAnteriores, sizeof(scores));
                return;
            }
            mostrarScores(nivel);

            MSGPAUSA();
            break;
        }
    }
}
//---------------------------------------------------------------------------------------
//---------------------------------------------------------------------------------------
//---------------------------------------------------------------------------------------
//---------------------------------------------------------------------------------------
//---------------------------------------------------------------------------------------
// Validaciones
//---------------------------------------------------------------------------------------
//---------------------------------------------------------------------------------------
//---------------------------------------------------------------------------------------
//---------------------------------------------------------------------------------------
//---------------------------------------------------------------------------------------
bool validaHorizontal(int matriz[TAM][TAM], int fila, int valor) {
    for (int j = 0; j < TAM; j++) {
        if (matriz[fila][j] == valor)
            return false;
    }
    return true;
}
//---------------------------------------------------------------------------------------
bool validaVertical(int matriz[TAM][TAM], int columna, int valor) {
    for (int i = 0; i < TAM; i++) {
        if (matriz[i][columna] == valor)
            return false;
    }
    return true;
}
//---------------------------------------------------------------------------------------
bool validaRecuadro(int matriz[TAM][TAM], int fila, int columna, int valor) {
    int filaInicio = (fila / 3) * 3;
    int columnaInicio = (columna / 3) * 3;
    for (int i = filaInicio; i < filaInicio + 3; i++) {
        for (int j = columnaInicio; j < columnaInicio + 3; j++) {
            if (matriz[i][j] == valor)
                return false;
        }
    }
    return true;
}
//---------------------------------------------------------------------------------------
void fijarCeldasActuales() {
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            if (MATRIZ[i][j] != 0)
                CELDAFIJA[i][j] = true;

    mostrarError("Celdas actuales fijadas correctamente.");
}
//---------------------------------------------------------------------------------------
bool hayCeldasFijas() {
    for (int i = 0; i < TAM; i++)
        for (int j = 0; j < TAM; j++)
            if (CELDAFIJA[i][j])
                return true;
    return false;
}
//---------------------------------------------------------------------------------------
bool numeroAgotadoGlobal(int numero) {
    int contador = 0;
    for (int fila = 0; fila < TAM; fila++) {
        for (int columna = 0; columna < TAM; columna++) {
            if (MATRIZ[fila][columna] == numero) {
                contador++;
                if (contador >= TAM)
                    return true;
            }
        }
    }
    return false;
}
//---------------------------------------------------------------------------------------
bool numeroPresenteEnCuadro(int fila, int columna, int numero) {
    int filaInicio = (fila / 3) * 3;
    int columnaInicio = (columna / 3) * 3;

    for (int i = filaInicio; i < filaInicio + 3; i++) {
        for (int j = columnaInicio; j < columnaInicio + 3; j++) {
            if (MATRIZ[i][j] == numero)
                return true;
        }
    }

    return false;
}
//---------------------------------------------------------------------------------------
int cantidadRestante(int numero) {
    int contador = 0;

    for (int fila = 0; fila < TAM; fila++) {
        for (int columna = 0; columna < TAM; columna++) {
            if (MATRIZ[fila][columna] == numero)
                contador++;
        }
    }

    return TAM - contador;
}
//---------------------------------------------------------------------------------------
// Menu Principal del juego
void menuPrincipal() {
    int opcion = 0;
    bool salir = false;
    // bool SODOKU_RESUELTO;
    while (!salir && !cin.eof() && !cin.bad()) {
        limpiarPantalla();
        autor();
        cout << "=========== 🕹️ MODO JUEGO ===========" << endl;
        cout << "[  1 ] Ingreso manual de datos." << endl;
        cout << "[  2 ] Modo competitivo (con niveles)";
        if (modoPruebasHabilitado) {
            colorTexto("verde");
            cout << " [MODO PRUEBAS HABILITADO]";
            resetColor();
        }
        cout << endl;
        cout << "[  3 ] Limpiar tablero completo." << endl;
        cout << "[  4 ] Mejores tiempos registrados.                 [ 85% DE COMPLETADO]" << endl; // Scores
        cout << endl;
        cout << "=========== 💾 ARCHIVOS ===========" << endl;
        cout << "[  5 ] Cargar partida desde archivo." << endl;
        cout << "[  6 ] Guardar partida en archivo." << endl;
        cout << endl;
        cout << "=========== ✔️ VALIDACIONES ===========" << endl;
        cout << "[  7 ] Validar Sudoku completo.                     [ESTA DESARROLLADO, FALTA IMPLEMENTAR]" << endl;
        cout << "[  8 ] Resolver automáticamente";
        if (resolucionAutomaticaHabilitada) {
            colorTexto("verde");
            cout << " [RESOLUCIÓN AUTORIZADA]";
            resetColor();
        }
        cout << endl;
        cout << endl;
        cout << "=========== 🛠️ OTROS ===========" << endl;
        cout << "[  9 ] Ver créditos del juego.                      [EN DESARROLLO]" << endl;
        cout << "[ 10 ] Fijar celdas actuales como fijas." << endl;
        cout << "[ 11 ] Configurar Game Over (intentos máximos)" << endl;
        cout << "[ " << CODIGO_BACKDOOR << " ] Ingreso a Submenu Backdoor" << endl;
        cout << "[  0 ] Salir del programa." << endl;
        cout << "=====================================" << endl;
        cout << "Seleccione una opción: ";
        if (!leerEntero(opcion)) {
            if (std::cin.eof() || std::cin.bad())
                break;
            mostrarError("Entrada no válida.");
            continue;
        }

        switch (opcion) {
        case CODIGO_SALIR_MENU:
            resolucionAutomaticaHabilitada = false;
            salir = true;
            break;
        case 1: // Ingreso libre; no degradar una partida competitiva existente.
            if (modoCompetitivo) {
                mostrarError("El tablero es competitivo. Reanude con [2] o limpie con [3] para ingresar datos libres.");
                break;
            }
            modoIngresoManual();
            break;
        case 2: {
            limpiarPantalla();
            bool tableroResuelto = true;
            for (int fila = 0; fila < TAM && tableroResuelto; ++fila)
                for (int columna = 0; columna < TAM; ++columna)
                    if (MATRIZ[fila][columna] < 1 || MATRIZ[fila][columna] > TAM ||
                        (modoCompetitivo && MATRIZ[fila][columna] != SOLUCION[fila][columna])) {
                        tableroResuelto = false;
                        break;
                    }
            if (tableroResuelto && !sudokuValido(MATRIZ))
                tableroResuelto = false;

            std::string respuesta;
            int nivelPruebas = nivelCargado;
            if ((modoCompetitivo && partidaEnCurso && !SODOKU_RESUELTO && !tableroResuelto) ||
                (modoPruebasHabilitado && (SODOKU_RESUELTO || tableroResuelto) &&
                 (modoCompetitivo || tableroResuelto) &&
                 !(endGame > 0 && intentosFallidos >= endGame))) {
                if (modoCompetitivo && partidaEnCurso && !SODOKU_RESUELTO && !tableroResuelto) {
                    cout << "⚠️  Hay una partida cargada. ¿Reanudarla? (s/n): ";
                } else {
                    cout << "El Sudoku ya está resuelto.\n";
                    cout << "¿Deseás continuar en modo de pruebas? (S/N): " << flush;
                }
                if (!(cin >> respuesta) || cin.eof() || cin.bad())
                    break;
                while (cin.peek() == ' ' || cin.peek() == '\t' || cin.peek() == '\r')
                    cin.get();
                if (cin.eof() || cin.bad())
                    break;
                if (cin.peek() != '\n' || (respuesta != "S" && respuesta != "s" && respuesta != "N" && respuesta != "n")) {
                    cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                    if (cin.eof() || cin.bad())
                        break;
                    mostrarError("Respuesta invalida. Ingrese S o N.");
                    break;
                }
                cin.get();
                if (respuesta == "S" || respuesta == "s") {
                    if (modoCompetitivo && partidaEnCurso && !SODOKU_RESUELTO && !tableroResuelto) {
                        jugarPartida(nivelCargado);
                        break;
                    }
                    if (!modoCompetitivo || nivelPruebas < 0 || nivelPruebas > 2) {
                        int opcionNivel = seleccionarDificultad();
                        if (opcionNivel == CODIGO_SALIR_MENU)
                            break;
                        nivelPruebas = opcionNivel - 1;
                    }
                    if (!modoCompetitivo)
                        memcpy(SOLUCION, MATRIZ, sizeof(SOLUCION));
                    nivelCargado = nivelPruebas;
                    modoCompetitivo = true;
                    partidaEnCurso = true;
                    SODOKU_RESUELTO = false;
                    jugarPartida(nivelPruebas);
                    break;
                }
                // N prepara una nueva sin descartar aun la partida anterior.
            }
            colorTexto("verde");
            cout << "\n🎮 MODO COMPETITIVO – NUEVA PARTIDA\n\n";
            resetColor();
            iniciarJuego();
        } break;

        case 3: { // Limpiar el contexto completo, aun sin celdas fijas.
            bool hayDatos = modoCompetitivo || partidaEnCurso || SODOKU_RESUELTO ||
                modoPruebasHabilitado || resolucionAutomaticaHabilitada || nivelCargado != -1 ||
                intentosFallidos != 0 || tsSesionInicio != 0 || duracionAcumulada != 0;
            for (int i = 0; i < TAM; ++i)
                for (int j = 0; j < TAM; ++j)
                    if (MATRIZ[i][j] != 0 || SOLUCION[i][j] != 0 || CELDAFIJA[i][j])
                        hayDatos = true;
            if (hayDatos) {
                colorTexto("amarillo");
                cout << "¿Desea borrar el tablero y todo el estado de la partida? (S/N): " << flush;
                resetColor();
                char confirmacion = 0;
                if (!(cin >> confirmacion) || cin.eof() || cin.bad())
                    break;
                while (cin.peek() == ' ' || cin.peek() == '\t' || cin.peek() == '\r')
                    cin.get();
                if (cin.eof() || cin.bad())
                    break;
                if (cin.peek() != '\n' || (confirmacion != 'S' && confirmacion != 's')) {
                    cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                    if (cin.eof() || cin.bad())
                        break;
                    mostrarError("Limpieza cancelada por el usuario.");
                    break;
                }
                cin.get();
            }
            limpiarTablero();
            cout << "Tablero y estado de la partida limpiados correctamente." << endl;
            MSGPAUSA();
        } break;
        case 4: // "[ 4 ] Mejores tiempos registrados"
            cout << "Ingreso al sistema de scores " << opcion << endl;
            // … casos 1 a 3 existentes …
            // desde aquí: mostrar mejores tiempos
            limpiarPantalla();
            autor();
            // Desplegar top 5 para cada nivel
            mostrarScores(0); // +++ FACIL +++
            mostrarScores(1); // +++ MEDIO +++
            mostrarScores(2); // +++ DIFICIL +++
            MSGPAUSA();
            break;
        case 5: // "[ 5 ] Cargar partida desde archivo"
            cargarPartidaDesdeArchivo();
            break;
        case 6: // "[ 6 ] Guardar partida en archivo"
            guardarPartidaEnArchivo();
            break;
        case 7: // "[ 7 ] Validar Sudoku completo        [EN DESARROLLO]"
            cout << "Funcionalidad en desarrollo..." << endl;
            MSGPAUSA();
            break;
        case 8: { // "[ 8 ] Resolver automáticamente"
            if (modoCompetitivo && !resolucionAutomaticaHabilitada) {
                mostrarError("Resolucion automatica bloqueada en modo competitivo. Requiere autorizacion de BackDoor [18].");
                break;
            }
            // 1) Confirmación
            cout << "\n⚡ Resolver automáticamente el Sudoku.\n";
            cout << "¿Deseas continuar? (S/N): " << flush;
            char confirma = 0;
            if (!(cin >> confirma) || cin.eof() || cin.bad())
                break;
            while (cin.peek() == ' ' || cin.peek() == '\t' || cin.peek() == '\r')
                cin.get();
            if (cin.eof() || cin.bad())
                break;
            if (cin.peek() != '\n' || (confirma != 'S' && confirma != 's' && confirma != 'N' && confirma != 'n')) {
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                if (cin.eof() || cin.bad())
                    break;
                mostrarError("Respuesta invalida. Ingrese S o N.");
                break;
            }
            cin.get();
            confirma = toupper(static_cast<unsigned char>(confirma));
            if (confirma != 'S') {
                break; // volvemos al menú
            }

            // Prevalidar antes de usar un permiso o llamar al resolvedor.
            bool valoresEnRango = true;
            for (int i = 0; i < TAM; ++i)
                for (int j = 0; j < TAM; ++j)
                    if (MATRIZ[i][j] < 0 || MATRIZ[i][j] > TAM)
                        valoresEnRango = false;
            if (!valoresEnRango || !sudokuValido(MATRIZ)) {
                mostrarError("El tablero contiene valores o conflictos invalidos.");
                break;
            }
            if (modoCompetitivo)
                resolucionAutomaticaHabilitada = false;

            // Trabajar solo en copia hasta aceptar la sobreescritura.
            int copia[TAM][TAM];
            memcpy(copia, MATRIZ, sizeof(copia));

            // 3) Backtracking en copia
            if (!resolverSudoku(copia)) {
                mostrarError("🚫 El Sudoku actual no es válido y no se puede resolver automáticamente.");
                break;
            }

            // 4) Barra de progreso basada en celdas vacías
            int vacios = 0;
            for (int i = 0; i < TAM; ++i)
                for (int j = 0; j < TAM; ++j)
                    if (MATRIZ[i][j] == 0)
                        ++vacios;
            const int ancho = 20;
            int llenadas = 0;
            cout << "\nResolviendo...\n";
            for (int i = 0; i < TAM; ++i) {
                for (int j = 0; j < TAM; ++j) {
                    if (MATRIZ[i][j] == 0) {
                        ++llenadas;
                        int pct = llenadas * 100 / vacios;
                        int barras = llenadas * ancho / vacios;
                        cout << "\r"
                             << setw(3) << pct << "% ["
                             << string(barras, '=') << '>'
                             << string(ancho - barras, ' ')
                             << "]" << flush;
#ifdef _WIN32
                        Sleep(50);
#else
                        std::this_thread::sleep_for(std::chrono::milliseconds(50));
#endif
                        // std::this_thread::sleep_for(std::chrono::milliseconds(50));
                    }
                }
            }
            cout << "\n";

            // 5) Mostrar solución y preguntar si se guarda
            mostrarMatriz(copia, "SOLUCIÓN AUTOMÁTICA");
            cout << "¿Sobreescribir tablero actual? (S/N): " << flush;
            if (!(cin >> confirma) || cin.eof() || cin.bad())
                break;
            while (cin.peek() == ' ' || cin.peek() == '\t' || cin.peek() == '\r')
                cin.get();
            if (cin.eof() || cin.bad())
                break;
            if (cin.peek() != '\n' || (confirma != 'S' && confirma != 's' && confirma != 'N' && confirma != 'n')) {
                cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
                if (cin.eof() || cin.bad())
                    break;
                mostrarError("Respuesta invalida. Ingrese S o N.");
                break;
            }
            cin.get();
            confirma = toupper(static_cast<unsigned char>(confirma));
            if (confirma != 'S') {
                cout << "Tablero original conservado.\n";
            } else {
                cout << "Tablero actualizado con la solución.\n";
                memcpy(MATRIZ, copia, sizeof(copia));
                memcpy(SOLUCION, copia, sizeof(copia)); // sincroniza también la solución
                SODOKU_RESUELTO = true;
                partidaEnCurso = false;
            }
            MSGPAUSA();
        } break;
        case 9: // "[ 9 ] Ver créditos del juego         [EN DESARROLLO]"
            cout << "Funcionalidad en desarrollo..." << endl;
            MSGPAUSA();
            break;
        case 10: // "[ 10 ] Fijar celdas actuales como fijas"
            colorTexto("verde");
            cout << "✅ Se procede a fijar las Celdas." << endl;
            // Fijar celdas actuales
            fijarCeldasActuales();
            cout << "✅ Celdas fijadas correctamente." << endl;
            resetColor();
            break;
        case 11: // "[ 12 ] Configurar Game Over (intentos máximos)"
            configurarGameOver();
            break;
        case CODIGO_BACKDOOR: // BackDoor ver que clave se le pone
        {                     // ← inicio bloque case BackDoor
            int nivel = validarNivelDeAcceso();
            if (nivel != -1) {
                subMenuBackDoor(nivel);
            }
            // Al terminar el BackDoor, limpiamos y salimos del menú
            resetColor();
            salir = false; // Nos aseguramos de que no se salga del menú
            break;
        } break; // ← fin bloque case BackDoor
        default:
            mostrarError("Opción inválida.");
        }
    }
    resetColor();
}
//---------------------------------------------------------------------------------------
IngresoStatus procesarIngresoUsuario(int& fila, int& columna, int& valor) {
    if (cin.eof() || cin.bad()) {
        limpiarMascara(MASCARA);
        return IngresoStatus::ERROR_SALIR;
    }
    // Fila
    cout << "Para cancelar el ingreso, introduzca un número fuera del rango. No suma intentos fallidos.\n";
    cout << "Ingrese la fila (1 a " << TAM << "): ";
    if (!leerEntero(fila)) {
        if (cin.eof() || cin.bad()) {
            limpiarMascara(MASCARA);
            return IngresoStatus::ERROR_SALIR;
        }
        fila = -1;
    }
    if (fila == CODIGO_BACKDOOR)
        return IngresoStatus::BACKDOOR;
    if (fila < 0 || fila > TAM) {
        mostrarError("Fila inválida.");
        limpiarMascara(MASCARA);
        return IngresoStatus::CANCELAR; // no cuenta intento
    }
    if (fila == 0)
        return IngresoStatus::ERROR_SALIR;

    marcarFila(fila - 1);
    limpiarPantalla();
    autor();
    DibujarPantalla();

    // Columna
    cout << "Para cancelar el ingreso, introduzca un número fuera del rango. No suma intentos fallidos.\n";
    cout << "Ingrese la columna (1 a " << TAM << "): ";
    if (!leerEntero(columna)) {
        if (cin.eof() || cin.bad()) {
            limpiarMascara(MASCARA);
            return IngresoStatus::ERROR_SALIR;
        }
        columna = -1;
    }
    if (columna == CODIGO_BACKDOOR)
        return IngresoStatus::BACKDOOR;
    if (columna < 0 || columna > TAM) {
        mostrarError("Columna inválida.");
        limpiarMascara(MASCARA);
        return IngresoStatus::CANCELAR; // no cuenta intento
    }
    if (columna == 0)
        return IngresoStatus::ERROR_SALIR;

    marcarColumna(columna - 1);
    marcarInterseccion(fila - 1, columna - 1);
    limpiarPantalla();
    autor();
    DibujarPantalla();

    // Si la celda es fija, no permitir (defensa en profundidad)
    if (CELDAFIJA[fila - 1][columna - 1]) {
        mostrarError("Celda fija: no se puede modificar.");
        limpiarMascara(MASCARA);
        return IngresoStatus::CANCELAR; // no cuenta intento
    }

    // Si ya tiene valor, menu contextual (sin contar intentos)
    if (MATRIZ[fila - 1][columna - 1] != 0) {
        colorTexto("amarillo");
        cout << "⚠️  Atención: esa celda ya contiene un valor: "
             << MATRIZ[fila - 1][columna - 1] << endl;
        resetColor();
        cout << "[1] Modificar valor\n[2] Borrar valor (volver a '-')\n[0] Cancelar\nSeleccione una opción: ";
        int decision;
        if (!leerEntero(decision) || decision < 0 || decision > 2) {
            if (cin.eof() || cin.bad()) {
                limpiarMascara(MASCARA);
                return IngresoStatus::ERROR_SALIR;
            }
            mostrarError("Opción inválida.");
            limpiarMascara(MASCARA);
            return IngresoStatus::CANCELAR;
        }
        if (decision == 0) {
            limpiarMascara(MASCARA);
            return IngresoStatus::CANCELAR;
        }
        if (decision == 2) {
            MATRIZ[fila - 1][columna - 1] = 0;
            if (!modoCompetitivo)
                SODOKU_RESUELTO = false;
            limpiarMascara(MASCARA);
            return IngresoStatus::CANCELAR;
        }
        // decision==1 -> seguimos
    }

    // Valor
    cout << "Ingrese valor (1-" << TAM
         << ", " << CODIGO_SALIR << " = cancelar): ";
    if (!leerEntero(valor)) {
        if (cin.eof() || cin.bad()) {
            limpiarMascara(MASCARA);
            return IngresoStatus::ERROR_SALIR;
        }
        mostrarError("Valor inválido.");
        limpiarMascara(MASCARA);
        return IngresoStatus::CANCELAR; // no cuenta intento
    }

    if (valor == CODIGO_BACKDOOR)
        return IngresoStatus::BACKDOOR;
    if (valor == CODIGO_SALIR)
        return IngresoStatus::CANCELAR;
    if (valor == CODIGO_SALIR_MENU)
        return IngresoStatus::ERROR_SALIR;

    if (valor < 1 || valor > TAM) {
        mostrarError("Valor fuera de rango.");
        limpiarMascara(MASCARA);
        return IngresoStatus::CANCELAR; // no cuenta intento
    }

    // En competitivo, comparar con la referencia de esta partida.
    if (modoCompetitivo) {
        int esperado = SOLUCION[fila - 1][columna - 1];
        if (esperado != 0 && valor != esperado) {
            mostrarError("Valor incorrecto segun la solucion.");
            ++intentosFallidos; // cuenta intento (regla)
            limpiarMascara(MASCARA);
            return IngresoStatus::CANCELAR;
        }
    }

    // Reglas de Sudoku (cuentan intento)
    if (numeroAgotadoGlobal(valor)) {
        mostrarError("🚫 Número ya fue utilizado 9 veces.");
        ++intentosFallidos;
        limpiarMascara(MASCARA);
        return IngresoStatus::CANCELAR;
    }
    if (numeroPresenteEnCuadro(fila - 1, columna - 1, valor)) {
        mostrarError("⚠️ Ese número ya está presente en este subcuadro 3x3.");
        ++intentosFallidos;
        limpiarMascara(MASCARA);
        return IngresoStatus::CANCELAR;
    }

    bool hayError = false;
    if (!validaHorizontal(MATRIZ, fila - 1, valor)) {
        colorTexto("rojo");
        cout << "Error: El valor ya existe en esa fila." << endl;
        resetColor();
        hayError = true;
    }
    if (!validaVertical(MATRIZ, columna - 1, valor)) {
        colorTexto("rojo");
        cout << "Error: El valor ya existe en esa columna." << endl;
        resetColor();
        hayError = true;
    }
    if (!validaRecuadro(MATRIZ, fila - 1, columna - 1, valor)) {
        colorTexto("rojo");
        cout << "Error: El valor ya existe en el recuadro 3x3." << endl;
        resetColor();
        hayError = true;
    }
    if (hayError) {
        MSGPAUSA();
        ++intentosFallidos;
        limpiarMascara(MASCARA);
        return IngresoStatus::CANCELAR;
    }

    return IngresoStatus::OK;
}

//---------------------------------------------------------------------------------------
// Game over
void configurarGameOver() {
    /*
    solo algo, de color, que para la versión final dejemos algunas opciones de game over tipo, 1, 2, 3, 4, 5
    y que solo pueda usarse libre tipo 9*9*9 como maximo, o algo similar desde el backdoor()
    */
    limpiarPantalla();
    autor();
    cout << "🔧 Configurar Game Over\n\n";
    cout << "Intentos fallidos maximos actuales: " << endGame << "\n";
    cout << "Ingrese nuevo valor (> 0) o 0 para cancelar: ";

    int nuevo;
    while (true) {
        if (!leerEntero(nuevo, true)) {
            if (cin.eof() || cin.bad()) {
                resetColor();
                return;
            }
            mostrarError("Entrada no valida. Ingrese un entero.");
            cout << "Ingrese nuevo valor (> 0) o 0 para cancelar: ";
            continue;
        }

        // 0 = cancelar (si el usuario tecleo "0 0 0", el primer 0 ya cancela)
        if (nuevo == CODIGO_SALIDA_TOTAL)
            break;

        if (nuevo == 0) {
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            if (cin.eof() || cin.bad()) {
                resetColor();
                return;
            }
            colorTexto("amarillo");
            cout << "Operacion cancelada. Volviendo al menu...\n";
            resetColor();
            MSGPAUSA();
            limpiarPantalla();
            return;
        }

        while (cin.peek() == ' ' || cin.peek() == '\t' || cin.peek() == '\r')
            cin.get();
        if (cin.eof() || cin.bad()) {
            resetColor();
            return;
        }
        if (cin.peek() != '\n') {
            cin.ignore((std::numeric_limits<std::streamsize>::max)(), '\n');
            if (cin.eof() || cin.bad()) {
                resetColor();
                return;
            }
            mostrarError("Entrada no valida. Ingrese un entero.");
            cout << "Ingrese nuevo valor (> 0) o 0 para cancelar: ";
            continue;
        }
        cin.get();
        if (nuevo > 0)
            break;

        mostrarError("Valor invalido. Debe ser un entero positivo.");
        cout << "Ingrese nuevo valor (> 0) o 0 para cancelar: ";
    }

    endGame = nuevo;
    colorTexto("verde");
    cout << "\n✔ Ahora Game Over se activa a los " << endGame << " intentos fallidos.\n";
    resetColor();
    MSGPAUSA();
    limpiarPantalla();
}
//---------------------------------------------------------------------------------------
//---------------------------------------------------------------------------------------
// Fin de las funciones
//---------------------------------------------------------------------------------------
int main() {
    configurarConsola();
    resetColor();
    limpiarMascara(MASCARA);
    menuPrincipal();
    return 0;
}
