// Archivos.cpp = v:0.9.4
#include <algorithm>
#include <climits> // para INT_MAX (VER SI MOVERLO)
#include <cstring> // para strncpy, strlen
#include <ctime>
#include <filesystem>
#include <fstream>
#include <iomanip>  // sacarlo o moverlo del excel
#include <iostream> // sacarlo
#include <sstream>
#include <string>
#include <vector>
using namespace std;
// Dependencias de archivos separados:
#include "Sodoku.h"
#include "archivos.h"
#include "backdoor.h"
#include "constantes.h" // para FECHA_VERSION, HORA_VERSION, VERSION
#include "pantalla.h"   // Lo dejo porlas.
#include "varios.h"     // usa mostrarError() o colorTexto()
// ─── Sistema de Score Retro v0.9 ───
// Nombre del archivo de puntuaciones ESTA EN CONSTANTES.H
ScoreEntry SCORES[3][5];

#ifdef _WIN32
#include <cstdlib>
#endif

// Funciones de color y mensajes
void mostrarError(string mensaje) {
    colorTexto("rojo");
    cout << mensaje << endl;
    resetColor();
    msgPausa();
}
// Generación de nombre de archivo basado en fecha y hora actual con segundos:
string generarNombreArchivo() {
    time_t ahora = time(0);
    tm* tiempo = localtime(&ahora);
    if (!tiempo)
        return "";

    ostringstream nombre;
    nombre << (tiempo->tm_year + 1900)
           << setw(2) << setfill('0') << tiempo->tm_mon + 1
           << setw(2) << setfill('0') << tiempo->tm_mday
           << "-"
           << setw(2) << setfill('0') << tiempo->tm_hour
           << setw(2) << setfill('0') << tiempo->tm_min
           << setw(2) << setfill('0') << tiempo->tm_sec
           << ".txt";

    return nombre.str();
}

// Listar archivos guardados en orden cronológico (por nombre)
vector<string> listarArchivosGuardados() {
    vector<string> archivos;

    namespace fs = std::filesystem;

    std::error_code error;
    fs::directory_iterator entrada(".", error), fin;
    while (!error && entrada != fin) {
        string nombre = entrada->path().filename().string();
        if (nombre.size() == 19 && nombre[8] == '-' && nombre.substr(15) == ".txt" &&
            nombre.substr(0, 8).find_first_not_of("0123456789") == string::npos &&
            nombre.substr(9, 6).find_first_not_of("0123456789") == string::npos &&
            entrada->is_regular_file(error)) {
            archivos.push_back(nombre);
        }
        if (!error)
            entrada.increment(error);
    }
    if (error)
        throw fs::filesystem_error("No se pudieron listar las partidas", ".", error);

    // Ordenar alfabéticamente = orden cronológico por el patrón de nombre
    std::sort(archivos.begin(), archivos.end());

    return archivos;
}

