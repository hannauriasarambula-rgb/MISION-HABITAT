// FUNCIONES DE ANIMALES
// PROPIEDAD DE:
// HANNA KAMYLAH URIAS ARAMBULA
// MARLA VEGA SOLORIO
#include "animales.h"

// BANCO GENERAL DE ANIMALES

static AnimalInfo bancoAnimales[] = {

    // ANIMALES DE LA SABANA
    {ANIMAL_ELEFANTE, HABITAT_SABANA, false, true},
    {ANIMAL_HIPOPOTAMO, HABITAT_SABANA, false, true},
    {ANIMAL_LEON, HABITAT_SABANA, false, true},
    {ANIMAL_JIRAFA, HABITAT_SABANA, false, true},
    {ANIMAL_HIENA, HABITAT_SABANA, false, true},
    {ANIMAL_SURICATA, HABITAT_SABANA, false, true},
    {ANIMAL_RINOCERONTE, HABITAT_SABANA, false, true},
    {ANIMAL_CEBRA, HABITAT_SABANA, false, true},
    {ANIMAL_BUFALO_AF, HABITAT_SABANA, false, true},
    {ANIMAL_NU, HABITAT_SABANA, false, true},
    {ANIMAL_GUEPARDO, HABITAT_SABANA, false, true},
    {ANIMAL_FACOQUERO, HABITAT_SABANA, false, true},
    {ANIMAL_CHACAL, HABITAT_SABANA, false, true},
    {ANIMAL_IMPALA, HABITAT_SABANA, false, true},
    {ANIMAL_AVESTRUZ, HABITAT_SABANA, false, true},
    {ANIMAL_AVE_SEC, HABITAT_SABANA, false, true},

    // ANIMALES CORRECTOS DEL MAR
    {ANIMAL_CANGREJO, HABITAT_MAR, true, true},
    {ANIMAL_COCODRILO, HABITAT_MAR, true, true},
    {ANIMAL_DELFIN, HABITAT_MAR, true, true},
    {ANIMAL_ESTRELLAMAR, HABITAT_MAR, true, true},
    {ANIMAL_FOCA, HABITAT_MAR, true, true},
    {ANIMAL_MEDUSA, HABITAT_MAR, true, true},
    {ANIMAL_MORSA, HABITAT_MAR, true, true},
    {ANIMAL_PULPO, HABITAT_MAR, true, true},
    {ANIMAL_SEAHORSE, HABITAT_MAR, true, true},
    {ANIMAL_TORTUGA, HABITAT_MAR, true, true},
    {ANIMAL_TIBURON, HABITAT_MAR, true, true},
    {ANIMAL_BALLENA, HABITAT_MAR, true, true},

    // ANIMALES INCORRECTOS EXCLUSIVOS DEL MAR
    {ANIMAL_CAIMAN, HABITAT_MAR, true, false},
    {ANIMAL_AXOLOTL, HABITAT_MAR, true, false},
    {ANIMAL_CAPIBARA, HABITAT_MAR, true, false},
    {ANIMAL_NUTRIA, HABITAT_MAR, true, false},
    {ANIMAL_CASTOR, HABITAT_MAR, true, false},
    {ANIMAL_RANA, HABITAT_MAR, true, false},
    {ANIMAL_PIRANA, HABITAT_MAR, true, false},
    {ANIMAL_PEZGATO, HABITAT_MAR, true, false},
    {ANIMAL_DELFINROSA, HABITAT_MAR, true, false},
    {ANIMAL_ORMITORRINCO, HABITAT_MAR, true, false},
    {ANIMAL_PEZDISCO, HABITAT_MAR, true, false},
    {ANIMAL_PEZBETTA, HABITAT_MAR, true, false},

    // ANIMALES CORRECTOS DE LA GRANJA
    {ANIMAL_VACA, HABITAT_GRANJA, false, true},
    {ANIMAL_SPIRIT, HABITAT_GRANJA, false, true},
    {ANIMAL_RATON, HABITAT_GRANJA, false, true},
    {ANIMAL_PERRO, HABITAT_GRANJA, false, true},
    {ANIMAL_PAVO, HABITAT_GRANJA, false, true},
    {ANIMAL_PATO, HABITAT_GRANJA, false, true},
    {ANIMAL_OVEJA, HABITAT_GRANJA, false, true},
    {ANIMAL_HALCON, HABITAT_GRANJA, false, true, HABITAT_CANION, true},
    {ANIMAL_GATO, HABITAT_GRANJA, false, true},
    {ANIMAL_GANSO, HABITAT_GRANJA, false, true},
    {ANIMAL_GANINA, HABITAT_GRANJA, false, true},
    {ANIMAL_GALLO, HABITAT_GRANJA, false, true},
    {ANIMAL_CONEJO, HABITAT_GRANJA, false, true},
    {ANIMAL_CERDO, HABITAT_GRANJA, false, true},
    {ANIMAL_CABRA, HABITAT_GRANJA, false, true},
    {ANIMAL_BURRO, HABITAT_GRANJA, false, true},

    /* ANIMALES CORRECTOS DEL BOSQUE */
    {ANIMAL_ZORROROJO, HABITAT_BOSQUE, false, true},
    {ANIMAL_UROGALLO, HABITAT_BOSQUE, false, true},
    {ANIMAL_TEJON, HABITAT_BOSQUE, false, true},
    {ANIMAL_PAJCARPINTERO, HABITAT_BOSQUE, false, true},
    {ANIMAL_OSOPARDO, HABITAT_BOSQUE, false, true},
    {ANIMAL_LOBOGRIS, HABITAT_BOSQUE, false, true},
    {ANIMAL_LIRONCARETO, HABITAT_BOSQUE, false, true},
    {ANIMAL_LINCEBOREAL, HABITAT_BOSQUE, false, true},
    {ANIMAL_JABALI, HABITAT_BOSQUE, false, true},
    {ANIMAL_CABRAMONTES, HABITAT_BOSQUE, false, true},
    {ANIMAL_BUHO, HABITAT_BOSQUE, false, true},
    {ANIMAL_BAMBI, HABITAT_BOSQUE, false, true},
    {ANIMAL_AZORCOMUN, HABITAT_BOSQUE, false, true},
    {ANIMAL_ARDILLA, HABITAT_BOSQUE, false, true},
    {ANIMAL_ALCE, HABITAT_BOSQUE, false, true},
    {ANIMAL_AGUILAIMPERIAL, HABITAT_BOSQUE, false, true},

    /* ANIMALES CORRECTOS DE LA SELVA */
    {ANIMAL_TUCAN, HABITAT_SELVA, false, true},
    {ANIMAL_TAPIR, HABITAT_SELVA, false, true},
    {ANIMAL_PEREZOSO, HABITAT_SELVA, false, true},
    {ANIMAL_OSELOTE, HABITAT_SELVA, false, true},
    {ANIMAL_OKAPI, HABITAT_SELVA, false, true},
    {ANIMAL_MONOARANA, HABITAT_SELVA, false, true},
    {ANIMAL_MARIPOSAMORFOAZUL, HABITAT_SELVA, false, true},
    {ANIMAL_MANTIS, HABITAT_SELVA, false, true},
    {ANIMAL_LORO, HABITAT_SELVA, false, true},
    {ANIMAL_LEMUR, HABITAT_SELVA, false, true},
    {ANIMAL_JAGUAR, HABITAT_SELVA, false, true},
    {ANIMAL_GUACAMAYA, HABITAT_SELVA, false, true},
    {ANIMAL_GORILLA, HABITAT_SELVA, false, true},
    {ANIMAL_CAMALEON, HABITAT_SELVA, false, true},
    {ANIMAL_AVEARPIA, HABITAT_SELVA, false, true},
    {ANIMAL_ANACONDAVERDE, HABITAT_SELVA, false, true},

    /* Animales del desierto */
    {ANIMAL_VENADOBURA, HABITAT_DESIERTO, false, true, HABITAT_CANION, true},
    {ANIMAL_TORTUGABOLSON, HABITAT_DESIERTO, false, true},
    {ANIMAL_SERPIENTESIDEWINDER, HABITAT_DESIERTO, false, true},
    {ANIMAL_RATACANGURO, HABITAT_DESIERTO, false, true},
    {ANIMAL_PUMA, HABITAT_DESIERTO, false, true, HABITAT_CANION, true},
    {ANIMAL_PECARIDECOLLAR, HABITAT_DESIERTO, false, true},
    {ANIMAL_MURCIELAGO, HABITAT_DESIERTO, false, true},
    {ANIMAL_LINCEROJO, HABITAT_DESIERTO, false, true, HABITAT_CANION, true},
    {ANIMAL_GATOMONTES, HABITAT_DESIERTO, false, true},
    {ANIMAL_ESCORPION, HABITAT_DESIERTO, false, true},
    {ANIMAL_COYOTE, HABITAT_DESIERTO, false, true},
    {ANIMAL_CORRECAMINOS, HABITAT_DESIERTO, false, true},
    {ANIMAL_CODORNIZGAMBEL, HABITAT_DESIERTO, false, true},
    {ANIMAL_CASCABEL, HABITAT_DESIERTO, false, true, HABITAT_CANION, true},
    {ANIMAL_BORREGOCIMARRON, HABITAT_DESIERTO, false, true, HABITAT_CANION, true},
    {ANIMAL_AGUILILLAHARRIS, HABITAT_DESIERTO, false, true},

    /* Animales nuevos del cañón */
    {ANIMAL_UAPITI, HABITAT_CANION, false, true},
    {ANIMAL_PUERCOESPIN, HABITAT_CANION, false, true},
    {ANIMAL_ONONEGRO, HABITAT_CANION, false, true},
    {ANIMAL_MONSTRUOGILAS, HABITAT_CANION, false, true},
    {ANIMAL_CUERVO, HABITAT_CANION, false, true},
    {ANIMAL_CACOMIXTLE, HABITAT_CANION, false, true},
    {ANIMAL_BORRENDO, HABITAT_CANION, false, true},
    {ANIMAL_ARDILLONROCA, HABITAT_CANION, false, true},
    {ANIMAL_AGUILAREAL, HABITAT_CANION, false, true},
    {ANIMAL_AGUILACALVA, HABITAT_CANION, false, true}

};

