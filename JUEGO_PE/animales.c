// FUNCIONES DE ANIMALES
// PROPIEDAD DE:
// HANNA KAMYLAH URIAS ARAMBULA
// MARLA VEGA SOLORIO
#include "animales.h"
#include "datosjuego.h"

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

// OBTENER EL NOMBRE DE CADA ANIMAL
const char *nombre_animal(int id)
{
    switch (id)
    {
    case ANIMAL_ELEFANTE:
        return "Elefante";
    case ANIMAL_HIPOPOTAMO:
        return "Hipopotamo";
    case ANIMAL_LEON:
        return "Leon";
    case ANIMAL_JIRAFA:
        return "Jirafa";
    case ANIMAL_HIENA:
        return "Hiena";
    case ANIMAL_SURICATA:
        return "Suricata";
    case ANIMAL_RINOCERONTE:
        return "Rinoceronte";
    case ANIMAL_CEBRA:
        return "Cebra";
    case ANIMAL_BUFALO_AF:
        return "Bufalo africano";
    case ANIMAL_NU:
        return "Nu";
    case ANIMAL_GUEPARDO:
        return "Guepardo";
    case ANIMAL_FACOQUERO:
        return "Facoquero";
    case ANIMAL_CHACAL:
        return "Chacal";
    case ANIMAL_IMPALA:
        return "Impala";
    case ANIMAL_AVESTRUZ:
        return "Avestruz";
    case ANIMAL_AVE_SEC:
        return "Ave secretaria";

    case ANIMAL_CANGREJO:
        return "Cangrejo";
    case ANIMAL_COCODRILO:
        return "Cocodrilo";
    case ANIMAL_DELFIN:
        return "Delfin";
    case ANIMAL_ESTRELLAMAR:
        return "Estrella de mar";
    case ANIMAL_FOCA:
        return "Foca";
    case ANIMAL_MEDUSA:
        return "Medusa";
    case ANIMAL_MORSA:
        return "Morsa";
    case ANIMAL_PULPO:
        return "Pulpo";
    case ANIMAL_SEAHORSE:
        return "Caballito de mar";
    case ANIMAL_TORTUGA:
        return "Tortuga marina";
    case ANIMAL_TIBURON:
        return "Tiburon";
    case ANIMAL_BALLENA:
        return "Ballena";

    case ANIMAL_CAIMAN:
        return "Caiman";
    case ANIMAL_AXOLOTL:
        return "Ajolote";
    case ANIMAL_CAPIBARA:
        return "Capibara";
    case ANIMAL_NUTRIA:
        return "Nutria";
    case ANIMAL_CASTOR:
        return "Castor";
    case ANIMAL_RANA:
        return "Rana";
    case ANIMAL_PIRANA:
        return "Pirana";
    case ANIMAL_PEZGATO:
        return "Pez gato";
    case ANIMAL_DELFINROSA:
        return "Delfin rosado";
    case ANIMAL_ORMITORRINCO:
        return "Ornitorrinco";
    case ANIMAL_PEZDISCO:
        return "Pez disco";
    case ANIMAL_PEZBETTA:
        return "Pez betta";

    case ANIMAL_VACA:
        return "Vaca";
    case ANIMAL_SPIRIT:
        return "Caballo";
    case ANIMAL_RATON:
        return "Raton";
    case ANIMAL_PERRO:
        return "Perro";
    case ANIMAL_PAVO:
        return "Pavo";
    case ANIMAL_PATO:
        return "Pato";
    case ANIMAL_OVEJA:
        return "Oveja";
    case ANIMAL_HALCON:
        return "Halcon";
    case ANIMAL_GATO:
        return "Gato";
    case ANIMAL_GANSO:
        return "Ganso";
    case ANIMAL_GANINA:
        return "Gallina";
    case ANIMAL_GALLO:
        return "Gallo";
    case ANIMAL_CONEJO:
        return "Conejo";
    case ANIMAL_CERDO:
        return "Cerdo";
    case ANIMAL_CABRA:
        return "Cabra";
    case ANIMAL_BURRO:
        return "Burro";

    case ANIMAL_ZORROROJO:
        return "Zorro rojo";
    case ANIMAL_UROGALLO:
        return "Urogallo";
    case ANIMAL_TEJON:
        return "Tejon";
    case ANIMAL_PAJCARPINTERO:
        return "Pajaro carpintero";
    case ANIMAL_OSOPARDO:
        return "Oso pardo";
    case ANIMAL_LOBOGRIS:
        return "Lobo gris";
    case ANIMAL_LIRONCARETO:
        return "Liron careto";
    case ANIMAL_LINCEBOREAL:
        return "Lince boreal";
    case ANIMAL_JABALI:
        return "Jabali";
    case ANIMAL_CABRAMONTES:
        return "Cabra montes";
    case ANIMAL_BUHO:
        return "Buho";
    case ANIMAL_BAMBI:
        return "Venado";
    case ANIMAL_AZORCOMUN:
        return "Azor comun";
    case ANIMAL_ARDILLA:
        return "Ardilla";
    case ANIMAL_ALCE:
        return "Alce";
    case ANIMAL_AGUILAIMPERIAL:
        return "Aguila imperial";

    case ANIMAL_TUCAN:
        return "Tucan";
    case ANIMAL_TAPIR:
        return "Tapir";
    case ANIMAL_PEREZOSO:
        return "Perezoso";
    case ANIMAL_OSELOTE:
        return "Ocelote";
    case ANIMAL_OKAPI:
        return "Okapi";
    case ANIMAL_MONOARANA:
        return "Mono arana";
    case ANIMAL_MARIPOSAMORFOAZUL:
        return "Mariposa morfo azul";
    case ANIMAL_MANTIS:
        return "Mantis";
    case ANIMAL_LORO:
        return "Loro";
    case ANIMAL_LEMUR:
        return "Lemur";
    case ANIMAL_JAGUAR:
        return "Jaguar";
    case ANIMAL_GUACAMAYA:
        return "Guacamaya";
    case ANIMAL_GORILLA:
        return "Gorila";
    case ANIMAL_CAMALEON:
        return "Camaleon";
    case ANIMAL_AVEARPIA:
        return "Aguila arpia";
    case ANIMAL_ANACONDAVERDE:
        return "Anaconda verde";

    case ANIMAL_VENADOBURA:
        return "Venado bura";
    case ANIMAL_TORTUGABOLSON:
        return "Tortuga del bolson";
    case ANIMAL_SERPIENTESIDEWINDER:
        return "Serpiente sidewinder";
    case ANIMAL_RATACANGURO:
        return "Rata canguro";
    case ANIMAL_PUMA:
        return "Puma";
    case ANIMAL_PECARIDECOLLAR:
        return "Pecari de collar";
    case ANIMAL_MURCIELAGO:
        return "Murcielago";
    case ANIMAL_LINCEROJO:
        return "Lince rojo";
    case ANIMAL_GATOMONTES:
        return "Gato montes";
    case ANIMAL_ESCORPION:
        return "Escorpion";
    case ANIMAL_COYOTE:
        return "Coyote";
    case ANIMAL_CORRECAMINOS:
        return "Correcaminos";
    case ANIMAL_CODORNIZGAMBEL:
        return "Codorniz de Gambel";
    case ANIMAL_CASCABEL:
        return "Serpiente de cascabel";
    case ANIMAL_BORREGOCIMARRON:
        return "Borrego cimarron";
    case ANIMAL_AGUILILLAHARRIS:
        return "Aguililla de Harris";

    case ANIMAL_UAPITI:
        return "Uapiti";
    case ANIMAL_PUERCOESPIN:
        return "Puercoespin";
    case ANIMAL_ONONEGRO:
        return "Oso negro";
    case ANIMAL_MONSTRUOGILAS:
        return "Monstruo de Gila";
    case ANIMAL_CUERVO:
        return "Cuervo";
    case ANIMAL_CACOMIXTLE:
        return "Cacomixtle";
    case ANIMAL_BORRENDO:
        return "Berrendo";
    case ANIMAL_ARDILLONROCA:
        return "Ardillon de roca";
    case ANIMAL_AGUILAREAL:
        return "Aguila real";
    case ANIMAL_AGUILACALVA:
        return "Aguila calva";

    default:
        return "Animal";
    }
}