// Guardar partida en archivo
void guardarPartidaEnArchivo() {
    if (MODO_COMPETITIVO && (NIVEL_CARGADO < 0 || NIVEL_CARGADO > 2)) {
        mostrarError("No se puede guardar: el tablero competitivo no tiene un nivel valido.");
        return;
    }
    time_t t = time(nullptr);
    tm* fecha = localtime(&t);
    if (t == static_cast<time_t>(-1) || !fecha || fecha->tm_year < -1899 || fecha->tm_year > 8099) {
        mostrarError("No se pudo obtener la fecha del guardado.");
        return;
    }
    char buf[20];
    if (strftime(buf, sizeof(buf), "%Y%m%d-%H%M%S", fecha) != 15) {
        mostrarError("No se pudo formatear la fecha del guardado.");
        return;
    }
    long duracionGuardada = (std::max)(0L, (std::min)(DURACION_ACUMULADA, static_cast<long>(INT_MAX)));
    if (TS_SESION_INICIO > 0) {
        double segundosSesion = difftime(t, TS_SESION_INICIO);
        if (segundosSesion > 0) {
            if (segundosSesion >= INT_MAX - duracionGuardada)
                duracionGuardada = INT_MAX;
            else
                duracionGuardada += static_cast<long>(segundosSesion);
        }
    }
    string nombreArchivo = generarNombreArchivo();
    if (nombreArchivo.size() != 19) {
        mostrarError("No se pudo obtener el nombre del guardado.");
        return;
    }
    namespace fs = std::filesystem;
    std::error_code error, limpieza;
    fs::path temporal = nombreArchivo + ".tmp";
    // Reservar el temporal sin truncar ni eliminar un archivo preexistente.
    if (!fs::create_directory(temporal, error)) {
        mostrarError("No se pudo reservar el archivo temporal de la partida.");
        return;
    }
    ofstream archivo(temporal / "datos");
    if (!archivo.is_open()) {
        fs::remove(temporal, limpieza);
        mostrarError("No se pudo crear el archivo para guardar la partida.");
        return;
    }
    archivo << "Nivel:" << (MODO_COMPETITIVO ? NIVEL_CARGADO + 1 : 0) << '\n';
    for (int i = 0; i < TAM; ++i) {
        for (int j = 0; j < TAM; ++j)
            archivo << MATRIZ[i][j] << ' ';
        archivo << '\n';
    }
    for (int i = 0; i < TAM; ++i) {
        for (int j = 0; j < TAM; ++j)
            archivo << (CELDAFIJA[i][j] ? 1 : 0) << ' ';
        archivo << '\n';
    }
    archivo << "// ---- DATOS INTERNOS ----\n";
    for (int i = 0; i < TAM; ++i) {
        for (int j = 0; j < TAM; ++j)
            archivo << SOLUCION[i][j] << ' ';
        archivo << '\n';
    }
    archivo << "INTENTOS: " << INTENTOS_FALLIDOS << '\n';
    archivo << "VICTORIA: " << (SODOKU_RESUELTO ? 1 : 0) << '\n';
    archivo << "INICIO: " << buf << '\n';
    archivo << "DURACION_S: " << duracionGuardada << '\n';
    archivo.flush();
    bool escrituraCorrecta = archivo.good();
    archivo.close();
    escrituraCorrecta = escrituraCorrecta && !archivo.fail();
    if (escrituraCorrecta) {
        // Publicacion exclusiva: un enlace nuevo no reemplaza un destino existente.
        fs::create_hard_link(temporal / "datos", nombreArchivo, error);
    }
    fs::remove(temporal / "datos", limpieza);
    fs::remove(temporal, limpieza);
    if (!escrituraCorrecta || error) {
        mostrarError("No se pudo guardar la partida; no se reemplazo ningun archivo existente.");
        return;
    }

    colorTexto("verde");
    cout << "💾 Partida guardada correctamente en: " << nombreArchivo << endl;
    resetColor();
    msgPausa();
}

