// JUEGO: MISION HABITAT
// PROPIEDAD DE:
// HANNA KAMYLAH URIAS ARAMBULA
// MARLA VEGA SOLORIO

#include "datosjuego.h"
#include "menu.h"

int main(void)
{
    InitWindow(ANCHO, ALTO, "Mision Habitat");
    SetTargetFPS(60);

    /* las texturas se cargan DESPUES de InitWindow y una sola vez */
    Recursos recursos = { 0 };
    recursos.fondoMenu = LoadTexture("imagenesjuego/mision_habitat.png");
    SetTextureFilter(recursos.fondoMenu, TEXTURE_FILTER_BILINEAR);   /* escalado suave */

    Juego juego = { 0 };
    juego.pantalla = PANTALLA_MENU;

    while (!WindowShouldClose()) {

        /* ----- actualizar ----- */
        /* (por ahora vacio) */

        /* ----- dibujar ----- */
        BeginDrawing();
        ClearBackground(RAYWHITE);

        switch (juego.pantalla) {
            case PANTALLA_MENU:
                dibujarMenu(&juego, &recursos);
                break;
            case PANTALLA_JUEGO:
                DrawText("JUEGO (Backspace para volver al menu)", 20, 20, 40, DARKGRAY);
                if (IsKeyPressed(KEY_BACKSPACE)) juego.pantalla = PANTALLA_MENU;
                break;
            case PANTALLA_FIN:
                DrawText("FIN", 20, 20, 40, DARKGRAY);
                break;
        }

        EndDrawing();
    }

    UnloadTexture(recursos.fondoMenu);
    CloseWindow();
    return 0;
}