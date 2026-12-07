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
    HABITAT_SABANA,
    HABITAT_MAR,
    HABITAT_ANTARTIDA,
    HABITAT_BOSQUE,
    HABITAT_DESIERTO,
    HABITAT_SELVA,
    HABITAT_CANION
} Habitat;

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

typedef enum {
    ANIMAL_ELEFANTE,
    ANIMAL_HIPOPOTAMO,
    ANIMAL_LEON,
    ANIMAL_JIRAFA
} AnimalSabana;

typedef struct {
    int id;
    Habitat habitat;
} AnimalInfo;
typedef struct {
    Pantalla pantalla;
    Modo modo;
    int dificultad;             /* 0 facil, 1 intermedio, 2 dificil */
    bool eligiendoDificultad;   /* false = elige modo, true = elige dificultad */
    int ecosistema;
    int animalesRonda[8];
    int cantidadAnimales;
    bool rondaPreparada;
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
    Texture2D canion;
    Texture2D leon;
    Texture2D elefante;
    Texture2D hipopotamo;
    Texture2D jirafa;
} Recursos;

#endif