// Carga de partida desde archivo (con soporte para reanudar nivel guardado)
void cargarPartidaDesdeArchivo() {
    std::string linea;
    std::vector<std::string> archivos;
    try {
        archivos = listarArchivosGuardados();
    } catch (const std::filesystem::filesystem_error&) {
        mostrarError("No se pudieron listar los archivos de partida.");
        return;
    }

    if (archivos.empty()) {
        mostrarError("No hay archivos de partida disponibles.");
        return;
    }

    std::cout << "Archivos disponibles para cargar:\n";
    for (size_t i = 0; i < archivos.size(); ++i) {
        std::cout << "[" << i + 1 << "] " << archivos[i] << '\n';
    }

    int seleccion;
    std::cout << "Seleccione el numero de archivo a cargar (0 o " << CODIGO_SALIR << " para cancelar): ";
    if (!leerEntero(seleccion)) {
        if (!std::cin.eof() && !std::cin.bad())
            mostrarError("Seleccion invalida.");
        return;
    }

    if (seleccion == 0 || seleccion == CODIGO_SALIR)
        return;
    if (seleccion < 1 || seleccion > (int)archivos.size()) {
        mostrarError("Seleccion invalida.");
        return;
    }

    std::ifstream archivo(archivos[seleccion - 1]);
    if (!archivo.is_open()) {
        mostrarError("No se pudo abrir el archivo.");
        return;
    }

    // 1) Leer linea de dificultad: "Nivel:X" (1=Facil,2=Medio,3=Dificil)
    if (!std::getline(archivo, linea) || linea.rfind("Nivel:", 0) != 0) {
        mostrarError("Archivo de partida invalido. No se encontro Nivel.");
        return;
    }

    int nivelLeido;
    std::istringstream datosNivel(linea.substr(6));
    if (!(datosNivel >> nivelLeido)) {
        mostrarError("Nivel invalido en el archivo de partida.");
        return;
    }
    datosNivel >> std::ws;
    if (!datosNivel.eof() || nivelLeido < 0 || nivelLeido > 3) {
        mostrarError("Nivel fuera de rango o malformado en partida guardada.");
        return;
    }
    bool partidaEnCursoTemporal = (nivelLeido > 0);
    // Libre sin dificultad; competitivo usa indices 0..2.
    int nivelCargadoTemporal = (nivelLeido > 0 ? nivelLeido - 1 : -1);

    // 2) Leer MATRIZ (9 filas)
    int matrizTemporal[TAM][TAM];
    int fila = 0;
    while (fila < TAM && std::getline(archivo, linea)) {
        std::istringstream ss(linea);
        int valor;
        std::vector<int> filaValores;
        while ((int)filaValores.size() < TAM && ss >> valor) {
            if (valor < 0 || valor > TAM) {
                mostrarError("Valor fuera de rango en MATRIZ.");
                return;
            }
            filaValores.push_back(valor);
        }
        ss >> std::ws;
        if ((int)filaValores.size() != TAM || !ss.eof()) {
            mostrarError("Formato incorrecto en fila de MATRIZ.");
            return;
        }
        for (int col = 0; col < TAM; ++col)
            matrizTemporal[fila][col] = filaValores[col];
        ++fila;
    }
    if (fila != TAM) {
        mostrarError("Faltan filas para MATRIZ.");
        return;
    }

    // 3) Leer CELDAFIJA (9 filas)
    bool fijaTemporal[TAM][TAM];
    fila = 0;
    while (fila < TAM && std::getline(archivo, linea)) {
        std::istringstream ss(linea);
        int valor;
        std::vector<int> filaValores;
        while ((int)filaValores.size() < TAM && ss >> valor) {
            if (valor != 0 && valor != 1) {
                mostrarError("CELDAFIJA debe ser 0 o 1.");
                return;
            }
            filaValores.push_back(valor);
        }
        ss >> std::ws;
        if ((int)filaValores.size() != TAM || !ss.eof()) {
            mostrarError("Formato incorrecto en fila de CELDAFIJA.");
            return;
        }
        for (int col = 0; col < TAM; ++col)
            fijaTemporal[fila][col] = (filaValores[col] == 1);
        ++fila;
    }
    if (fila != TAM) {
        mostrarError("Faltan filas para CELDAFIJA.");
        return;
    }

    // 4) Validacion logica basica
    if (!sudokuValido(matrizTemporal)) {
        mostrarError("Errores logicos detectados. No se cargo.");
        return;
    }

    // 5) Preparar el estado candidato
    int solucionTemporal[TAM][TAM];
    for (int f = 0; f < TAM; ++f) {
        for (int c = 0; c < TAM; ++c) {
            solucionTemporal[f][c] = SOLUCION[f][c];
        }
    }
    int intentosFallidosTemporal = 0;
    long duracionTemporal = 0;
    bool sodokuResueltoTemporal = false;

    // 6) Bloque opcional: // ---- DATOS INTERNOS ----
    bool tieneDatosInternos = false;
    while (std::getline(archivo, linea)) {
        linea.erase(0, linea.find_first_not_of(" \t\r"));
        linea.erase(linea.find_last_not_of(" \t\r") + 1);
        if (linea.empty())
            continue;
        if (linea != "// ---- DATOS INTERNOS ----") {
            mostrarError("Bloque de datos internos malformado.");
            return;
        }
        tieneDatosInternos = true;
        break;
    }
    if (tieneDatosInternos) {
        // 6.a) SOLUCION (9 filas)
        fila = 0;
        while (fila < TAM && std::getline(archivo, linea)) {
            std::istringstream ss(linea);
            int valor;
            std::vector<int> filaValores;
            while ((int)filaValores.size() < TAM && ss >> valor) {
                if (valor < 0 || valor > TAM) {
                    mostrarError("Valor fuera de rango en SOLUCION.");
                    return;
                }
                filaValores.push_back(valor);
            }
            ss >> std::ws;
            if ((int)filaValores.size() != TAM || !ss.eof()) {
                mostrarError("Formato incorrecto en fila de SOLUCION.");
                return;
            }
            for (int col = 0; col < TAM; ++col)
                solucionTemporal[fila][col] = filaValores[col];
            ++fila;
        }
        if (fila != TAM) {
            mostrarError("Faltan filas para SOLUCION.");
            return;
        }
        if (!sudokuValido(solucionTemporal)) {
            mostrarError("Errores logicos en SOLUCION.");
            return;
        }

        // 6.b) INTENTOS
        if (!std::getline(archivo, linea) || linea.rfind("INTENTOS:", 0) != 0) {
            mostrarError("Falta INTENTOS en los datos internos.");
            return;
        }
        std::istringstream datosIntentos(linea.substr(9));
        if (!(datosIntentos >> intentosFallidosTemporal) || intentosFallidosTemporal < 0) {
            mostrarError("INTENTOS invalido.");
            return;
        }
        datosIntentos >> std::ws;
        if (!datosIntentos.eof()) {
            mostrarError("Contenido sobrante en INTENTOS.");
            return;
        }

        // Campos opcionales conocidos: completos, sin duplicados ni conversion parcial.
        bool victoriaLeida = false, inicioLeido = false, duracionLeida = false;
        while (std::getline(archivo, linea)) {
            linea.erase(0, linea.find_first_not_of(" \t\r"));
            linea.erase(linea.find_last_not_of(" \t\r") + 1);
            if (linea.empty())
                continue;
            if (linea.rfind("VICTORIA:", 0) == 0 && !victoriaLeida) {
                int v;
                std::istringstream datos(linea.substr(9));
                if (!(datos >> v) || (v != 0 && v != 1)) {
                    mostrarError("VICTORIA invalida.");
                    return;
                }
                datos >> std::ws;
                if (!datos.eof()) {
                    mostrarError("Contenido sobrante en VICTORIA.");
                    return;
                }
                sodokuResueltoTemporal = (v == 1);
                victoriaLeida = true;
            } else if (linea.rfind("DURACION_S:", 0) == 0 && !duracionLeida) {
                std::istringstream datos(linea.substr(11));
                if (!(datos >> duracionTemporal) || duracionTemporal < 0 || duracionTemporal > INT_MAX) {
                    mostrarError("DURACION_S invalida.");
                    return;
                }
                datos >> std::ws;
                if (!datos.eof()) {
                    mostrarError("Contenido sobrante en DURACION_S.");
                    return;
                }
                duracionLeida = true;
            } else if (linea.rfind("INICIO:", 0) == 0 && !inicioLeido) {
                std::string valorFecha;
                std::istringstream datos(linea.substr(7));
                datos >> valorFecha;
                datos >> std::ws;
                if (valorFecha.size() != 15 || valorFecha[8] != '-' || !datos.eof() ||
                    valorFecha.substr(0, 8).find_first_not_of("0123456789") != std::string::npos ||
                    valorFecha.substr(9).find_first_not_of("0123456789") != std::string::npos) {
                    mostrarError("INICIO invalido.");
                    return;
                }
                std::tm fecha = {};
                std::istringstream datosFecha(valorFecha);
                datosFecha >> std::get_time(&fecha, "%Y%m%d-%H%M%S");
                int anio = fecha.tm_year + 1900;
                int diasMes = (fecha.tm_mon == 3 || fecha.tm_mon == 5 ||
                               fecha.tm_mon == 8 || fecha.tm_mon == 10) ? 30 : 31;
                if (fecha.tm_mon == 1)
                    diasMes = (anio % 4 == 0 && (anio % 100 != 0 || anio % 400 == 0)) ? 29 : 28;
                if (datosFecha.fail() || anio < 1 || fecha.tm_mday < 1 || fecha.tm_mday > diasMes ||
                    fecha.tm_hour < 0 || fecha.tm_hour > 23 || fecha.tm_min < 0 || fecha.tm_min > 59 ||
                    fecha.tm_sec < 0 || fecha.tm_sec > 59) {
                    mostrarError("Fecha INICIO invalida.");
                    return;
                }
                inicioLeido = true;
            } else {
                mostrarError("Dato interno desconocido o duplicado.");
                return;
            }
        }
    } else {
        for (int i = 0; i < TAM; ++i)
            for (int j = 0; j < TAM; ++j)
                solucionTemporal[i][j] = 0;
    }
    if (archivo.bad()) {
        mostrarError("Error al leer la partida.");
        return;
    }
    // D11: reconstruir solo referencias ausentes o completamente vacias.
    if (nivelLeido > 0) {
        int valoresSolucion = 0;
        for (int f = 0; f < TAM; ++f)
            for (int c = 0; c < TAM; ++c)
                if (solucionTemporal[f][c] != 0)
                    ++valoresSolucion;
        if (valoresSolucion == 0) {
            for (int f = 0; f < TAM; ++f)
                for (int c = 0; c < TAM; ++c)
                    solucionTemporal[f][c] = matrizTemporal[f][c];
            std::mt19937 rngAnterior = RNG;
            bool resuelta = resolverSudoku(solucionTemporal);
            RNG = rngAnterior;
            if (!resuelta || !sudokuValido(solucionTemporal)) {
                mostrarError("No se pudo reconstruir SOLUCION para esta partida.");
                return;
            }
        } else if (valoresSolucion != TAM * TAM) {
            mostrarError("SOLUCION competitiva incompleta.");
            return;
        }
    }

    // Completo y coherente cierra el candidato sin heredar banderas anteriores.
    bool sinCeros = true;
    bool coincideSol = true;
    for (int i = 0; i < TAM; ++i)
        for (int j = 0; j < TAM; ++j) {
            if (matrizTemporal[i][j] == 0)
                sinCeros = false;
            if (matrizTemporal[i][j] != solucionTemporal[i][j])
                coincideSol = false;
        }
    if (sinCeros && (nivelLeido == 0 || coincideSol))
        sodokuResueltoTemporal = true;
    if (sodokuResueltoTemporal)
        partidaEnCursoTemporal = false;

    // Confirmar solo un candidato valido; N/EOF/error conservan el contexto anterior.
    bool hayDatos = MODO_COMPETITIVO || PARTIDA_EN_CURSO || SODOKU_RESUELTO ||
        MODO_PRUEBAS_HABILITADO || RESOLUCION_AUTOMATICA_HABILITADA || NIVEL_CARGADO != -1 ||
        INTENTOS_FALLIDOS != 0 || TS_SESION_INICIO != 0 || DURACION_ACUMULADA != 0;
    for (int f = 0; f < TAM && !hayDatos; ++f)
        for (int c = 0; c < TAM; ++c)
            if (MATRIZ[f][c] != 0 || SOLUCION[f][c] != 0 || CELDAFIJA[f][c])
                hayDatos = true;
    if (hayDatos) {
        std::cout << "Hay una partida en curso. Si cargás una partida guardada, se reemplazará la actual. ¿Deseás continuar? (S/N): ";
        if (!std::getline(std::cin, linea) || std::cin.eof() || std::cin.bad())
            return;
        linea.erase(0, linea.find_first_not_of(" \t\r"));
        linea.erase(linea.find_last_not_of(" \t\r") + 1);
        if (linea == "N" || linea == "n")
            return;
        if (linea != "S" && linea != "s") {
            mostrarError("Respuesta invalida. Ingrese S o N.");
            return;
        }
    }

    // 7) Aplicar el estado aceptado
    for (int f = 0; f < TAM; ++f) {
        for (int c = 0; c < TAM; ++c) {
            MATRIZ[f][c] = matrizTemporal[f][c];
            CELDAFIJA[f][c] = fijaTemporal[f][c];
            SOLUCION[f][c] = solucionTemporal[f][c];
        }
    }
    PARTIDA_EN_CURSO = partidaEnCursoTemporal;
    NIVEL_CARGADO = nivelCargadoTemporal;
    INTENTOS_FALLIDOS = intentosFallidosTemporal;
    SODOKU_RESUELTO = sodokuResueltoTemporal;
    MODO_PRUEBAS_HABILITADO = false;
    // Usar la cabecera original: el indice normalizado confunde libre y facil.
    MODO_COMPETITIVO = (nivelLeido > 0);
    RESOLUCION_AUTOMATICA_HABILITADA = false;
    DURACION_ACUMULADA = duracionTemporal;
    TS_SESION_INICIO = 0;

    if (SODOKU_RESUELTO) {
        colorTexto("verde");
        std::cout << "🟢 Partida cerrada por resolucion; su contenido puede haber sido editado." << std::endl;
        resetColor();
        mostrarMatriz(MATRIZ, "PARTIDA CERRADA");
        msgPausa();
        limpiarMascara(MASCARA);
        return;
    }

    if (tieneDatosInternos) {
        // Banner de estado
        colorTexto("amarillo");
        std::cout << "📂 Partida reanudada en nivel "
                  << (nivelLeido == 0 ? "LIBRE"
                                      : (NIVEL_CARGADO == 0 ? "FACIL" : (NIVEL_CARGADO == 1 ? "MEDIO" : "DIFICIL")))
                  << " (" << nivelLeido << "). ";
        std::cout << "✅ Estadisticas cargadas." << std::endl;
        resetColor();
        msgPausa();
    }

    limpiarMascara(MASCARA);

    // La llamada a jugarPartida() se maneja en el menu principal
}

