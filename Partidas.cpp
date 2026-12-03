#include "Partidas.h"
#include <stdio.h>

// Declaradoras
void Crear(Partidas &partidas) {
    partidas.tope = 0;
}
/* crea la estructura de partidas inicializada */

void InsBack(Partidas &partidas, Partida partida) {
    partidas.arre[partidas.tope] = partida;
    partidas.tope++;
}
/* inserta una partida en la estructura */

boolean EsVacia(Partidas partidas) {
    return (boolean) (partidas.tope == 0);
}
/* verifica si la estructura de partidas esta vacia */

int Largo(Partidas partidas) {
    return partidas.tope;
}
/* devuelve el largo de la estructura de partidas */

void ShowPartidasJugador(Partidas p, int cedula) {
    for (int i = 0; i < p.tope; i++) {
        if (obtenerCedulaJugador1(p.arre[i]) == cedula || obtenerCedulaJugador2(p.arre[i]) == cedula) {
            mostrarPartida(p.arre[i]);
        }
    }
}
/*
Dada la cédula de un jugador, lista todas sus Partidas.
Precondición: el jugador es miembro del diccionario.
*/

void ShowAllPartidas(Partidas p) {
    for (int i = 0; i < p.tope; i++) {
        mostrarPartida(p.arre[i]);
    }
}
/*
Listar por pantalla los datos de todas las partidas registradas en el torneo,
ordenadas en forma ascendente por número de partida.
*/

boolean Finished(Partidas p) {
    if (p.tope == ((NPARTIDAS - 1) * NPARTIDAS) / 2)
		return TRUE;
	else
		return FALSE;
}
/* Determina si el torneo ya ha concluido o no (es decir, si ya han jugado todos contra todos). */