#define TOTAL_ANIMALES (sizeof(bancoAnimales) / sizeof(bancoAnimales[0]))

// IDENTIFICAR EL HABITAT DE LA PARTIDA

Habitat obtenerHabitat(int dificultad, int ecosistema)
{
    if (dificultad == 0)
    {
        switch (ecosistema)
        {
        case 0:
            return HABITAT_SABANA;
        case 1:
            return HABITAT_MAR;
        case 2:
            return HABITAT_GRANJA;
        }
    }

    else if (dificultad == 1)
    {
        switch (ecosistema)
        {
        case 0:
            return HABITAT_BOSQUE;
        case 1:
            return HABITAT_DESIERTO;
        case 2:
            return HABITAT_SELVA;
        }
    }

    else if (dificultad == 2)
    {
        switch (ecosistema)
        {
        case 0:
            return HABITAT_SABANA;
        case 1:
            return HABITAT_SELVA;
        case 2:
            return HABITAT_CANION;
        }
    }

    return HABITAT_SABANA;
}

// SELECCIONAR ANIMALES CORRECTOS

int seleccionarAnimalesCorrectos(Habitat habitat, int seleccionados[])
{
    int cantidad = 0;

    for (int i = 0; i < TOTAL_ANIMALES; i++)
    {

        if (!bancoAnimales[i].correctoEnHabitat)
        {
            continue;
        }

        if (bancoAnimales[i].habitat == habitat ||
            (bancoAnimales[i].tieneHabitatSecundario &&
             bancoAnimales[i].habitatSecundario == habitat))
        {

            seleccionados[cantidad] = bancoAnimales[i].id;
            cantidad++;
        }
    }

    return cantidad;
}

