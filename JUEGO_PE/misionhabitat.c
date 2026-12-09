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
    InitAudioDevice();
    SetTargetFPS(60);
    SetRandomSeed((unsigned int)time(NULL));

    /* PANTALLAS*/
    Recursos recursos = {0};
    recursos.portada = LoadTexture("imagenesjuego/mision_habitat.png");
    recursos.fondoMenu = LoadTexture("imagenesjuego/fondo_menu.png");
    recursos.pantallaGO = LoadTexture("imagenesjuego/game-over.png");
    recursos.pantallaVIC = LoadTexture("imagenesjuego/victoria.png");
    // ECOSISTEMAS
    recursos.sabana = LoadTexture("imagenesjuego/sabana_convertida.png");
    recursos.mar = LoadTexture("imagenesjuego/mar.png");
    recursos.granja = LoadTexture("imagenesjuego/granja.png");
    recursos.bosque = LoadTexture("imagenesjuego/bosque.png");
    recursos.desierto = LoadTexture("imagenesjuego/desierto.png");
    recursos.selva = LoadTexture("imagenesjuego/selva.png");
    recursos.canion = LoadTexture("imagenesjuego/canion.png");
    // ANIMALES DE LA SABANA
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
    // ANIMALES DEL MAR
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

    /* ANIMALES CORRECTOS DE LA SELVA */
    recursos.tucan = LoadTexture("imagenesjuego/tucan.png");
    recursos.tapir = LoadTexture("imagenesjuego/tapir.png");
    recursos.perezoso = LoadTexture("imagenesjuego/perezoso.png");
    recursos.oselote = LoadTexture("imagenesjuego/oselote.png");
    recursos.okapi = LoadTexture("imagenesjuego/okapi.png");
    recursos.monoarana = LoadTexture("imagenesjuego/monoarana.png");
    recursos.mariposamorfoazul = LoadTexture("imagenesjuego/mariposamorfoazul.png");
    recursos.mantis = LoadTexture("imagenesjuego/mantis.png");
    recursos.loro = LoadTexture("imagenesjuego/loro.png");
    recursos.lemur = LoadTexture("imagenesjuego/lemur.png");
    recursos.jaguar = LoadTexture("imagenesjuego/jaguar.png");
    recursos.guacamaya = LoadTexture("imagenesjuego/guacamaya.png");
    recursos.gorilla = LoadTexture("imagenesjuego/gorilla.png");
    recursos.camaleon = LoadTexture("imagenesjuego/camaleon.png");
    recursos.avearpia = LoadTexture("imagenesjuego/avearpia.png");
    recursos.anacondaverde = LoadTexture("imagenesjuego/anacondaverde.png");

    /* Animales del desierto */
    recursos.venadobura = LoadTexture("imagenesjuego/venadobura.png");
    recursos.tortugabolson = LoadTexture("imagenesjuego/tortugabolson.png");
    recursos.serpientesidewinder = LoadTexture("imagenesjuego/serpientesidewinder.png");
    recursos.ratacanguro = LoadTexture("imagenesjuego/ratacanguro.png");
    recursos.puma = LoadTexture("imagenesjuego/puma.png");
    recursos.pecaridecollar = LoadTexture("imagenesjuego/pecaridecollar.png");
    recursos.murcielago = LoadTexture("imagenesjuego/murcielago.png");
    recursos.lincerojo = LoadTexture("imagenesjuego/lincerojo.png");
    recursos.gatomontes = LoadTexture("imagenesjuego/gatomontes.png");
    recursos.escorpion = LoadTexture("imagenesjuego/escorpion.png");
    recursos.coyote = LoadTexture("imagenesjuego/coyote.png");
    recursos.correcaminos = LoadTexture("imagenesjuego/correcaminos.png");
    recursos.codornizgambel = LoadTexture("imagenesjuego/codornizgambel.png");
    recursos.cascabel = LoadTexture("imagenesjuego/cascabel.png");
    recursos.borregocimarron = LoadTexture("imagenesjuego/borregocimarron.png");
    recursos.aguilillaharris = LoadTexture("imagenesjuego/aguilillaharris.png");

    /* Animales del cañón */
    recursos.uapiti = LoadTexture("imagenesjuego/uapiti.png");
    recursos.puercoespin = LoadTexture("imagenesjuego/puercoespin.png");
    recursos.ononegro = LoadTexture("imagenesjuego/osonegro.png");
    recursos.monstruogilas = LoadTexture("imagenesjuego/monstruogilas.png");
    recursos.cuervo = LoadTexture("imagenesjuego/cuervo.png");
    recursos.cacomixtle = LoadTexture("imagenesjuego/cacomixtle.png");
    recursos.berrendo = LoadTexture("imagenesjuego/berrendo.png");
    recursos.ardillonroca = LoadTexture("imagenesjuego/ardillonroca.png");
    recursos.aguilareal = LoadTexture("imagenesjuego/aguilareal.png");
    recursos.aguilacalva = LoadTexture("imagenesjuego/aguilacalva.png");

    recursos.guardianguia = LoadTexture("imagenesjuego/zooguide.png");

    SetTextureFilter(recursos.portada, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.fondoMenu, TEXTURE_FILTER_BILINEAR); /* escalado suave */
                                                                   // ECOSISTEMAS
    SetTextureFilter(recursos.sabana, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.mar, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.granja, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.bosque, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.desierto, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.selva, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.canion, TEXTURE_FILTER_BILINEAR);
    // ANIMALES DE LA SABANA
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
    // ANIMALES DEL MAR
    //  ANIMALES CORRECTOS DEL MAR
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

    /* ANIMALES CORRECTOS DE LA SELVA */
    SetTextureFilter(recursos.tucan, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.tapir, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.perezoso, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.oselote, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.okapi, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.monoarana, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.mariposamorfoazul, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.mantis, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.loro, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.lemur, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.jaguar, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.guacamaya, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.gorilla, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.camaleon, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.avearpia, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.anacondaverde, TEXTURE_FILTER_BILINEAR);

    /* Animales del desierto */
    SetTextureFilter(recursos.venadobura, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.tortugabolson, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.serpientesidewinder, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.ratacanguro, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.puma, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.pecaridecollar, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.murcielago, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.lincerojo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.gatomontes, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.escorpion, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.coyote, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.correcaminos, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.codornizgambel, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.cascabel, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.borregocimarron, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.aguilillaharris, TEXTURE_FILTER_BILINEAR);

    /* Animales del cañón */
    SetTextureFilter(recursos.uapiti, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.puercoespin, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.ononegro, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.monstruogilas, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.cuervo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.cacomixtle, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.berrendo, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.ardillonroca, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.aguilareal, TEXTURE_FILTER_BILINEAR);
    SetTextureFilter(recursos.aguilacalva, TEXTURE_FILTER_BILINEAR);

    Juego juego = {0};

    // SONIDOS
    juego.sonidos.sonidoselec = LoadSound("musicajuego/sonidoselecanimal.wav");
    juego.sonidos.sonidoacierto = LoadSound("musicajuego/sonidonivel.wav");
    juego.sonidos.sonidointro1 = LoadSound("musicajuego/leonintro1.wav");
    juego.sonidos.sonidointro2 = LoadSound("musicajuego/leonintro.wav");
    juego.sonidos.sonidogameoover = LoadSound("musicajuego/gameover.wav");
    juego.sonidos.sonidovictoria = LoadSound("musicajuego/sonidovictoria.wav");

    juego.sonidos.musicafondo = LoadMusicStream("musicajuego/musicamisionhabitat.mp3");

    SetMusicVolume(juego.sonidos.musicafondo, 0.3f);
    SetSoundVolume(juego.sonidos.sonidoacierto, 1.0f);
    SetSoundVolume(juego.sonidos.sonidoselec, 0.8f);

    juego.pantalla = PANTALLA_PRESENTACION;

    PlaySound(juego.sonidos.sonidointro2);
    PlaySound(juego.sonidos.sonidointro1);

    double tiempoInicio = GetTime();

    while (!WindowShouldClose())
    {
        // WE LOVE JOSEPH DADA <3

        if (juego.pantalla == PANTALLA_PRESENTACION)
        {
            if (GetTime() - tiempoInicio >= 3.0)
            {
                juego.pantalla = PANTALLA_MENU;
                PlayMusicStream(juego.sonidos.musicafondo);
            }
        }

        UpdateMusicStream(juego.sonidos.musicafondo);

        BeginDrawing();
        ClearBackground(RAYWHITE);

        // SWITCH PARA DIBUJAR PANTALLAS
        switch (juego.pantalla)
        {
        case PANTALLA_PRESENTACION:

            if (recursos.portada.id != 0)
            {
                Rectangle origen = {
                    0, 0,
                    (float)recursos.portada.width,
                    (float)recursos.portada.height};

                Rectangle destino = {
                    0, 0,
                    ANCHO, ALTO};

                DrawTexturePro(
                    recursos.portada,
                    origen,
                    destino,
                    (Vector2){0, 0},
                    0.0f,
                    WHITE);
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
            if (!juego.rondaPreparada)
            {
                prepararRonda(&juego);
            }

            // BOTONES DE PAUSA Y SALIDA

            Rectangle botonPausa = {30, 23, 115, 55};
            Rectangle botonSalir = {155, 23, 100, 55};

            if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT))
            {
                Vector2 mouse = GetMousePosition();

                if (CheckCollisionPointRec(mouse, botonPausa))
                {
                    juego.pausado = !juego.pausado;
                }
                else if (CheckCollisionPointRec(mouse, botonSalir))
                {
                    juego.pausado = false;
                    juego.pantalla = PANTALLA_MENU;
                    juego.rondaPreparada = false;
                    juego.posicionesInicializadas = false;
                    juego.cantidadColocados = 0;
                    juego.animalArrastrado = -1;
                }
            }

            // Actualizar el Drag and Drop únicamente si no está pausado
            if (!juego.pausado)
            {
                actualizarDragAndDrop(&juego, &recursos);
            }

            // TEMPORIZADOR DE LA PARTIDA
            if (!juego.pausado && juego.tiempoRestante > 0)
            {
                juego.tiempoRestante -= GetFrameTime();

                if (juego.tiempoRestante <= 0)
                {
                    juego.tiempoRestante = 0;
                    juego.partidaTerminada = true;
                    juego.pantalla = PANTALLA_GAMEOVER;
                    PlaySound(juego.sonidos.sonidogameoover);
                }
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
                    (float)imagen.height};

                Rectangle destino = {0, 0, ANCHO, ALTO};

                DrawTexturePro(
                    imagen,
                    origen,
                    destino,
                    (Vector2){0, 0},
                    0.0f,
                    WHITE);
            }

            // NOMBRE DEL ECOSISTEMA
            const char *nom_eco = nombre_ecosistema(habitatActual);

            int tamano_titulo = 30;
            int ancho_titulo = MeasureText(nom_eco, tamano_titulo);
            int pos_titulo = (ANCHO - ancho_titulo) / 2;

            DrawText(
                nom_eco,
                pos_titulo,
                85,
                tamano_titulo,
                BLACK);

            /* Dibujar los animales */
            dibujarAnimalesRonda(&juego, &recursos);

            // BARRA DE PROGRESO
            int segmentos = juego.limiteColocados;
            int ancho_seg = 45;
            int espacio = 8;

            int ancho_total = segmentos * ancho_seg + (segmentos - 1) * espacio;
            int inicio_x = ANCHO / 2 - ancho_total / 2;
            int y = 30;

            for (int i = 0; i < segmentos; i++)
            {
                Rectangle rectangulo = {
                    inicio_x + i * (ancho_seg + espacio),
                    y,
                    ancho_seg,
                    20};

                Color color = DARKGREEN;

                if (juego.rondaevaluada && i < juego.animalcorrectocolocado)
                {
                    color = GREEN;
                }

                DrawRectangleRec(rectangulo, color);
                DrawRectangleLinesEx(rectangulo, 2, WHITE);
            }

            // TEMPORIZADOR EN LA ESQUINA
            int tiempo = (int)(juego.tiempoRestante + 0.999f);

            int min = tiempo / 60;
            int seg = tiempo % 60;

            const char *texto_tiempo = TextFormat("%02d:%02d", min, seg);

            Color colortemp = BLUE;

            if (juego.tiempoRestante <= 20)
            {
                colortemp = RED;
            }
            else
            {
                if (juego.tiempoRestante <= 45)
                {
                    colortemp = ORANGE;
                }
            }

            // FONDO CON SOMBRA, BORDE Y TEXTO DEL TIEMPO
            DrawRectangleRounded(
                (Rectangle){ANCHO - 190, 23, 160, 55},
                0.3f, 10, Fade(BLACK, 0.65f));

            DrawRectangleRoundedLines(
                (Rectangle){ANCHO - 190, 23, 160, 55},
                0.3f, 10, colortemp);

            int ancho_texto = MeasureText(texto_tiempo, 36);

            DrawText(
                texto_tiempo,
                ANCHO - 190 + (160 - ancho_texto) / 2,
                31,
                36,
                colortemp);

            // AVANCE AUTOMATICO DE LA BARRA DE PROGRESO
            if (!juego.pausado &&
                juego.rondaevaluada &&
                juego.animalcorrectocolocado == juego.limiteColocados)
            {
                if (juego.ecosistemaActual < 6)
                {
                    PlaySound(juego.sonidos.sonidoacierto);

                    juego.ecosistemaActual++;
                    juego.rondaPreparada = false;
                    juego.posicionesInicializadas = false;
                    juego.cantidadColocados = 0;
                    juego.animalArrastrado = -1;
                }
                else
                {
                    juego.partidaTerminada = true;
                    juego.pantalla = PANTALLA_VICTORIA;
                    PlaySound(juego.sonidos.sonidovictoria);
                }
            }

            // PANTALLA DE PAUSA
            if (juego.pausado)
            {
                DrawRectangle(0, 0, ANCHO, ALTO, Fade(BLACK, 0.65f));

                const char *mensaje = "JUEGO PAUSADO";
                int anchoMensaje = MeasureText(mensaje, 45);

                DrawText(
                    mensaje,
                    (ANCHO - anchoMensaje) / 2,
                    300,
                    45,
                    WHITE);
            }

            // BOTON PAUSAR / CONTINUAR
            DrawRectangleRounded(botonPausa, 0.25f, 10, GOLD);
            DrawRectangleRoundedLines(botonPausa, 0.25f, 10, WHITE);

            const char *textoPausa = juego.pausado ? "CONTINUAR" : "PAUSAR";
            int anchoPausa = MeasureText(textoPausa, 18);

            DrawText(
                textoPausa,
                botonPausa.x + (botonPausa.width - anchoPausa) / 2,
                botonPausa.y + 18,
                18,
                BLACK);

            // BOTON SALIR
            DrawRectangleRounded(botonSalir, 0.25f, 10, MAROON);
            DrawRectangleRoundedLines(botonSalir, 0.25f, 10, WHITE);

            int anchoSalir = MeasureText("SALIR", 18);

            DrawText(
                "SALIR",
                botonSalir.x + (botonSalir.width - anchoSalir) / 2,
                botonSalir.y + 18,
                18,
                WHITE);

            if (IsKeyPressed(KEY_BACKSPACE))
            {
                juego.pantalla = PANTALLA_MENU;
            }

            break;
        } // Cierra el bloque de PANTALLA_JUEGO

        case PANTALLA_GAMEOVER:
        {

            DrawTexturePro(
                recursos.pantallaGO,
                (Rectangle){0, 0, recursos.pantallaGO.width, recursos.pantallaGO.height},
                (Rectangle){0, 0, ANCHO, ALTO},
                (Vector2){0, 0},
                0.0f,
                WHITE);

            Rectangle botonInicio = {490, 430, 300, 65};

            DrawRectangleRounded(botonInicio, 0.25f, 10, GOLD);
            DrawRectangleRoundedLines(botonInicio, 0.25f, 10, WHITE);

            const char *textoInicio = "VOLVER AL INICIO";
            int anchoInicio = MeasureText(textoInicio, 25);

            DrawText(
                textoInicio,
                botonInicio.x + (botonInicio.width - anchoInicio) / 2,
                botonInicio.y + 18,
                25,
                BLACK);

            if (CheckCollisionPointRec(GetMousePosition(), botonInicio) && IsMouseButtonPressed(MOUSE_BUTTON_LEFT))
            {
                juego.pantalla = PANTALLA_MENU;
                juego.pausado = false;
                juego.rondaPreparada = false;
                juego.posicionesInicializadas = false;
                juego.cantidadColocados = 0;
                juego.animalArrastrado = -1;
            }

            break;
        }

        case PANTALLA_VICTORIA:
        {

            DrawTexturePro(
                recursos.pantallaVIC,
                (Rectangle){0, 0, recursos.pantallaVIC.width, recursos.pantallaVIC.height},
                (Rectangle){0, 0, ANCHO, ALTO},
                (Vector2){0, 0},
                0.0f,
                WHITE);

            Rectangle botonInicio = {490, 430, 300, 65};

            DrawRectangleRounded(botonInicio, 0.25f, 10, GOLD);
            DrawRectangleRoundedLines(botonInicio, 0.25f, 10, WHITE);

            const char *textoInicio = "VOLVER AL INICIO";
            int anchoInicio = MeasureText(textoInicio, 25);

            DrawText(
                textoInicio,
                botonInicio.x + (botonInicio.width - anchoInicio) / 2,
                botonInicio.y + 18,
                25,
                BLACK);

            if (CheckCollisionPointRec(GetMousePosition(), botonInicio) && IsMouseButtonPressed(MOUSE_BUTTON_LEFT))
            {
                juego.pantalla = PANTALLA_MENU;
                juego.pausado = false;
                juego.rondaPreparada = false;
                juego.posicionesInicializadas = false;
                juego.cantidadColocados = 0;
                juego.animalArrastrado = -1;
            }

            break;
        }
        } // Cierra el switch

        EndDrawing();

    } // Cierra el while

    UnloadTexture(recursos.portada);
    UnloadTexture(recursos.fondoMenu);

    // ECOSISTEMAS
    UnloadTexture(recursos.sabana);
    UnloadTexture(recursos.mar);
    UnloadTexture(recursos.granja);
    UnloadTexture(recursos.bosque);
    UnloadTexture(recursos.desierto);
    UnloadTexture(recursos.selva);
    UnloadTexture(recursos.canion);

    // ANIMALES DE LA SABANA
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

    // ANIMALES DEL MAR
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

    // ANIMALES CORRECTOS DEL BOSQUE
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

    // ANIMALES CORRECTOS DE LA SELVA
    UnloadTexture(recursos.tucan);
    UnloadTexture(recursos.tapir);
    UnloadTexture(recursos.perezoso);
    UnloadTexture(recursos.oselote);
    UnloadTexture(recursos.okapi);
    UnloadTexture(recursos.monoarana);
    UnloadTexture(recursos.mariposamorfoazul);
    UnloadTexture(recursos.mantis);
    UnloadTexture(recursos.loro);
    UnloadTexture(recursos.lemur);
    UnloadTexture(recursos.jaguar);
    UnloadTexture(recursos.guacamaya);
    UnloadTexture(recursos.gorilla);
    UnloadTexture(recursos.camaleon);
    UnloadTexture(recursos.avearpia);
    UnloadTexture(recursos.anacondaverde);

    // ANIMALES DEL DESIERTO
    UnloadTexture(recursos.venadobura);
    UnloadTexture(recursos.tortugabolson);
    UnloadTexture(recursos.serpientesidewinder);
    UnloadTexture(recursos.ratacanguro);
    UnloadTexture(recursos.puma);
    UnloadTexture(recursos.pecaridecollar);
    UnloadTexture(recursos.murcielago);
    UnloadTexture(recursos.lincerojo);
    UnloadTexture(recursos.gatomontes);
    UnloadTexture(recursos.escorpion);
    UnloadTexture(recursos.coyote);
    UnloadTexture(recursos.correcaminos);
    UnloadTexture(recursos.codornizgambel);
    UnloadTexture(recursos.cascabel);
    UnloadTexture(recursos.borregocimarron);
    UnloadTexture(recursos.aguilillaharris);

    // ANIMALES DEL CAÑÓN
    UnloadTexture(recursos.uapiti);
    UnloadTexture(recursos.puercoespin);
    UnloadTexture(recursos.ononegro);
    UnloadTexture(recursos.monstruogilas);
    UnloadTexture(recursos.cuervo);
    UnloadTexture(recursos.cacomixtle);
    UnloadTexture(recursos.berrendo);
    UnloadTexture(recursos.ardillonroca);
    UnloadTexture(recursos.aguilareal);
    UnloadTexture(recursos.aguilacalva);

    // PANTALLAS FINALES
    UnloadTexture(recursos.pantallaGO);
    UnloadTexture(recursos.pantallaVIC);

    // LIBERAR SONIDOS
    UnloadSound(juego.sonidos.sonidoselec);
    UnloadSound(juego.sonidos.sonidoacierto);
    UnloadSound(juego.sonidos.sonidointro1);
    UnloadSound(juego.sonidos.sonidointro2);
    UnloadSound(juego.sonidos.sonidogameoover);
    UnloadSound(juego.sonidos.sonidovictoria);

    // LIBERAR MUSICA
    UnloadMusicStream(juego.sonidos.musicafondo);

    // CERRAR DISPOSITIVOS
    CloseAudioDevice();
    CloseWindow();

    return 0;
}
