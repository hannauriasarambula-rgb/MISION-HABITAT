// JUEGO: MISION HABITAT
// PROPIEDAD DE:
// HANNA KAMYLAH URIAS ARAMBULA
// MARLA VEGA SOLORIO

#include "datosjuego.h"
#include "menu.h"
#include "animales.h"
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
    //ECOSISTEMAS
    recursos.sabana = LoadTexture("imagenesjuego/sabana_convertida.png");
    recursos.mar = LoadTexture("imagenesjuego/mar.png");
    recursos.granja = LoadTexture("imagenesjuego/granja.png");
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
    //ANIMALES DEL MAR
    /* ANIMALES CORRECTOS DEL MAR */
    recursos.cangrejo = LoadTexture("imagenesjuego/cangrejo.png");
    recursos.cocodrilo = LoadTexture("imagenesjuego/cocodrilo.png");
    recursos.delfin = LoadTexture("imagenesjuego/delfin.png");
    recursos.estrellamar = LoadTexture("imagenesjuego/estrellamar.png");
    recursos.foca = LoadTexture("imagenesjuego/foca.png");
    recursos.medusa = LoadTexture("imagenesjuego/medusa.png");
    recursos.morsa = LoadTexture("imagenesjuego/morsa.png");
    recursos.pulpo = LoadTexture("imagenesjuego/pulpo.png");
    recursos.seahorse = LoadTexture("imagenesjuego/seahorse.png");
    recursos.tortuga = LoadTexture("imagenesjuego/tortuga.png");
    recursos.tiburon = LoadTexture("imagenesjuego/tiburon.png");
    recursos.ballena = LoadTexture("imagenesjuego/ballena.png");

    /* ANIMALES INCORRECTOS EXCLUSIVOS DEL MAR */
    recursos.caiman = LoadTexture("imagenesjuego/caiman.png");
    recursos.axolotl = LoadTexture("imagenesjuego/axolotl.png");
    recursos.capibara = LoadTexture("imagenesjuego/capibara.png");
    recursos.nutria = LoadTexture("imagenesjuego/nutria.png");
    recursos.castor = LoadTexture("imagenesjuego/castor.png");
    recursos.rana = LoadTexture("imagenesjuego/rana.png");
    recursos.pirana = LoadTexture("imagenesjuego/pirana.png");
    recursos.pezgato = LoadTexture("imagenesjuego/pezgato.png");
    recursos.delfinrosa = LoadTexture("imagenesjuego/delfinrosa.png");
    recursos.ormitorrinco = LoadTexture("imagenesjuego/ormitorrinco.png");
    recursos.pezdisco = LoadTexture("imagenesjuego/pezdisco.png");
    recursos.pezbetta = LoadTexture("imagenesjuego/pezbetta.png");

    /* ANIMALES CORRECTOS DE LA GRANJA */
    recursos.vaca = LoadTexture("imagenesjuego/vaca.png");
    recursos.spirit = LoadTexture("imagenesjuego/spirit.png");
    recursos.raton = LoadTexture("imagenesjuego/raton.png");
    recursos.perro = LoadTexture("imagenesjuego/perro.png");
    recursos.pavo = LoadTexture("imagenesjuego/pavo.png");
    recursos.pato = LoadTexture("imagenesjuego/pato.png");
    recursos.oveja = LoadTexture("imagenesjuego/oveja.png");
    recursos.halcon = LoadTexture("imagenesjuego/halcon.png");
    recursos.gato = LoadTexture("imagenesjuego/gato.png");
    recursos.ganso = LoadTexture("imagenesjuego/ganso.png");
    recursos.ganina = LoadTexture("imagenesjuego/ganina.png");
    recursos.gallo = LoadTexture("imagenesjuego/gallo.png");
    recursos.conejo = LoadTexture("imagenesjuego/conejo.png");
    recursos.cerdo = LoadTexture("imagenesjuego/cerdo.png");
    recursos.cabra = LoadTexture("imagenesjuego/cabra.png");
    recursos.burro = LoadTexture("imagenesjuego/burro.png");

    /* ANIMALES CORRECTOS DEL BOSQUE */
    recursos.zorrorojo = LoadTexture("imagenesjuego/zorrorojo.png");
    recursos.urogallo = LoadTexture("imagenesjuego/urogallo.png");
    recursos.tejon = LoadTexture("imagenesjuego/tejon.png");
    recursos.pajcarpintero = LoadTexture("imagenesjuego/pajcarpintero.png");
    recursos.osopardo = LoadTexture("imagenesjuego/osopardo.png");
    recursos.lobogris = LoadTexture("imagenesjuego/lobogris.png");
    recursos.lironcareto = LoadTexture("imagenesjuego/lironcareto.png");
    recursos.linceboreal = LoadTexture("imagenesjuego/linceboreal.png");
    recursos.jabali = LoadTexture("imagenesjuego/jabali.png");
    recursos.cabramontes = LoadTexture("imagenesjuego/cabramontes.png");
    recursos.buho = LoadTexture("imagenesjuego/buho.png");
    recursos.bambi = LoadTexture("imagenesjuego/bambi.png");
    recursos.azorcomun = LoadTexture("imagenesjuego/azorcomun.png");
    recursos.ardilla = LoadTexture("imagenesjuego/ardilla.png");
    recursos.alce = LoadTexture("imagenesjuego/alce.png");
    recursos.aguilaimperial = LoadTexture("imagenesjuego/aguilaimperial.png");

    SetTextureFilter(recursos.portada, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.fondoMenu, TEXTURE_FILTER_BILINEAR);   /* escalado suave */
   //ECOSISTEMAS
    SetTextureFilter(recursos.sabana, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.mar, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.granja, TEXTURE_FILTER_BILINEAR);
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
    //ANIMALES DEL MAR
        // ANIMALES CORRECTOS DEL MAR
    SetTextureFilter(recursos.cangrejo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.cocodrilo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.delfin, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.estrellamar, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.foca, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.medusa, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.morsa, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.pulpo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.seahorse, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.tortuga, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.tiburon, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.ballena, TEXTURE_FILTER_BILINEAR);

    // ANIMALES INCORRECTOS EXCLUSIVOS DEL MAR
    SetTextureFilter(recursos.caiman, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.axolotl, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.capibara, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.nutria, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.castor, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.rana, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.pirana, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.pezgato, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.delfinrosa, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.ormitorrinco, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.pezdisco, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.pezbetta, TEXTURE_FILTER_BILINEAR);

    // ANIMALES CORRECTOS DE LA GRANJA
    SetTextureFilter(recursos.vaca, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.spirit, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.raton, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.perro, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.pavo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.pato, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.oveja, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.halcon, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.gato, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.ganso, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.ganina, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.gallo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.conejo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.cerdo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.cabra, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.burro, TEXTURE_FILTER_BILINEAR);

    /* ANIMALES CORRECTOS DEL BOSQUE */
    SetTextureFilter(recursos.zorrorojo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.urogallo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.tejon, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.pajcarpintero, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.osopardo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.lobogris, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.lironcareto, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.linceboreal, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.jabali, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.cabramontes, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.buho, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.bambi, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.azorcomun, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.ardilla, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.alce, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.aguilaimperial, TEXTURE_FILTER_BILINEAR);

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
    /* Obtener el ecosistema actual del orden aleatorio */
    Habitat habitatActual =
        (Habitat)juego.ordenEcosistemas[juego.ecosistemaActual];

    /* Preparar los animales si todavía no se ha hecho */
    if (!juego.rondaPreparada) {
        prepararRonda(&juego);
    }

    /* Seleccionar el fondo correspondiente */
    Texture2D imagen;

    switch (habitatActual)
    {
        case HABITAT_SABANA:
            imagen = recursos.sabana;
            break;

        case HABITAT_MAR:
            imagen = recursos.mar;
            break;

        case HABITAT_GRANJA:
            imagen = recursos.granja;
            break;

        case HABITAT_BOSQUE:
            imagen = recursos.bosque;
            break;

        case HABITAT_DESIERTO:
            imagen = recursos.desierto;
            break;

        case HABITAT_SELVA:
            imagen = recursos.selva;
            break;

        case HABITAT_CANION:
            imagen = recursos.canion;
            break;

        default:
            imagen = recursos.sabana;
            break;
    }

    /* Dibujar el fondo */
    if (imagen.id != 0)
    {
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
    }

    /* Dibujar los animales */
    dibujarAnimalesRonda(&juego, &recursos);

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
    //ECOSISTEMAS
    UnloadTexture(recursos.sabana);
    UnloadTexture(recursos.mar);
    UnloadTexture(recursos.granja);
    UnloadTexture(recursos.bosque);
    UnloadTexture(recursos.desierto);
    UnloadTexture(recursos.selva);
    UnloadTexture(recursos.canion);
    //ANIMALES DE LA SABANA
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
   //ANIMALES DEL MAR
       // ANIMALES CORRECTOS DEL MAR
    UnloadTexture(recursos.cangrejo);
    UnloadTexture(recursos.cocodrilo);
    UnloadTexture(recursos.delfin);
    UnloadTexture(recursos.estrellamar);
    UnloadTexture(recursos.foca);
    UnloadTexture(recursos.medusa);
    UnloadTexture(recursos.morsa);
    UnloadTexture(recursos.pulpo);
    UnloadTexture(recursos.seahorse);
    UnloadTexture(recursos.tortuga);
    UnloadTexture(recursos.tiburon);
    UnloadTexture(recursos.ballena);

    // ANIMALES INCORRECTOS EXCLUSIVOS DEL MAR
    UnloadTexture(recursos.caiman);
    UnloadTexture(recursos.axolotl);
    UnloadTexture(recursos.capibara);
    UnloadTexture(recursos.nutria);
    UnloadTexture(recursos.castor);
    UnloadTexture(recursos.rana);
    UnloadTexture(recursos.pirana);
    UnloadTexture(recursos.pezgato);
    UnloadTexture(recursos.delfinrosa);
    UnloadTexture(recursos.ormitorrinco);
    UnloadTexture(recursos.pezdisco);
    UnloadTexture(recursos.pezbetta);

    // ANIMALES CORRECTOS DE LA GRANJA
    UnloadTexture(recursos.vaca);
    UnloadTexture(recursos.spirit);
    UnloadTexture(recursos.raton);
    UnloadTexture(recursos.perro);
    UnloadTexture(recursos.pavo);
    UnloadTexture(recursos.pato);
    UnloadTexture(recursos.oveja);
    UnloadTexture(recursos.halcon);
    UnloadTexture(recursos.gato);
    UnloadTexture(recursos.ganso);
    UnloadTexture(recursos.ganina);
    UnloadTexture(recursos.gallo);
    UnloadTexture(recursos.conejo);
    UnloadTexture(recursos.cerdo);
    UnloadTexture(recursos.cabra);
    UnloadTexture(recursos.burro);

    /* ANIMALES CORRECTOS DEL BOSQUE */
    UnloadTexture(recursos.zorrorojo);
    UnloadTexture(recursos.urogallo);
    UnloadTexture(recursos.tejon);
    UnloadTexture(recursos.pajcarpintero);
    UnloadTexture(recursos.osopardo);
    UnloadTexture(recursos.lobogris);
    UnloadTexture(recursos.lironcareto);
    UnloadTexture(recursos.linceboreal);
    UnloadTexture(recursos.jabali);
    UnloadTexture(recursos.cabramontes);
    UnloadTexture(recursos.buho);
    UnloadTexture(recursos.bambi);
    UnloadTexture(recursos.azorcomun);
    UnloadTexture(recursos.ardilla);
    UnloadTexture(recursos.alce);
    UnloadTexture(recursos.aguilaimperial);
    CloseWindow();
    return 0;
}