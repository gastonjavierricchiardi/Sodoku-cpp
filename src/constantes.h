// constantes.h = v:0.9.5
#pragma once
using namespace std;
// ───────────────── Versión y compilación ────────────────
#define FECHA_VERSION "Dec 29 2026" // Fecha de aprobacion de la version
#define HORA_VERSION "08:52:54" // Hora de Buenos Aires (UTC-3)
#define VERSION "0.9.5"

// ───────────────── Tamaño del tablero ───────────────────
constexpr int TAM = 9;

// ──────────── Celdas a vaciar según dificultad ──────────
constexpr int VACIOS_FACIL = 40;
constexpr int VACIOS_MEDIA = 50;
constexpr int VACIOS_DIFICIL = 60;

// ──────────── Códigos especiales de menú ────────────────
constexpr int CODIGO_BACKDOOR = 98;
constexpr int CODIGO_SALIR = 99;
constexpr int CODIGO_SALIR_MENU = 0;     // Variable de salir de los menus = 0
constexpr int CODIGO_SALIDA_TOTAL = 100; // Salida total de los prg.
extern bool SODOKU_RESUELTO;             // Cierre logico por resolucion de la partida

// ──────────── Intentos fallidos y límites ───────────────
constexpr int MAX_INTENTOS_FALLIDOS = 3;

// ──────────── Extensiones y nombres de archivos ─────────
constexpr const char* EXTENSION_PARTIDA = ".txt";
constexpr const char* ARCHIVO_SCORES = "scores.txt";

// ──────────── Otras globales necesarias ─────────────────
extern time_t TS_SESION_INICIO;  // marca inicio de la sesion actual de juego
extern long DURACION_ACUMULADA; // segundos acumulados entre sesiones