// SELECCIONAR ANIMALES INCORRECTOS
int seleccionarAnimalesIncorrectos(Habitat habitat, int seleccionados[])
{
    int cantidad = 0;

    /*
    for (int i = 0; i < TOTAL_ANIMALES; i++)
    {

        if (habitat == HABITAT_MAR)
        {

            if (bancoAnimales[i].exclusivoMar &&
                !bancoAnimales[i].correctoEnHabitat)
            {

                seleccionados[cantidad] = bancoAnimales[i].id;
                cantidad++;
            }
        }
        else
        {

            bool correctoEnEsteHabitat =
                bancoAnimales[i].habitat == habitat ||
                (bancoAnimales[i].tieneHabitatSecundario &&
                 bancoAnimales[i].habitatSecundario == habitat);

            if (!bancoAnimales[i].exclusivoMar &&
                !correctoEnEsteHabitat)
            {

                seleccionados[cantidad] = bancoAnimales[i].id;
                cantidad++;
            }
        }
    }

    */

    for (int i = 0; i < TOTAL_ANIMALES; i++)
    {
        bool correctoEnEsteHabitat =
            bancoAnimales[i].correctoEnHabitat &&
            (bancoAnimales[i].habitat == habitat ||
             (bancoAnimales[i].tieneHabitatSecundario &&
              bancoAnimales[i].habitatSecundario == habitat));

        if (correctoEnEsteHabitat)
        {
            continue;
        }

        if (habitat == HABITAT_MAR)
        {
            if (bancoAnimales[i].exclusivoMar)
            {
                if (!bancoAnimales[i].correctoEnHabitat)
                {
                    seleccionados[cantidad++] = bancoAnimales[i].id;
                }
            }
        }
        else
        {
            if (!bancoAnimales[i].exclusivoMar)
            {
                seleccionados[cantidad++] = bancoAnimales[i].id;
            }
        }
    }

    return cantidad;
}