// Función auxiliar para validar lógicamente una matriz Sudoku
bool sudokuValido(int matriz[TAM][TAM]) {
    // Validar filas
    for (int fila = 0; fila < TAM; fila++) {
        bool vistos[10] = {false};
        for (int col = 0; col < TAM; col++) {
            int val = matriz[fila][col];
            if (val < 0 || val > TAM)
                return false;
            if (val == 0)
                continue;
            if (vistos[val])
                return false;
            vistos[val] = true;
        }
    }

    // Validar columnas
    for (int col = 0; col < TAM; col++) {
        bool vistos[10] = {false};
        for (int fila = 0; fila < TAM; fila++) {
            int val = matriz[fila][col];
            if (val == 0)
                continue;
            if (vistos[val])
                return false;
            vistos[val] = true;
        }
    }

    // Validar subcuadros 3x3
    for (int baseFila = 0; baseFila < TAM; baseFila += 3) {
        for (int baseCol = 0; baseCol < TAM; baseCol += 3) {
            bool vistos[10] = {false};
            for (int f = 0; f < 3; f++) {
                for (int c = 0; c < 3; c++) {
                    int val = matriz[baseFila + f][baseCol + c];
                    if (val == 0)
                        continue;
                    if (vistos[val])
                        return false;
                    vistos[val] = true;
                }
            }
        }
    }

    // Si pasó todo, es válido
    return true;
}

