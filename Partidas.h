#ifndef _Partidas
#define _Partidas

#include "boolean.h"
#include "Jugadores.h"
#include "Partida.h"

const int NPARTIDAS = N;

typedef struct
{
	Partida arre[((NPARTIDAS - 1) * (NPARTIDAS)) / 2];
	int tope;
} Partidas;

// Declaradoras
void Crear(Partidas &partidas);
/* crea la estructura de partidas inicializada */

void InsBack(Partidas &partidas, Partida partida);
/* inserta una partida en la estructura */

boolean EsVacia(Partidas partidas);
/* verifica si la estructura de partidas esta vacia */

int Largo(Partidas partidas);
/* devuelve el largo de la estructura de partidas */

void ShowPartidasJugador(Partidas p, int cedula);
/*
Dada la cédula de un jugador, lista todas sus Partidas.
Precondición: el jugador es miembro del diccionario.
*/

void ShowAllPartidas(Partidas p);
/*
Listar por pantalla los datos de todas las partidas registradas en el torneo,
ordenadas en forma ascendente por número de partida.
*/

boolean Finished(Partidas p);
/* Determina si el torneo ya ha concluido o no (es decir, si ya han jugado todos contra todos). */

#endif