// PREPARAR LOS CUATRO ANIMALES CORRECTOS

void prepararRonda(Juego *juego)
{
    int candidatosCorrectos[TOTAL_ANIMALES];
    int candidatosIncorrectos[TOTAL_ANIMALES];

    /* Identificar el ecosistema actual */
    Habitat habitat = (Habitat)
                          juego->ordenEcosistemas[juego->ecosistemaActual];

    /* Determinar cuántos animales necesitamos */
    int cantidadCorrectos;
    int cantidadIncorrectos;

    if (juego->ecosistemaActual <= 1)
    {
        cantidadCorrectos = 3;
        cantidadIncorrectos = 2;
    }
    else if (juego->ecosistemaActual <= 3)
    {
        cantidadCorrectos = 4;
        cantidadIncorrectos = 3;
    }
    else if (juego->ecosistemaActual <= 5)
    {
        cantidadCorrectos = 5;
        cantidadIncorrectos = 4;
    }
    else
    {
        cantidadCorrectos = 6;
        cantidadIncorrectos = 4;
    }

    /* Obtener los animales disponibles */
    int totalCorrectos = seleccionarAnimalesCorrectos(
        habitat, candidatosCorrectos);

    int totalIncorrectos = seleccionarAnimalesIncorrectos(
        habitat, candidatosIncorrectos);

    juego->cantidadAnimales = 0;
    juego->rondaPreparada = false;

    /* Comprobar que existan suficientes animales */
    if (totalCorrectos < cantidadCorrectos ||
        totalIncorrectos < cantidadIncorrectos)
    {
        return;
    }

    /* Seleccionar animales correctos al azar */
    for (int i = 0; i < cantidadCorrectos; i++)
    {

        int aleatorio = GetRandomValue(i, totalCorrectos - 1);

        int temporal = candidatosCorrectos[i];
        candidatosCorrectos[i] = candidatosCorrectos[aleatorio];
        candidatosCorrectos[aleatorio] = temporal;

        juego->animalesRonda[i] = candidatosCorrectos[i];
        juego->animalesCorrectos[i] = true;
    }

    /* Seleccionar animales incorrectos al azar */
    for (int i = 0; i < cantidadIncorrectos; i++)
    {

        int aleatorio = GetRandomValue(i, totalIncorrectos - 1);

        int temporal = candidatosIncorrectos[i];
        candidatosIncorrectos[i] = candidatosIncorrectos[aleatorio];
        candidatosIncorrectos[aleatorio] = temporal;

        int posicion = cantidadCorrectos + i;

        juego->animalesRonda[posicion] = candidatosIncorrectos[i];
        juego->animalesCorrectos[posicion] = false;
    }

    /* Mezclar todas las opciones para cambiar su posición */
    int total = cantidadCorrectos + cantidadIncorrectos;

    for (int i = total - 1; i > 0; i--)
    {

        int aleatorio = GetRandomValue(0, i);

        int temporalAnimal = juego->animalesRonda[i];
        juego->animalesRonda[i] = juego->animalesRonda[aleatorio];
        juego->animalesRonda[aleatorio] = temporalAnimal;

        bool temporalCorrecto = juego->animalesCorrectos[i];
        juego->animalesCorrectos[i] = juego->animalesCorrectos[aleatorio];
        juego->animalesCorrectos[aleatorio] = temporalCorrecto;
    }

    juego->cantidadAnimales = total;
    juego->rondaPreparada = true;

    // Limite de animales que se pueden colocar
    if (juego->ecosistemaActual <= 1)
    {
        juego->limiteColocados = 3;
    }
    else if (juego->ecosistemaActual <= 3)
    {
        juego->limiteColocados = 4;
    }
    else if (juego->ecosistemaActual <= 5)
    {
        juego->limiteColocados = 5;
    }
    else
    {
        juego->limiteColocados = 6;
    }

    // Reiniciar contador para la nueva ronda
    juego->cantidadColocados = 0;
    juego->animalArrastrado = -1;
    juego->posicionesInicializadas = false;

    // Para barra de avance
    juego->animalcorrectocolocado = 0;
    juego->rondaevaluada = false;
}

// OBTENER LA TEXTURA DE CADA ANIMAL

