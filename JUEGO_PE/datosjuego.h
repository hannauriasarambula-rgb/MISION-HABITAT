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
    PANTALLA_GAMEOVER,
    PANTALLA_VICTORIA
} Pantalla;

typedef enum {
    MODO_ECOSISTEMAS,
    MODO_CONTRARRELOJ
} Modo;

typedef struct {
    Sound sonidoselec;
    Sound sonidoacierto;
    Sound sonidovictoria;
    Sound sonidogameoover;
    Sound sonidointro1;
    Sound sonidointro2;

    Music musicafondo;
} sTsonidojuego;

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
    ANIMAL_AGUILAIMPERIAL,
    /* ANIMALES CORRECTOS DE LA SELVA */
    ANIMAL_TUCAN,
    ANIMAL_TAPIR,
    ANIMAL_PEREZOSO,
    ANIMAL_OSELOTE,
    ANIMAL_OKAPI,
    ANIMAL_MONOARANA,
    ANIMAL_MARIPOSAMORFOAZUL,
    ANIMAL_MANTIS,
    ANIMAL_LORO,
    ANIMAL_LEMUR,
    ANIMAL_JAGUAR,
    ANIMAL_GUACAMAYA,
    ANIMAL_GORILLA,
    ANIMAL_CAMALEON,
    ANIMAL_AVEARPIA,
    ANIMAL_ANACONDAVERDE,
    /* Animales del desierto */
    ANIMAL_VENADOBURA,
    ANIMAL_TORTUGABOLSON,
    ANIMAL_SERPIENTESIDEWINDER,
    ANIMAL_RATACANGURO,
    ANIMAL_PUMA,
    ANIMAL_PECARIDECOLLAR,
    ANIMAL_MURCIELAGO,
    ANIMAL_LINCEROJO,
    ANIMAL_GATOMONTES,
    ANIMAL_ESCORPION,
    ANIMAL_COYOTE,
    ANIMAL_CORRECAMINOS,
    ANIMAL_CODORNIZGAMBEL,
    ANIMAL_CASCABEL,
    ANIMAL_BORREGOCIMARRON,
    ANIMAL_AGUILILLAHARRIS,
    /* Animales del cañón */
    ANIMAL_UAPITI,
    ANIMAL_PUERCOESPIN,
    ANIMAL_ONONEGRO,
    ANIMAL_MONSTRUOGILAS,
    ANIMAL_CUERVO,
    ANIMAL_CACOMIXTLE,
    ANIMAL_BORRENDO,
    ANIMAL_ARDILLONROCA,
    ANIMAL_AGUILAREAL,
    ANIMAL_AGUILACALVA
} Animal;

typedef struct {
    int id;
    Habitat habitat;
    bool exclusivoMar;
    bool correctoEnHabitat;
    Habitat habitatSecundario;
    bool tieneHabitatSecundario;
} AnimalInfo;


typedef struct {
    Vector2 posicion;
    Vector2 posicionInicial;
    bool colocado;
} PosicionAnimal;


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
    bool pausado;

    /* Campos anteriores: los conservamos temporalmente */
    Modo modo;
    int dificultad;
    bool eligiendoDificultad;
    int ecosistema;

    /* Control del Drag and Drop */
    PosicionAnimal posicionesAnimales[10];
    int animalArrastrado;
    bool posicionesInicializadas;

    int cantidadColocados;
    int limiteColocados;

    // Para barra de progreso
    int animalcorrectocolocado;
    bool rondaevaluada;

    sTsonidojuego sonidos;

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

    /* ANIMALES CORRECTOS DE LA SELVA */
    Texture2D tucan;
    Texture2D tapir;
    Texture2D perezoso;
    Texture2D oselote;
    Texture2D okapi;
    Texture2D monoarana;
    Texture2D mariposamorfoazul;
    Texture2D mantis;
    Texture2D loro;
    Texture2D lemur;
    Texture2D jaguar;
    Texture2D guacamaya;
    Texture2D gorilla;
    Texture2D camaleon;
    Texture2D avearpia;
    Texture2D anacondaverde;

    /* Animales del desierto */
    Texture2D venadobura;
    Texture2D tortugabolson;
    Texture2D serpientesidewinder;
    Texture2D ratacanguro;
    Texture2D puma;
    Texture2D pecaridecollar;
    Texture2D murcielago;
    Texture2D lincerojo;
    Texture2D gatomontes;
    Texture2D escorpion;
    Texture2D coyote;
    Texture2D correcaminos;
    Texture2D codornizgambel;
    Texture2D cascabel;
    Texture2D borregocimarron;
    Texture2D aguilillaharris;

    /* Animales del cañón */
    Texture2D uapiti;
    Texture2D puercoespin;
    Texture2D ononegro;
    Texture2D monstruogilas;
    Texture2D cuervo;
    Texture2D cacomixtle;
    Texture2D berrendo;
    Texture2D ardillonroca;
    Texture2D aguilareal;
    Texture2D aguilacalva;

    Texture2D guardianguia;

    /*PANTALLAS FINALES*/
    Texture2D pantallaGO;
    Texture2D pantallaVIC;
} Recursos;

#endif