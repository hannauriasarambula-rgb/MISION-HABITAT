// JUEGO: MISION HABITAT
// PROPIEDAD DE:
// HANNA KAMYLAH URIAS ARAMBULA
// MARLA VEGA SOLORIO

#include "datosjuego.h"
#include "menu.h"
#include <time.h>

// IDENTIFICAR EL HABITAT DE LA PARTIDA

Habitat obtenerHabitat(int dificultad, int ecosistema)
{
    if (dificultad == 0) {
        switch (ecosistema) {
            case 0: return HABITAT_SABANA;
            case 1: return HABITAT_MAR;
            case 2: return HABITAT_ANTARTIDA;
        }
    }

    else if (dificultad == 1) {
        switch (ecosistema) {
            case 0: return HABITAT_BOSQUE;
            case 1: return HABITAT_DESIERTO;
            case 2: return HABITAT_SELVA;
        }
    }

    else if (dificultad == 2) {
        switch (ecosistema) {
            case 0: return HABITAT_SABANA;
            case 1: return HABITAT_SELVA;
            case 2: return HABITAT_CANION;
        }
    }

    return HABITAT_SABANA;
}

// BANCO GENERAL DE ANIMALES

AnimalInfo bancoAnimales[] = {

    // ANIMALES DE LA SABANA
    { ANIMAL_ELEFANTE, HABITAT_SABANA },
    { ANIMAL_HIPOPOTAMO, HABITAT_SABANA },
    { ANIMAL_LEON, HABITAT_SABANA },
    { ANIMAL_JIRAFA, HABITAT_SABANA }

};

#define TOTAL_ANIMALES (sizeof(bancoAnimales) / sizeof(bancoAnimales[0]))

int seleccionarAnimalesCorrectos(Habitat habitat, int seleccionados[])
{
    int cantidad = 0;

    for (int i = 0; i < TOTAL_ANIMALES; i++) {

        if (bancoAnimales[i].habitat == habitat) {

            seleccionados[cantidad] = bancoAnimales[i].id;
            cantidad++;
        }
    }

    return cantidad;
}

int seleccionarAnimalesIncorrectos(Habitat habitat, int seleccionados[])
{
    int cantidad = 0;

    for (int i = 0; i < TOTAL_ANIMALES; i++) {

        if (bancoAnimales[i].habitat != habitat) {

            seleccionados[cantidad] = bancoAnimales[i].id;
            cantidad++;
        }
    }

    return cantidad;
}