Texture2D obtenerTexturaAnimal(int id, const Recursos *recursos)
{
    switch (id)
    {

    case ANIMAL_ELEFANTE:
        return recursos->elefante;

    case ANIMAL_HIPOPOTAMO:
        return recursos->hipopotamo;

    case ANIMAL_LEON:
        return recursos->leon;

    case ANIMAL_JIRAFA:
        return recursos->jirafa;

    case ANIMAL_HIENA:
        return recursos->hyena;

    case ANIMAL_SURICATA:
        return recursos->suricata;

    case ANIMAL_RINOCERONTE:
        return recursos->rinoceronte;

    case ANIMAL_CEBRA:
        return recursos->cebra;

    case ANIMAL_BUFALO_AF:
        return recursos->bufalo_af;

    case ANIMAL_NU:
        return recursos->nu;

    case ANIMAL_GUEPARDO:
        return recursos->guepardo;

    case ANIMAL_FACOQUERO:
        return recursos->facoquero;

    case ANIMAL_CHACAL:
        return recursos->chacal;

    case ANIMAL_IMPALA:
        return recursos->impala;

    case ANIMAL_AVESTRUZ:
        return recursos->avestruz;

    case ANIMAL_AVE_SEC:
        return recursos->ave_sec;

    /* ANIMALES CORRECTOS DEL MAR */
    case ANIMAL_CANGREJO:
        return recursos->cangrejo;

    case ANIMAL_COCODRILO:
        return recursos->cocodrilo;

    case ANIMAL_DELFIN:
        return recursos->delfin;

    case ANIMAL_ESTRELLAMAR:
        return recursos->estrellamar;

    case ANIMAL_FOCA:
        return recursos->foca;

    case ANIMAL_MEDUSA:
        return recursos->medusa;

    case ANIMAL_MORSA:
        return recursos->morsa;

    case ANIMAL_PULPO:
        return recursos->pulpo;

    case ANIMAL_SEAHORSE:
        return recursos->seahorse;

    case ANIMAL_TORTUGA:
        return recursos->tortuga;

    case ANIMAL_TIBURON:
        return recursos->tiburon;

    case ANIMAL_BALLENA:
        return recursos->ballena;

    /* ANIMALES INCORRECTOS EXCLUSIVOS DEL MAR */
    case ANIMAL_CAIMAN:
        return recursos->caiman;

    case ANIMAL_AXOLOTL:
        return recursos->axolotl;

    case ANIMAL_CAPIBARA:
        return recursos->capibara;

    case ANIMAL_NUTRIA:
        return recursos->nutria;

    case ANIMAL_CASTOR:
        return recursos->castor;

    case ANIMAL_RANA:
        return recursos->rana;

    case ANIMAL_PIRANA:
        return recursos->pirana;

    case ANIMAL_PEZGATO:
        return recursos->pezgato;

    case ANIMAL_DELFINROSA:
        return recursos->delfinrosa;

    case ANIMAL_ORMITORRINCO:
        return recursos->ormitorrinco;

    case ANIMAL_PEZDISCO:
        return recursos->pezdisco;

    case ANIMAL_PEZBETTA:
        return recursos->pezbetta;

    /* ANIMALES CORRECTOS DE LA GRANJA */
    case ANIMAL_VACA:
        return recursos->vaca;

    case ANIMAL_SPIRIT:
        return recursos->spirit;

    case ANIMAL_RATON:
        return recursos->raton;

    case ANIMAL_PERRO:
        return recursos->perro;

    case ANIMAL_PAVO:
        return recursos->pavo;

    case ANIMAL_PATO:
        return recursos->pato;

    case ANIMAL_OVEJA:
        return recursos->oveja;

    case ANIMAL_HALCON:
        return recursos->halcon;

    case ANIMAL_GATO:
        return recursos->gato;

    case ANIMAL_GANSO:
        return recursos->ganso;

    case ANIMAL_GANINA:
        return recursos->ganina;

    case ANIMAL_GALLO:
        return recursos->gallo;

    case ANIMAL_CONEJO:
        return recursos->conejo;

    case ANIMAL_CERDO:
        return recursos->cerdo;

    case ANIMAL_CABRA:
        return recursos->cabra;

    case ANIMAL_BURRO:
        return recursos->burro;

    /* ANIMALES CORRECTOS DEL BOSQUE */
    case ANIMAL_ZORROROJO:
        return recursos->zorrorojo;

    case ANIMAL_UROGALLO:
        return recursos->urogallo;

    case ANIMAL_TEJON:
        return recursos->tejon;

    case ANIMAL_PAJCARPINTERO:
        return recursos->pajcarpintero;

    case ANIMAL_OSOPARDO:
        return recursos->osopardo;

    case ANIMAL_LOBOGRIS:
        return recursos->lobogris;

    case ANIMAL_LIRONCARETO:
        return recursos->lironcareto;

    case ANIMAL_LINCEBOREAL:
        return recursos->linceboreal;

    case ANIMAL_JABALI:
        return recursos->jabali;

    case ANIMAL_CABRAMONTES:
        return recursos->cabramontes;

    case ANIMAL_BUHO:
        return recursos->buho;

    case ANIMAL_BAMBI:
        return recursos->bambi;

    case ANIMAL_AZORCOMUN:
        return recursos->azorcomun;

    case ANIMAL_ARDILLA:
        return recursos->ardilla;

    case ANIMAL_ALCE:
        return recursos->alce;

    case ANIMAL_AGUILAIMPERIAL:
        return recursos->aguilaimperial;

    /* ANIMALES CORRECTOS DE LA SELVA */
    case ANIMAL_TUCAN:
        return recursos->tucan;

    case ANIMAL_TAPIR:
        return recursos->tapir;

    case ANIMAL_PEREZOSO:
        return recursos->perezoso;

    case ANIMAL_OSELOTE:
        return recursos->oselote;

    case ANIMAL_OKAPI:
        return recursos->okapi;

    case ANIMAL_MONOARANA:
        return recursos->monoarana;

    case ANIMAL_MARIPOSAMORFOAZUL:
        return recursos->mariposamorfoazul;

    case ANIMAL_MANTIS:
        return recursos->mantis;

    case ANIMAL_LORO:
        return recursos->loro;

    case ANIMAL_LEMUR:
        return recursos->lemur;

    case ANIMAL_JAGUAR:
        return recursos->jaguar;

    case ANIMAL_GUACAMAYA:
        return recursos->guacamaya;

    case ANIMAL_GORILLA:
        return recursos->gorilla;

    case ANIMAL_CAMALEON:
        return recursos->camaleon;

    case ANIMAL_AVEARPIA:
        return recursos->avearpia;

    case ANIMAL_ANACONDAVERDE:
        return recursos->anacondaverde;

    /* Animales del desierto */
    case ANIMAL_VENADOBURA:
        return recursos->venadobura;

    case ANIMAL_TORTUGABOLSON:
        return recursos->tortugabolson;

    case ANIMAL_SERPIENTESIDEWINDER:
        return recursos->serpientesidewinder;

    case ANIMAL_RATACANGURO:
        return recursos->ratacanguro;

    case ANIMAL_PUMA:
        return recursos->puma;

    case ANIMAL_PECARIDECOLLAR:
        return recursos->pecaridecollar;

    case ANIMAL_MURCIELAGO:
        return recursos->murcielago;

    case ANIMAL_LINCEROJO:
        return recursos->lincerojo;

    case ANIMAL_GATOMONTES:
        return recursos->gatomontes;

    case ANIMAL_ESCORPION:
        return recursos->escorpion;

    case ANIMAL_COYOTE:
        return recursos->coyote;

    case ANIMAL_CORRECAMINOS:
        return recursos->correcaminos;

    case ANIMAL_CODORNIZGAMBEL:
        return recursos->codornizgambel;

    case ANIMAL_CASCABEL:
        return recursos->cascabel;

    case ANIMAL_BORREGOCIMARRON:
        return recursos->borregocimarron;

    case ANIMAL_AGUILILLAHARRIS:
        return recursos->aguilillaharris;

    /* Animales del cañón */
    case ANIMAL_UAPITI:
        return recursos->uapiti;

    case ANIMAL_PUERCOESPIN:
        return recursos->puercoespin;

    case ANIMAL_ONONEGRO:
        return recursos->ononegro;

    case ANIMAL_MONSTRUOGILAS:
        return recursos->monstruogilas;

    case ANIMAL_CUERVO:
        return recursos->cuervo;

    case ANIMAL_CACOMIXTLE:
        return recursos->cacomixtle;

    case ANIMAL_BORRENDO:
        return recursos->berrendo;

    case ANIMAL_ARDILLONROCA:
        return recursos->ardillonroca;

    case ANIMAL_AGUILAREAL:
        return recursos->aguilareal;

    case ANIMAL_AGUILACALVA:
        return recursos->aguilacalva;

    default:
        return (Texture2D){0};
    }
}