const char *nombre_ecosistema(Habitat habitat)
{
    switch (habitat)
    {
    case HABITAT_SABANA:
        return "SABANA AFRICANA";
    case HABITAT_MAR:
        return "OCEANO";
    case HABITAT_GRANJA:
        return "GRANJA";
    case HABITAT_BOSQUE:
        return "BOSQUE DE CONIFERAS";
    case HABITAT_DESIERTO:
        return "DESIERTO NORTEAMERICANO";
    case HABITAT_SELVA:
        return "SELVA TROPICAL";
    case HABITAT_CANION:
        return "CANON ROCOSO"; 

    default:
        return "Ecosistema";
    }
}

// DIBUJAR LOS CUATRO ANIMALES CORRECTOS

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
                (float)animal.height};

            Rectangle destino = {
                juego->posicionesAnimales[i].posicion.x,
                juego->posicionesAnimales[i].posicion.y,
                tamano,
                tamano};

            DrawTexturePro(
                animal,
                origen,
                destino,
                (Vector2){0, 0},
                0.0f,
                WHITE);

            const char *nombre = nombre_animal(
                juego->animalesRonda[i]);

            int tamano_texto = 16;
            int ancho_texto = MeasureText(nombre, tamano_texto);

            while (ancho_texto > 130 && tamano_texto > 10)
            {
                tamano_texto--;
                ancho_texto = MeasureText(nombre, tamano_texto);
            }

            int posicionX = destino.x + (tamano - ancho_texto) / 2;

            if (posicionX < 5)
            {
                posicionX = 5;
            }

            if (posicionX + ancho_texto > ANCHO - 5)
            {
                posicionX = ANCHO - ancho_texto - 5;
            }

            DrawText(
                nombre,
                posicionX,
                destino.y + tamano + 5,
                tamano_texto,
                WHITE);
        }
    }
}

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
                tamano};

            if (CheckCollisionPointRec(mouse, animal))
            {
                juego->animalArrastrado = i;
                PlaySound(juego->sonidos.sonidoselec);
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
