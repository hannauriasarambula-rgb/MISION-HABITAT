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
    { ANIMAL_JIRAFA, HABITAT_SABANA },
    { ANIMAL_HIENA, HABITAT_SABANA },
    { ANIMAL_SURICATA, HABITAT_SABANA },
    { ANIMAL_RINOCERONTE, HABITAT_SABANA },
    { ANIMAL_CEBRA, HABITAT_SABANA },
    { ANIMAL_BUFALO_AF, HABITAT_SABANA },
    { ANIMAL_NU, HABITAT_SABANA },
    { ANIMAL_GUEPARDO, HABITAT_SABANA },
    { ANIMAL_FACOQUERO, HABITAT_SABANA },
    { ANIMAL_CHACAL, HABITAT_SABANA },
    { ANIMAL_IMPALA, HABITAT_SABANA },
    { ANIMAL_AVESTRUZ, HABITAT_SABANA },
    { ANIMAL_AVE_SEC, HABITAT_SABANA },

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

void prepararRonda(Juego *juego)
{
    int candidatos[TOTAL_ANIMALES];

    Habitat habitat = obtenerHabitat(
        juego->dificultad,
        juego->ecosistema
    );

    int cantidad = seleccionarAnimalesCorrectos(
        habitat,
        candidatos
    );

    juego->cantidadAnimales = 0;

    if (cantidad < 4) {
        return;
    }

    // Seleccionar 4 animales diferentes al azar
    for (int i = 0; i < 4; i++) {
        int aleatorio = GetRandomValue(i, cantidad - 1);

        int temporal = candidatos[i];
        candidatos[i] = candidatos[aleatorio];
        candidatos[aleatorio] = temporal;

        juego->animalesRonda[i] = candidatos[i];
    }

    juego->cantidadAnimales = 4;
    juego->rondaPreparada = true;
}

Texture2D obtenerTexturaAnimal(int id, const Recursos *recursos)
{
    switch (id) {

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

        default:
            return (Texture2D){ 0 };
    }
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
    //ECOSISTEMAS
    recursos.sabana = LoadTexture("imagenesjuego/sabana_convertida.png");
    recursos.mar = LoadTexture("imagenesjuego/mar.png");
    recursos.antartida = LoadTexture("imagenesjuego/antartida.png");
    recursos.bosque = LoadTexture("imagenesjuego/bosque.png");
    recursos.desierto = LoadTexture("imagenesjuego/desierto.png");
    recursos.selva = LoadTexture("imagenesjuego/selva.png");
    recursos.canion = LoadTexture("imagenesjuego/canion.png");
    //ANIMALES DE LA SABANA
    recursos.leon = LoadTexture("imagenesjuego/leon (1).png");
    recursos.elefante = LoadTexture("imagenesjuego/elefante.png");
    recursos.hipopotamo = LoadTexture("imagenesjuego/hipopotamo.png");
    recursos.jirafa = LoadTexture("imagenesjuego/jirafa.png");
    recursos.hyena = LoadTexture("imagenesjuego/hyena (1).png");
    recursos.suricata = LoadTexture("imagenesjuego/suricata.png");
    recursos.rinoceronte = LoadTexture("imagenesjuego/rinoceronte.png");
    recursos.cebra = LoadTexture("imagenesjuego/cebra.png");
    recursos.bufalo_af = LoadTexture("imagenesjuego/bufalo_af.png");
    recursos.nu = LoadTexture("imagenesjuego/nu (1).png");
    recursos.guepardo = LoadTexture("imagenesjuego/guepardo (1).png");
    recursos.facoquero = LoadTexture("imagenesjuego/facoquero (1).png");
    recursos.chacal = LoadTexture("imagenesjuego/chacal.png");
    recursos.impala = LoadTexture("imagenesjuego/impala.png");
    recursos.avestruz = LoadTexture("imagenesjuego/avestruz (1).png");
    recursos.ave_sec = LoadTexture("imagenesjuego/ave_sec.png");



    SetTextureFilter(recursos.portada, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.fondoMenu, TEXTURE_FILTER_BILINEAR);   /* escalado suave */
   //ECOSISTEMAS
    SetTextureFilter(recursos.sabana, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.mar, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.antartida, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.bosque, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.desierto, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.selva, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.canion, TEXTURE_FILTER_BILINEAR);
    //ANIMALES DE LA SABANA
    SetTextureFilter(recursos.leon, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.elefante, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.hipopotamo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.jirafa, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.hyena, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.suricata, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.rinoceronte, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.cebra, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.bufalo_af, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.nu, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.guepardo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.facoquero, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.chacal, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.impala, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.avestruz, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.ave_sec, TEXTURE_FILTER_BILINEAR);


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
            
            {

    Habitat habitatActual = obtenerHabitat(
        juego.dificultad,
        juego.ecosistema
    );

    if (habitatActual == HABITAT_SABANA && !juego.rondaPreparada) {
        prepararRonda(&juego);
    }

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

   // ANIMALES CORRECTOS DE LA SABANA

if (habitatActual == HABITAT_SABANA && juego.rondaPreparada) {

    // Posiciones disponibles para los cuatro animales
    int posicionesX[4] = { 340, 490, 640, 790 };

    for (int i = 0; i < juego.cantidadAnimales; i++) {

        // Obtener la textura del animal seleccionado
        Texture2D animal = obtenerTexturaAnimal(
            juego.animalesRonda[i],
            &recursos
        );

        if (animal.id != 0) {

            Rectangle origen = {
                0, 0,
                (float)animal.width,
                (float)animal.height
            };

            Rectangle destino = {
                posicionesX[i],
                590,
                100,
                100
            };

            DrawTexturePro(
                animal,
                origen,
                destino,
                (Vector2){ 0, 0 },
                0.0f,
                WHITE
            );
        }
    }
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
}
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
    UnloadTexture(recursos.hyena);
    UnloadTexture(recursos.suricata);
    UnloadTexture(recursos.rinoceronte);
    UnloadTexture(recursos.cebra);
    UnloadTexture(recursos.bufalo_af);
    UnloadTexture(recursos.nu);
    UnloadTexture(recursos.guepardo);
    UnloadTexture(recursos.facoquero);
    UnloadTexture(recursos.chacal);
    UnloadTexture(recursos.impala);
    UnloadTexture(recursos.avestruz);
    UnloadTexture(recursos.ave_sec);
   
    CloseWindow();
    return 0;
}