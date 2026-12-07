// JUEGO: MISION HABITAT
// PROPIEDAD DE:
// HANNA KAMYLAH URIAS ARAMBULA
// MARLA VEGA SOLORIO

#include "datosjuego.h"
#include "menu.h"
#include <time.h>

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
    recursos.cañon = LoadTexture("imagenesjuego/cañon.png");

    SetTextureFilter(recursos.portada, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.fondoMenu, TEXTURE_FILTER_BILINEAR);   /* escalado suave */
    SetTextureFilter(recursos.sabana, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.mar, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.antartida, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.bosque, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.desierto, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.selva, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.cañon, TEXTURE_FILTER_BILINEAR);

    Juego juego = { 0 };
    juego.pantalla = PANTALLA_PRESENTACION;

    double tiempoInicio = GetTime();

    while (!WindowShouldClose()) {

        /* ----- actualizar ----- */
        /* (por ahora vacio) */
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
                imagen = recursos.cañon;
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

            Rectangle destino = {
                0, 0,
                ANCHO, ALTO
            };

            DrawTexturePro(
                imagen,
                origen,
                destino,
                (Vector2){ 0, 0 },
                0.0f,
                WHITE
            );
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
    UnloadTexture(recursos.cañon);
    CloseWindow();
    return 0;
}