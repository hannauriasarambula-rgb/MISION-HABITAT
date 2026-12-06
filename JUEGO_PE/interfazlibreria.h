// JUEGO PROGRAMACION ESTRUCTURADA
// MISION HABITAT
// interfazlibreria.h

#ifndef INTERFAZLIBRERIA_H
#define INTERFAZLIBRERIA_H

#include "datosjuego.h"

/* Boton con color propio: sombra, borde blanco, brillo al pasar el mouse
   y "hundido" al mantener el clic. Devuelve true si le dieron clic este frame. */
bool botonColor(Rectangle r, const char *texto, Color base)
{
    bool encima = CheckCollisionPointRec(GetMousePosition(), r);
    bool presionado = encima && IsMouseButtonDown(MOUSE_BUTTON_LEFT);

    float redondez = 0.4f;
    int grosorBorde = 3;

    /* sombra (queda abajo del boton) */
    Rectangle sombra = { r.x, r.y + 6, r.width, r.height };
    DrawRectangleRounded(sombra, redondez, 12, ColorBrightness(base, -0.4f));

    /* el boton baja un poco al presionarlo */
    Rectangle cuerpo = r;
    if (presionado) cuerpo.y += 4;

    /* borde: un rectangulo blanco un poco mas grande, detras del cuerpo */
    Rectangle borde = { cuerpo.x - grosorBorde, cuerpo.y - grosorBorde,
                        cuerpo.width + grosorBorde * 2, cuerpo.height + grosorBorde * 2 };
    DrawRectangleRounded(borde, redondez, 12, WHITE);

    /* cuerpo: mas claro si el mouse esta encima */
    DrawRectangleRounded(cuerpo, redondez, 12, encima ? ColorBrightness(base, 0.15f) : base);

    /* texto con sombrita para que resalte */
    int tamano = 28;
    int ancho = MeasureText(texto, tamano);
    int x = (int)(cuerpo.x + (cuerpo.width - ancho) / 2);
    int y = (int)(cuerpo.y + (cuerpo.height - tamano) / 2);
    DrawText(texto, x + 2, y + 2, tamano, Fade(BLACK, 0.4f));
    DrawText(texto, x, y, tamano, WHITE);

    return encima && IsMouseButtonPressed(MOUSE_BUTTON_LEFT);
}

/* Version corta con el color por defecto (azul) */
bool boton(Rectangle r, const char *texto)
{
    return botonColor(r, texto, (Color){ 40, 120, 220, 255 });
}

#endif