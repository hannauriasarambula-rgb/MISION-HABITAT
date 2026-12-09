// LIBRERIA PARA DECLARACION DE ANIMALES
// PROPIEDAD DE:
// HANNA KAMYLAH URIAS ARAMBULA
// MARLA VEGA SOLORIO


#ifndef ANIMALES_H
#define ANIMALES_H

#include "datosjuego.h"

// IDENTIFICAR EL HABITAT
Habitat obtenerHabitat(int dificultad, int ecosistema);

// SELECCIONAR ANIMALES
int seleccionarAnimalesCorrectos(Habitat habitat, int seleccionados[]);
int seleccionarAnimalesIncorrectos(Habitat habitat, int seleccionados[]);

// PREPARAR LA RONDA
void prepararRonda(Juego *juego);

// OBTENER TEXTURA
Texture2D obtenerTexturaAnimal(int id, const Recursos *recursos);

// NOMBRES ANIMALES
const char *nombre_animal(int id);

//NOMBRE ECOSISTEMA
const char *nombre_ecosistema(Habitat habitat);

// DIBUJAR ANIMALES
void dibujarAnimalesRonda(const Juego *juego, const Recursos *recursos);

void actualizarDragAndDrop(Juego *juego, const Recursos *recursos);

void prepararOrdenEcosistemas(Juego *juego);


#endif
