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
    HABITAT_GRANJA,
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
    //ANIMALES DE LA SABANA
    ANIMAL_ELEFANTE,
    ANIMAL_HIPOPOTAMO,
    ANIMAL_LEON,
    ANIMAL_JIRAFA,
    ANIMAL_HIENA,
    ANIMAL_SURICATA,
    ANIMAL_RINOCERONTE,
    ANIMAL_CEBRA,
    ANIMAL_BUFALO_AF,
    ANIMAL_NU,
    ANIMAL_GUEPARDO,
    ANIMAL_FACOQUERO,
    ANIMAL_CHACAL,
    ANIMAL_IMPALA,
    ANIMAL_AVESTRUZ,
    ANIMAL_AVE_SEC,
        /* ANIMALES CORRECTOS DEL MAR */
    ANIMAL_CANGREJO,
    ANIMAL_COCODRILO,
    ANIMAL_DELFIN,
    ANIMAL_ESTRELLAMAR,
    ANIMAL_FOCA,
    ANIMAL_MEDUSA,
    ANIMAL_MORSA,
    ANIMAL_PULPO,
    ANIMAL_SEAHORSE,
    ANIMAL_TORTUGA,
    ANIMAL_TIBURON,
    ANIMAL_BALLENA,

    /* ANIMALES INCORRECTOS EXCLUSIVOS DEL MAR */
    ANIMAL_CAIMAN,
    ANIMAL_AXOLOTL,
    ANIMAL_CAPIBARA,
    ANIMAL_NUTRIA,
    ANIMAL_CASTOR,
    ANIMAL_RANA,
    ANIMAL_PIRANA,
    ANIMAL_PEZGATO,
    ANIMAL_DELFINROSA,
    ANIMAL_ORMITORRINCO,
    ANIMAL_PEZDISCO,
    ANIMAL_PEZBETTA,
        /* ANIMALES CORRECTOS DE LA GRANJA */
    ANIMAL_VACA,
    ANIMAL_SPIRIT,
    ANIMAL_RATON,
    ANIMAL_PERRO,
    ANIMAL_PAVO,
    ANIMAL_PATO,
    ANIMAL_OVEJA,
    ANIMAL_HALCON,
    ANIMAL_GATO,
    ANIMAL_GANSO,
    ANIMAL_GANINA,
    ANIMAL_GALLO,
    ANIMAL_CONEJO,
    ANIMAL_CERDO,
    ANIMAL_CABRA,
    ANIMAL_BURRO,
    /* ANIMALES CORRECTOS DEL BOSQUE */
    ANIMAL_ZORROROJO,
    ANIMAL_UROGALLO,
    ANIMAL_TEJON,
    ANIMAL_PAJCARPINTERO,
    ANIMAL_OSOPARDO,
    ANIMAL_LOBOGRIS,
    ANIMAL_LIRONCARETO,
    ANIMAL_LINCEBOREAL,
    ANIMAL_JABALI,
    ANIMAL_CABRAMONTES,
    ANIMAL_BUHO,
    ANIMAL_BAMBI,
    ANIMAL_AZORCOMUN,
    ANIMAL_ARDILLA,
    ANIMAL_ALCE,
    ANIMAL_AGUILAIMPERIAL
} Animal;

typedef struct {
    int id;
    Habitat habitat;
    bool exclusivoMar;
    bool correctoEnHabitat;
} AnimalInfo;


typedef struct {
    Pantalla pantalla;

    /* Progresion de los siete ecosistemas */
    int ordenEcosistemas[7];
    int ecosistemaActual;

    /* Animales que apareceran en cada ronda */
    int animalesRonda[10];
    bool animalesCorrectos[10];
    int cantidadAnimales;
    bool rondaPreparada;

    /* Temporizador de la partida */
    float tiempoRestante;

    /* Estado de la partida */
    bool partidaTerminada;

    /* Campos anteriores: los conservamos temporalmente */
    Modo modo;
    int dificultad;
    bool eligiendoDificultad;
    int ecosistema;

} Juego;


/* Texturas cargadas una sola vez al inicio (despues de InitWindow) */
typedef struct {
    Texture2D portada;
    Texture2D fondoMenu;
    Texture2D sabana;
    Texture2D mar;
    Texture2D granja;
    Texture2D bosque;
    Texture2D desierto;
    Texture2D selva;
    Texture2D canion;
    //ANIMALES SABANA
    Texture2D leon;
    Texture2D elefante;
    Texture2D hipopotamo;
    Texture2D jirafa;
    Texture2D suricata;
    Texture2D rinoceronte;
    Texture2D cebra;
    Texture2D bufalo_af;
    Texture2D hyena;
    Texture2D nu;
    Texture2D guepardo;
    Texture2D facoquero;
    Texture2D chacal;
    Texture2D impala;
    Texture2D avestruz;
    Texture2D ave_sec;
        /* ANIMALES CORRECTOS DEL MAR */
    Texture2D cangrejo;
    Texture2D cocodrilo;
    Texture2D delfin;
    Texture2D estrellamar;
    Texture2D foca;
    Texture2D medusa;
    Texture2D morsa;
    Texture2D pulpo;
    Texture2D seahorse;
    Texture2D tortuga;
    Texture2D tiburon;
    Texture2D ballena;

    /* ANIMALES INCORRECTOS EXCLUSIVOS DEL MAR */
    Texture2D caiman;
    Texture2D axolotl;
    Texture2D capibara;
    Texture2D nutria;
    Texture2D castor;
    Texture2D rana;
    Texture2D pirana;
    Texture2D pezgato;
    Texture2D delfinrosa;
    Texture2D ormitorrinco;
    Texture2D pezdisco;
    Texture2D pezbetta;
        /* ANIMALES CORRECTOS DE LA GRANJA */
    Texture2D vaca;
    Texture2D spirit;
    Texture2D raton;
    Texture2D perro;
    Texture2D pavo;
    Texture2D pato;
    Texture2D oveja;
    Texture2D halcon;
    Texture2D gato;
    Texture2D ganso;
    Texture2D ganina;
    Texture2D gallo;
    Texture2D conejo;
    Texture2D cerdo;
    Texture2D cabra;
    Texture2D burro;
    /* ANIMALES CORRECTOS DEL BOSQUE */
    Texture2D zorrorojo;
    Texture2D urogallo;
    Texture2D tejon;
    Texture2D pajcarpintero;
    Texture2D osopardo;
    Texture2D lobogris;
    Texture2D lironcareto;
    Texture2D linceboreal;
    Texture2D jabali;
    Texture2D cabramontes;
    Texture2D buho;
    Texture2D bambi;
    Texture2D azorcomun;
    Texture2D ardilla;
    Texture2D alce;
    Texture2D aguilaimperial;
} Recursos;

#endif