void exportarMatrizACSV() {
    // Generar nombre con fecha y hora
    time_t ahora = time(0);
    char buffer[30];
    strftime(buffer, sizeof(buffer), "matriz_%Y%m%d-%H%M%S.csv", localtime(&ahora));
    string nombreArchivo = buffer;

    // Crear archivo CSV
    ofstream archivo(nombreArchivo);
    if (!archivo.is_open()) {
        mostrarError("No se pudo crear el archivo CSV.");
        return;
    }

    // Exportar datos de MATRIZ
    for (int fila = 0; fila < TAM; fila++) {
        for (int col = 0; col < TAM; col++) {
            archivo << MATRIZ[fila][col];
            if (col < 8)
                archivo << ",";
        }
        archivo << "\n";
    }

    archivo.close();

    // Confirmación visual
    colorTexto("verde");
    cout << "\n✅ MATRIZ exportada correctamente a '" << nombreArchivo << "'.\n";
    resetColor();
    msgPausa();
}

// ----------------------------------------------------------------
// Carga los SCORES desde ARCHIVO_SCORES y los ordena en 'SCORES'
// ----------------------------------------------------------------
void cargarScores() {
    // 1) Inicializar con entradas “vacías” (errores y tiempos muy altos)
    for (int lvl = 0; lvl < 3; ++lvl) {
        for (int i = 0; i < 5; ++i) {
            SCORES[lvl][i] = ScoreEntry{
                "---",            // iniciales
                lvl,              // nivel
                INT_MAX,          // erroresFallidos
                INT_MAX,          // duracionSegundos
                END_GAME,          // erroresPermitidos
                "00000000-000000" // timestamp
            };
        }
    }

    // 2) Leer y parsear cada línea del archivo
    std::ifstream f(ARCHIVO_SCORES);
    if (!f.is_open())
        return;

    std::string linea;
    while (std::getline(f, linea)) {
        if (linea.empty())
            continue;
        // 2.1) Ignorar encabezados de nivel (comienzan con "+++")
        if (linea.rfind("+++", 0) == 0)
            continue;

        // 2.2) Leer los 6 campos separados por espacios
        std::istringstream iss(linea);
        std::string iniStr, timestamp;
        int lvl, erroresFall, durSeg, erroresPermit;
        if (!(iss >> iniStr >> lvl >> erroresFall >> durSeg >> erroresPermit >> timestamp)) {
            // línea mal formateada
            continue;
        }

        // 3) Mapear a ScoreEntry
        ScoreEntry e;
        // Iniciales (hasta 3 caracteres)
        for (int k = 0; k < 3; ++k)
            e.iniciales[k] = (k < (int)iniStr.size() ? toupper(iniStr[k]) : ' ');
        e.iniciales[3] = '\0';

        e.nivel = lvl;
        e.erroresFallidos = erroresFall;
        e.duracionSegundos = durSeg;
        e.erroresPermitidos = erroresPermit; // el nuevo campo

        // Timestamp
        std::strncpy(e.timestamp, timestamp.c_str(), sizeof(e.timestamp));
        e.timestamp[sizeof(e.timestamp) - 1] = '\0';

        // 4) Insertar en la matriz ordenada
        actualizarScores(e);
    }
}

