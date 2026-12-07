/*LIBRERIA PARA DIBUJAR EL MENU PRINCIPAL ASI COMO LA
DIFICULTAD*/
// PROPIEDAD DE:
// HANNA KAMYLAH URIAS ARAMBULA
// MARLA VEGA SOLORIO
// MENUP.H

#ifndef MENU_H
#define MENU_H

#include "datosjuego.h"
#include "interfazlibreria.h"   /* de aqui viene boton() */

/* Texto centrado horizontalmente con sombra, para que se lea sobre el fondo */
void textoCentrado(const char *texto, int y, int tamano, Color color)
{
    int x = ANCHO / 2 - MeasureText(texto, tamano) / 2;
    DrawText(texto, x + 3, y + 3, tamano, Fade(BLACK, 0.6f));
    DrawText(texto, x, y, tamano, color);
}

/* Dibuja la imagen cubriendo toda la ventana (la escala si hace falta) */
void dibujarFondo(Texture2D fondo)
{
    Rectangle origen = { 0, 0, (float)fondo.width, (float)fondo.height };
    Rectangle destino = { 0, 0, ANCHO, ALTO };
    DrawTexturePro(fondo, origen, destino, (Vector2){ 0, 0 }, 0.0f, WHITE);
}

/* Pantalla principal: primero se elige el modo, luego la dificultad. */
void dibujarMenu(Juego *juego, const Recursos *recursos)
{
    const char *nombresDificultad[3] = { "Facil", "Intermedio", "Dificil" };
    const float yBotones = 310;   /* donde empieza la columna de botones */

    /* fondo (si la imagen no cargo, un color liso de respaldo) */
    if (recursos->fondoMenu.id != 0) {
        dibujarFondo(recursos->fondoMenu);
        DrawRectangle(0, 0, ANCHO, ALTO, Fade(BLACK, 0.35f));   /* oscurece para dar contraste */
    } else {
        DrawRectangle(0, 0, ANCHO, ALTO, DARKGREEN);
    }
    
    if (!juego->eligiendoDificultad) {
        /* Paso 1: elegir modo */
        textoCentrado("Elige un modo", 250, 30, WHITE);

        if (boton((Rectangle){ ANCHO / 2 - 150, yBotones, 300, 70 }, "Ecosistemas")) {
            juego->modo = MODO_ECOSISTEMAS;
            juego->eligiendoDificultad = true;
        }
        else if (boton((Rectangle){ ANCHO / 2 - 150, yBotones + 100, 300, 70 }, "Contrarreloj")) {
            juego->modo = MODO_CONTRARRELOJ;
            juego->eligiendoDificultad = true;
        }
    }
    else {
        /* Paso 2: elegir dificultad */
        textoCentrado("Elige la dificultad", 250, 30, WHITE);

        for (int i = 0; i < 3; i++) {
            if (boton((Rectangle){ ANCHO / 2 - 150, yBotones + i * 100, 300, 70 }, nombresDificultad[i])) 
            {
                juego->dificultad = i;

                if (juego->modo == MODO_ECOSISTEMAS) 
                {
                    if (i == 0 || i == 1 || i == 2) 
                    {
                        juego->ecosistema = GetRandomValue(0, 2);
                    }
                }

                juego->rondaPreparada = false;
                juego->eligiendoDificultad = false;
                juego->pantalla = PANTALLA_JUEGO;
                return;
                }
        }
        if (boton((Rectangle){ ANCHO / 2 - 100, 630, 200, 50 }, "Volver")) {
            juego->eligiendoDificultad = false;
        }
    }
}

#endif