int main(void)
{
    InitWindow(ANCHO, ALTO, "Mision Habitat");
    SetTargetFPS(60);
    SetRandomSeed((unsigned int)time(NULL));

    /* las texturas se cargan DESPUES de InitWindow y una sola vez */
    Recursos recursos = { 0 };
    recursos.portada = LoadTexture("imagenesjuego/mision_habitat.png");
    recursos.fondoMenu = LoadTexture("imagenesjuego/fondo_menu.png");
    recursos.sabana = LoadTexture("imagenesjuego/sabana_convertida.png");
    recursos.mar = LoadTexture("imagenesjuego/mar.png");
    recursos.antartida = LoadTexture("imagenesjuego/antartida.png");
    recursos.bosque = LoadTexture("imagenesjuego/bosque.png");
    recursos.desierto = LoadTexture("imagenesjuego/desierto.png");
    recursos.selva = LoadTexture("imagenesjuego/selva.png");
    recursos.canion = LoadTexture("imagenesjuego/canion.png");
    recursos.leon = LoadTexture("imagenesjuego/leon (1).png");
    recursos.elefante = LoadTexture("imagenesjuego/elefante.png");
    recursos.hipopotamo = LoadTexture("imagenesjuego/hipopotamo.png");
    recursos.jirafa = LoadTexture("imagenesjuego/jirafa.png");


    SetTextureFilter(recursos.portada, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.fondoMenu, TEXTURE_FILTER_BILINEAR);   /* escalado suave */
    SetTextureFilter(recursos.sabana, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.mar, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.antartida, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.bosque, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.desierto, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.selva, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.canion, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.leon, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.elefante, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.hipopotamo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.jirafa, TEXTURE_FILTER_BILINEAR);

    Juego juego = { 0 };
    juego.pantalla = PANTALLA_PRESENTACION;

    double tiempoInicio = GetTime();

    while (!WindowShouldClose()) {

        /* ----- actualizar ----- */
        /* (por ahora vacio) */

        // WE LOVE JOSEPH DADA <3
        if (juego.pantalla == PANTALLA_PRESENTACION) 
        {
            if (GetTime() - tiempoInicio >= 3.0) 
            {
                juego.pantalla = PANTALLA_MENU;
            }
        }

        /* ----- dibujar ----- */
        BeginDrawing();
        ClearBackground(RAYWHITE);

        switch (juego.pantalla) {
            case PANTALLA_PRESENTACION:

            if (recursos.portada.id != 0) 
            {
                Rectangle origen = {
                    0, 0,
                    (float)recursos.portada.width,
                    (float)recursos.portada.height
                };

                Rectangle destino = {
                    0, 0,
                    ANCHO, ALTO
                };

                DrawTexturePro(
                    recursos.portada,
                    origen,
                    destino,
                    (Vector2){ 0, 0 },
                    0.0f,
                    WHITE
                );
            }

            break;
            case PANTALLA_MENU:
                dibujarMenu(&juego, &recursos);
                break;
           case PANTALLA_JUEGO:

if (juego.modo == MODO_ECOSISTEMAS && (juego.dificultad == 0 || juego.dificultad == 1 || juego.dificultad == 2))
  {

        Texture2D imagen;

      if (juego.dificultad == 0) 
      {

            switch (juego.ecosistema) 
            {
                case 0:
                    imagen = recursos.sabana;
                    break;

                case 1:
                    imagen = recursos.mar;
                    break;

                case 2:
                    imagen = recursos.antartida;
                    break;

                default:
                    imagen = recursos.sabana;
                    break;
            }

        }
        else 
        if (juego.dificultad == 1) 
        {

            switch (juego.ecosistema) 
            {
                case 0:
                    imagen = recursos.bosque;
                    break;

                case 1:
                    imagen = recursos.desierto;
                    break;

                case 2:
                    imagen = recursos.selva;
                    break;

                default:
                    imagen = recursos.bosque;
                    break;
            }

        }
        else 
        if (juego.dificultad == 2) 
        {

        switch (juego.ecosistema) 
        {
            case 0:
                imagen = recursos.sabana;
                break;

            case 1:
                imagen = recursos.selva;
                break;

            case 2:
                imagen = recursos.canion;
                break;

            default:
                imagen = recursos.sabana;
                break;
        }
}

        if (imagen.id != 0) {
            Rectangle origen = {
                0, 0,
                (float)imagen.width,
                (float)imagen.height
            };

            Rectangle destino = { 0, 0, ANCHO, ALTO };

    DrawTexturePro(
        imagen,
        origen,
        destino,
        (Vector2){ 0, 0 },
        0.0f,
        WHITE
    );

    // AQUI VAN LOS ANIMALES
}

    // ANIMALES CORRECTOS DE LA SABANA - NIVEL FACIL

if (juego.dificultad == 0 && juego.ecosistema == 0) {

    // ELEFANTE
    Rectangle origenElefante = {
        0, 0,
        (float)recursos.elefante.width,
        (float)recursos.elefante.height
    };

    Rectangle destinoElefante = { 340, 590, 100, 100 };

    DrawTexturePro(recursos.elefante, origenElefante,
                   destinoElefante, (Vector2){0, 0},
                   0.0f, WHITE);

    // HIPOPOTAMO
    Rectangle origenHipopotamo = {
        0, 0,
        (float)recursos.hipopotamo.width,
        (float)recursos.hipopotamo.height
    };

    Rectangle destinoHipopotamo = { 490, 590, 100, 100 };

    DrawTexturePro(recursos.hipopotamo, origenHipopotamo,
                   destinoHipopotamo, (Vector2){0, 0},
                   0.0f, WHITE);

    // LEON
    Rectangle origenLeon = {
        0, 0,
        (float)recursos.leon.width,
        (float)recursos.leon.height
    };

    Rectangle destinoLeon = { 640, 590, 100, 100 };

    DrawTexturePro(recursos.leon, origenLeon,
                   destinoLeon, (Vector2){0, 0},
                   0.0f, WHITE);

    // JIRAFA
    Rectangle origenJirafa = {
        0, 0,
        (float)recursos.jirafa.width,
        (float)recursos.jirafa.height
    };

    Rectangle destinoJirafa = { 790, 590, 100, 100 };

    DrawTexturePro(recursos.jirafa, origenJirafa,
                   destinoJirafa, (Vector2){0, 0},
                   0.0f, WHITE);
}

            
       
    }
    else {
        DrawText("JUEGO (Backspace para volver al menu)",
                 20, 20, 40, DARKGRAY);
    }

  

    if (IsKeyPressed(KEY_BACKSPACE)) {
        juego.pantalla = PANTALLA_MENU;
    }

    break;
            case PANTALLA_FIN:
                DrawText("FIN", 20, 20, 40, DARKGRAY);
                break;
        }

        EndDrawing();
    }

    UnloadTexture(recursos.portada);
    UnloadTexture(recursos.fondoMenu);
    UnloadTexture(recursos.sabana);
    UnloadTexture(recursos.mar);
    UnloadTexture(recursos.antartida);
    UnloadTexture(recursos.bosque);
    UnloadTexture(recursos.desierto);
    UnloadTexture(recursos.selva);
    UnloadTexture(recursos.canion);
    UnloadTexture(recursos.leon);
    UnloadTexture(recursos.elefante);
    UnloadTexture(recursos.hipopotamo);
    UnloadTexture(recursos.jirafa);
    CloseWindow();
    return 0;
}