// ----------------------------------------------------------------
// Inserta una nueva entrada en 'SCORES', manteniendo orden y top 5
// ----------------------------------------------------------------
void actualizarScores(const ScoreEntry& entrada) {
    int lvl = entrada.nivel;
    if (lvl < 0 || lvl > 2)
        return;
    for (int i = 0; i < 5; ++i) {
        // Encuentra la posición donde entra la nueva entrada
        if (entrada.erroresFallidos < SCORES[lvl][i].erroresFallidos ||
            (entrada.erroresFallidos == SCORES[lvl][i].erroresFallidos &&
             entrada.duracionSegundos < SCORES[lvl][i].duracionSegundos)) {
            // Desplaza todos los elementos desde el final hasta i
            for (int j = 4; j > i; --j) {
                SCORES[lvl][j] = SCORES[lvl][j - 1];
            }
            // Inserta la nueva entrada en la posición i
            SCORES[lvl][i] = entrada;
            break;
        }
    }
}

// ----------------------------------------------------------------
// Guarda la matriz 'SCORES' en ARCHIVO_SCORES
// ----------------------------------------------------------------
bool guardarScores() {
    namespace fs = std::filesystem;
    std::error_code error, limpieza;
    fs::path temporal = std::string(ARCHIVO_SCORES) + ".tmp";
    if (!fs::create_directory(temporal, error)) {
        mostrarError("No se pudo reservar el archivo temporal de scores.");
        return false;
    }
    std::ofstream f(temporal / "datos");
    if (!f.is_open()) {
        fs::remove(temporal, limpieza);
        mostrarError("No se pudo abrir el archivo de scores.");
        return false;
    }

    // Para cada nivel, de 0 a 2
    for (int lvl = 0; lvl < 3; ++lvl) {
        // Decoración de nivel
        const char* nivelStr = (lvl == 0   ? "+++ FACIL +++"
                                : lvl == 1 ? "+++ MEDIO +++"
                                           : "+++ DIFICIL +++");
        f << nivelStr << '\n';

        // Entradas del ranking
        for (int i = 0; i < 5; ++i) {
            const ScoreEntry& e = SCORES[lvl][i];
            // Línea: iniciales - nivel - erroresFallidos - duracionSegundos - erroresPermitidos - timestamp
            f << e.iniciales << ' '
              << e.nivel << ' '
              << e.erroresFallidos << ' '
              << e.duracionSegundos << ' '
              << e.erroresPermitidos << ' '
              << e.timestamp << '\n';
        }
    }

    f.flush();
    bool escrituraCorrecta = f.good();
    f.close();
    escrituraCorrecta = escrituraCorrecta && !f.fail();
    if (escrituraCorrecta)
        fs::rename(temporal / "datos", ARCHIVO_SCORES, error);
    if (!escrituraCorrecta || error) {
        fs::remove(temporal / "datos", limpieza);
        fs::remove(temporal, limpieza);
        mostrarError("No se pudo guardar el ranking; se conserva el archivo anterior.");
        return false;
    }
    fs::remove(temporal, limpieza);
    return true;
}

// ----------------------------------------------------------------
// Resetea los 5 mejores SCORES por nivel y sobrescribe el archivo
// ----------------------------------------------------------------
bool resetScores() {
    ScoreEntry scoresAnteriores[3][5];
    std::memcpy(scoresAnteriores, SCORES, sizeof(SCORES));
    for (int lvl = 0; lvl < 3; ++lvl) {
        for (int i = 0; i < 5; ++i) {

            SCORES[lvl][i] = ScoreEntry{
                "---",            // iniciales
                lvl,              // nivel
                INT_MAX,          // erroresFallidos
                INT_MAX,          // duracionSegundos
                END_GAME,          // erroresPermitidos   ← ahora lo incluimos
                "00000000-000000" // timestamp
            };
        }
    }
    if (!guardarScores()) {
        std::memcpy(SCORES, scoresAnteriores, sizeof(SCORES));
        return false;
    }
    return true;
}