// DIBUJAR LOS CUATRO ANIMALES CORRECTOS


/*
void dibujarAnimalesRonda(const Juego *juego, const Recursos *recursos)
{
    if (!juego->rondaPreparada)
    {
        return;
    }

    for (int i = 0; i < juego->cantidadAnimales && i < 10; i++)
    {

        Texture2D animal = obtenerTexturaAnimal(
            juego->animalesRonda[i],
            recursos);

        if (animal.id != 0)
        {

            Rectangle origen = {
                0, 0,
                (float)animal.width,
                (float)animal.height};

            Rectangle destino = {
                juego->posicionesAnimales[i].posicion.x,
                juego->posicionesAnimales[i].posicion.y,
                100,
                100};

            DrawTexturePro(
                animal,
                origen,
                destino,
                (Vector2){0, 0},
                0.0f,
                WHITE);
        }
    }
}
*/

void dibujarAnimalesRonda(const Juego *juego, const Recursos *recursos)
{
    if (!juego->rondaPreparada)
    {
        return;
    }

    float tamano;

    if (juego->cantidadAnimales <= 5)
        tamano = 100;
    else if (juego->cantidadAnimales <= 7)
        tamano = 85;
    else if (juego->cantidadAnimales <= 9)
        tamano = 70;
    else
        tamano = 65;

    for (int i = 0; i < juego->cantidadAnimales && i < 10; i++)
    {
        Texture2D animal = obtenerTexturaAnimal(
            juego->animalesRonda[i],
            recursos);

        if (animal.id != 0)
        {
            Rectangle origen = {
                0, 0,
                (float)animal.width,
                (float)animal.height
            };

            Rectangle destino = {
                juego->posicionesAnimales[i].posicion.x,
                juego->posicionesAnimales[i].posicion.y,
                tamano,
                tamano
            };

            DrawTexturePro(
                animal,
                origen,
                destino,
                (Vector2){0, 0},
                0.0f,
                WHITE);
        }
    }
}

