//LIBRERIA DONDE SE GUARDAN NUESTRO STRUCTS Y ENUMS UTILIZADOS PARA EL JUEGO
/*PROPIEDAD DE:
    HANNA KAMYLAH URIAS ARAMBULA
    MARLA VEGA SOLORIO
*/

#ifndef DATOSJUEGO_H
#define DATOSJUEGO_H

#include "raylib.h"

#define ANCHO 1280
#define ALTO 720

typedef enum {
    PANTALLA_PRESENTACION,
    PANTALLA_MENU,
    PANTALLA_JUEGO,
    PANTALLA_FIN
} Pantalla;

typedef enum {
    MODO_ECOSISTEMAS,
    MODO_CONTRARRELOJ
} Modo;

typedef struct {
    Pantalla pantalla;
    Modo modo;
    int dificultad;             /* 0 facil, 1 intermedio, 2 dificil */
    bool eligiendoDificultad;   /* false = elige modo, true = elige dificultad */
    int ecosistema;
} Juego;

/* Texturas cargadas una sola vez al inicio (despues de InitWindow) */
typedef struct {
    Texture2D portada;
    Texture2D fondoMenu;
    Texture2D sabana;
    Texture2D mar;
    Texture2D antartida;
    Texture2D bosque;
    Texture2D desierto;
    Texture2D selva;
    Texture2D cañon;
} Recursos;

#endif