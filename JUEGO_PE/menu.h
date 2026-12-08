/*LIBRERIA PARA DIBUJAR EL MENU PRINCIPAL ASI COMO LA
DIFICULTAD*/
// PROPIEDAD DE:
// HANNA KAMYLAH URIAS ARAMBULA
// MARLA VEGA SOLORIO
// MENUP.H

#ifndef MENU_H
#define MENU_H

#include "datosjuego.h"
#include "interfazlibreria.h" /* de aqui viene boton() */
#include "animales.h"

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
    Rectangle origen = {0, 0, (float)fondo.width, (float)fondo.height};
    Rectangle destino = {0, 0, ANCHO, ALTO};
    DrawTexturePro(fondo, origen, destino, (Vector2){0, 0}, 0.0f, WHITE);
}

/* Pantalla principal: primero se elige el modo, luego la dificultad. */

/* Pantalla principal: iniciar el juego */
void dibujarMenu(Juego *juego, const Recursos *recursos)
{
    const float yBoton = 340;

    /* Dibujar fondo */
    if (recursos->fondoMenu.id != 0)
    {
        dibujarFondo(recursos->fondoMenu);
        DrawRectangle(0, 0, ANCHO, ALTO, Fade(BLACK, 0.35f));
    }
    else
    {
        DrawRectangle(0, 0, ANCHO, ALTO, DARKGREEN);
    }

    /* Titulo */
    textoCentrado("MISION HABITAT", 230, 55, WHITE);

    /* Unico boton */
    if (boton(
            (Rectangle){ANCHO / 2 - 150, yBoton, 300, 75},
            "INICIAR JUEGO"))
    {
        PlaySound(juego->sonidos.sonidoselec);
        prepararOrdenEcosistemas(juego);

        juego->tiempoRestante = 240.0f;
        juego->partidaTerminada = false;
        juego->rondaPreparada = false;

        juego->pantalla = PANTALLA_JUEGO;
        return;
    }
}

#endif