/*
void actualizarDragAndDrop(Juego *juego, const Recursos *recursos)
{
    if (!juego->rondaPreparada)
    {
        return;
    }

    // Inicializar las posiciones una sola vez
    if (!juego->posicionesInicializadas)
    {

        int posicionesX[5] = {90, 340, 590, 840, 1090};
        int posicionesY[2] = {580, 700};

        for (int i = 0; i < juego->cantidadAnimales; i++)
        {

            int columna = i % 5;
            int fila = i / 5;

            juego->posicionesAnimales[i].posicion =
                (Vector2){posicionesX[columna], posicionesY[fila]};

            juego->posicionesAnimales[i].posicionInicial =
                juego->posicionesAnimales[i].posicion;

            juego->posicionesAnimales[i].colocado = false;
        }

        juego->animalArrastrado = -1;
        juego->posicionesInicializadas = true;
    }

    Vector2 mouse = GetMousePosition();

    // Detectar si seleccionamos un animal
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT))
    {

        for (int i = juego->cantidadAnimales - 1; i >= 0; i--)
        {

            Rectangle animal = {
                juego->posicionesAnimales[i].posicion.x,
                juego->posicionesAnimales[i].posicion.y,
                100,
                100};

            if (CheckCollisionPointRec(mouse, animal))
            {
                if (juego->posicionesAnimales[i].colocado)
                {
                    juego->posicionesAnimales[i].colocado =false;
                    juego->cantidadColocados--;

                    //REINICIAR PROGRESO PARA PERMITIR CORREGIR
                    juego->rondaevaluada=false;
                    juego->animalcorrectocolocado=0;
                }

                juego->animalArrastrado = i;
                break;
            }
        }
    }

    // Mover el animal mientras mantenemos presionado
    if (juego->animalArrastrado != -1)
    {

        int i = juego->animalArrastrado;

        if (IsMouseButtonDown(MOUSE_BUTTON_LEFT))
        {
            juego->posicionesAnimales[i].posicion =
                (Vector2){mouse.x - 50, mouse.y - 50};
        }

        // Comprobar dónde soltamos el animal
        if (IsMouseButtonReleased(MOUSE_BUTTON_LEFT))
        {
            /*Rectangle ecosistema = {
                0, 0, ANCHO, ALTO};*/
/*
Rectangle ecosistema = {0,0,ANCHO, 480};

            if (CheckCollisionPointRec(mouse, ecosistema) && juego->cantidadColocados < juego->limiteColocados)
            {

                juego->posicionesAnimales[i].colocado = true;
                juego->cantidadColocados++;

                if (juego->cantidadColocados == juego->limiteColocados)
                {
                    juego->animalcorrectocolocado = 0;
                    for (int j = 0; j < juego->cantidadAnimales; j++)
                    {
                        if (juego->posicionesAnimales[j].colocado && juego->animalesCorrectos[j])
                        {
                            juego->animalcorrectocolocado++;
                        }
                    }
                    juego->rondaevaluada = true;
                }
            }
            else
            {

                juego->posicionesAnimales[i].posicion = juego->posicionesAnimales[i].posicionInicial;

                juego->posicionesAnimales[i].colocado = false;
            }

            juego->animalArrastrado = -1;
        }
    }
}
*/

