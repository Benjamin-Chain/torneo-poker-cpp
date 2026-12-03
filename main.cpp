#include "Partidas.h"

#include "Torneo.h"

int main() {

    int opcion;
    Jugadores jugadores;
    Make(jugadores);
    int cedula1, cedula2;
    Jugador jugador;
    Partidas partidas;
    Crear(partidas);
    Torneo torneo;
    Crear(torneo);
    int nroPartida;
    Partida partida;
    int nroJugador1, nroJugador2;
    string nombreCom;
    string depProc;
    int cantPartDip = 0;
    int cantPartGan = 0;
    FechaNacimiento fecNac;
    int nroJug;
    boolean finished = FALSE;

    // El registro de jugadores se ejecuta solamente en el inicio del sistema
    printf("Registro de Jugadores del torneo\n");
    for (int i = 0; i < N; i++) {
        do {
            printf("Ingrese la cedula del jugador %d: ", i + 1);
            scanf("%d", & cedula1);
            if (Member(jugadores, cedula1)) {
                printf("El jugador ya existe\n");
            }
        } while (Member(jugadores, cedula1));

        printf("\nIngrese el nombre del jugador %d: ", i + 1);
        strcrear(nombreCom);
        scan(nombreCom);

        printf("\nRegistro de la fecha de nacimiento:\n");
        do {
            IngresarFecha(fecNac);
            if (!esFechaValida(fecNac)) {
                printf("La fecha no es valida!\n");
            }
        } while (!esFechaValida(fecNac));

        printf("\nIngrese el departamento de procedencia del jugador %d: ", i + 1);
        strcrear(depProc);
        scan(depProc);

        nroJug = i;

        crearJugador(jugador, cedula1, fecNac, nroJug, nombreCom, depProc, cantPartDip, cantPartGan);

        Insert(jugadores, jugador);
    }

    do {
        printf("0.Salir\n");
        printf("1.Listar todos los jugadores\n");
        printf("2.Listar todos los datos de un jugador por cedula y sus partidas\n");
        printf("3.Registrar partida de dos jugadores\n");
        printf("4.Listar todas las partidas en orden ascendente\n");
        printf("5.Contar cantidad de jugadores por fecha\n");
        printf("6.Validar si dos jugadores pertenecen a la misma sub-division\n");
        printf("7.Verificar si el torneo ya termino\n");
        printf("\nIngresa una de las opciones en pantalla:");
        if (scanf("%d", & opcion) != 1) {
            opcion = 0; // fin de la entrada (por ejemplo, al usar un archivo con < ): salir
        }
        printf("\n");

        switch (opcion) {

        case 0:
            printf("Nos vemo en disney...\n");
            break;
        case 1:
            // Listar todos los jugadores.
            ShowJugadores(jugadores);
            break;
        case 2:
            // Listar todos los datos de un jugador por cedula y sus partidas
            printf("Ingrese la cedula del jugador: ");
            scanf("%d", & cedula1);
            if (!Member(jugadores, cedula1)) {
                printf("El jugador no existe\n");
            } else {
                jugador = Find(jugadores, cedula1);
                mostrarJugador(jugador);
                ShowPartidasJugador(partidas, cedula1);
                printf("\n");
            }
            break;
        case 3:
            // Registrar partida de dos jugadores
            nroPartida = Largo(partidas);
            int cedulaGan, cedulaPerd;
            Jugador jugadorGan, jugadorPerd;
            printf("Ingrese la cedula del jugador que gano: ");
            scanf("%d", & cedula1);

            if (!Member(jugadores, cedula1)) {
                printf("El jugador no existe\n");
            } else {
                printf("Ingrese la cedula del otro jugador: ");
                scanf("%d", & cedula2);
                if (!Member(jugadores, cedula2)) {
                    printf("El jugador no existe\n");
                } else {
                    cedulaGan = cedula1;
                    jugadorGan = Find(jugadores, cedulaGan);
                    cedulaPerd = cedula2;
                    jugadorPerd = Find(jugadores, cedulaPerd);
                    nroJugador1 = obtenerNroJugador(jugadorGan);
                    nroJugador2 = obtenerNroJugador(jugadorPerd);
                    if (nroJugador1 != nroJugador2) {
                        if (!PerteneceArista(torneo, nroJugador1, nroJugador2)) {

                            incrementarPartidasDisputadas(jugadorGan);
                            incrementarPartidasGanadas(jugadorGan);
                            Modify(jugadores, jugadorGan);

                            incrementarPartidasDisputadas(jugadorPerd);
                            Modify(jugadores, jugadorPerd);
                            crearPartida(partida, nroPartida, cedulaGan, cedulaPerd, cedulaGan);
                            InsBack(partidas, partida);
                            InsertarArista(torneo, nroJugador1, nroJugador2);
                        } else
                            printf("Jugadores ya jugaron entre ellos!\n No se pudo registrar partida!");

                    } else
                        printf("Las cedulas no pueden ser iguales\n");
                }
            }

            break;
        case 4:
            // Listar todas las partidas en orden  ascendente\n");
            if (EsVacia(partidas))
                printf("Todavia no se disputo ninguna partida");
            else
                ShowAllPartidas(partidas);
            break;
        case 5:
            // Contar cantidad de jugadores por fecha de nacimiento
            int antes, durante, despues;
            do {
                IngresarFecha(fecNac);
                if (!esFechaValida(fecNac)) {
                    printf("La fecha no es valida!\n");
                }
            } while (!esFechaValida(fecNac));
            JugadoresNacidos(jugadores, fecNac, antes, durante, despues);
            printf("La cantidad de jugadores nacidos antes es: %d \n", antes);
            printf("La cantidad de jugadores nacidos durante es: %d \n", durante);
            printf("La cantidad de jugadores nacidos despues es: %d \n", despues);
            break;
        case 6:
            // Validar si dos jugadores pertenecen a la misma sub-division

            printf("Ingrese la cedula del primer jugador: ");
            scanf("%d", & cedula1);
            if (!Member(jugadores, cedula1)) {
                printf("El jugador no existe\n");
            } else {
                printf("Ingrese la cedula del otro jugador: ");
                scanf("%d", & cedula2);
                if (!Member(jugadores, cedula2)) {
                    printf("El jugador no existe\n");
                } else {
                    nroJugador1 = obtenerNroJugador(Find(jugadores, cedula1));
                    nroJugador2 = obtenerNroJugador(Find(jugadores, cedula2));
                    if (nroJugador1 != nroJugador2) {
                        if (MismaSubDivision(torneo, nroJugador1, nroJugador2)) {
                            printf("\nLos jugadores son de la misma subdivision\n");
                        } else
                            printf("\nLo jugadores no son de la misma subdivision\n");
                    } else
                        printf("Las cedulas no pueden ser iguales\n");

                }
            }

            break;
        case 7:
            // Verificar si el torneo ya termino. En caso afirmativo, emitir por pantalla los datos del ganador.
            if (Finished(partidas)) {
                printf("El torneo termino!\n");
                Winners(jugadores);
                finished = TRUE;
            } else
                printf("El torneo no termino!\n");
            break;
        default:
            printf("Opcion invalida\n");
            break;
        }
    } while (opcion != 0 && !finished);
}