void actualizarDragAndDrop(Juego *juego, const Recursos *recursos)
{
    if (!juego->rondaPreparada)
    {
        return;
    }

    float tamano;

    if (juego->cantidadAnimales <= 5)
        tamano = 100;
    else if (juego->cantidadAnimales <= 7)
        tamano = 85;
    else if (juego->cantidadAnimales <= 9)
        tamano = 70;
    else
        tamano = 65;

    float margen = 80;
    float intervalo = 0;

    if (juego->cantidadAnimales > 1)
    {
        intervalo = (ANCHO - 2 * margen) /
                    (juego->cantidadAnimales - 1);
    }

    // Inicializar posiciones una sola vez
    if (!juego->posicionesInicializadas)
    {
        for (int i = 0; i < juego->cantidadAnimales; i++)
        {
            float x = margen + i * intervalo - tamano / 2;

            juego->posicionesAnimales[i].posicion =
                (Vector2){x, 580};

            juego->posicionesAnimales[i].posicionInicial =
                juego->posicionesAnimales[i].posicion;

            juego->posicionesAnimales[i].colocado = false;
        }

        juego->animalArrastrado = -1;
        juego->posicionesInicializadas = true;
    }

    Vector2 mouse = GetMousePosition();

    Rectangle ecosistema = {0, 0, ANCHO, 480};

    // Seleccionar animal
    if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT))
    {
        for (int i = juego->cantidadAnimales - 1; i >= 0; i--)
        {
            Rectangle animal = {
                juego->posicionesAnimales[i].posicion.x,
                juego->posicionesAnimales[i].posicion.y,
                tamano,
                tamano
            };

            if (CheckCollisionPointRec(mouse, animal))
            {
                juego->animalArrastrado = i;
                break;
            }
        }
    }

    // Arrastrar animal
    if (juego->animalArrastrado != -1)
    {
        int i = juego->animalArrastrado;

        if (IsMouseButtonDown(MOUSE_BUTTON_LEFT))
        {
            juego->posicionesAnimales[i].posicion =
                (Vector2){mouse.x - tamano / 2,
                          mouse.y - tamano / 2};
        }

        // Soltar animal
        if (IsMouseButtonReleased(MOUSE_BUTTON_LEFT))
        {
            if (CheckCollisionPointRec(mouse, ecosistema))
            {
                if (!juego->posicionesAnimales[i].colocado)
                {
                    if (juego->cantidadColocados < juego->limiteColocados)
                    {
                        juego->posicionesAnimales[i].colocado = true;
                        juego->cantidadColocados++;

                        if (juego->animalesCorrectos[i])
                        {
                            juego->animalcorrectocolocado++;
                        }
                    }
                    else
                    {
                        juego->posicionesAnimales[i].posicion =
                            juego->posicionesAnimales[i].posicionInicial;
                    }
                }
            }
            else
            {
                if (juego->posicionesAnimales[i].colocado)
                {
                    juego->posicionesAnimales[i].colocado = false;
                    juego->cantidadColocados--;

                    if (juego->animalesCorrectos[i])
                    {
                        juego->animalcorrectocolocado--;
                    }
                }

                juego->posicionesAnimales[i].posicion =
                    juego->posicionesAnimales[i].posicionInicial;
            }

            juego->rondaevaluada =
                (juego->cantidadColocados == juego->limiteColocados);

            juego->animalArrastrado = -1;
        }
    }
}

void prepararOrdenEcosistemas(Juego *juego)
{
    /* Guardar los siete ecosistemas */
    for (int i = 0; i < 7; i++)
    {
        juego->ordenEcosistemas[i] = i;
    }

    /* Mezclar los ecosistemas aleatoriamente */
    for (int i = 6; i > 0; i--)
    {
        int posicionAleatoria = GetRandomValue(0, i);

        int temporal = juego->ordenEcosistemas[i];

        juego->ordenEcosistemas[i] =
            juego->ordenEcosistemas[posicionAleatoria];

        juego->ordenEcosistemas[posicionAleatoria] = temporal;
    }

    /* Comenzar desde el primer ecosistema */
    juego->ecosistemaActual = 0;
}
