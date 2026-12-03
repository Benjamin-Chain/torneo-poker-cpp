#ifndef _Partida
#define _Partida

#include <stdio.h>

typedef struct
{
	int nroPart;
	int cedP1;
	int cedP2;
	int cedVen;
} Partida;

void crearPartida(Partida &partida, int nroPart, int cedP1, int cedP2, int cedVen);
/* crea una partida con los valores especificados */

// Selectoras
int obtenerNroPartida(Partida partida);
/* devuelve el numero de partida */

int obtenerCedulaJugador1(Partida partida);
/* devuelve la cedula del jugador 1 */

int obtenerCedulaJugador2(Partida partida);
/* devuelve la cedula del jugador 2 */

int obtenerCedulaVencedor(Partida partida);
/* devuelve la cedula del vencedor */

void mostrarPartida(Partida partida);
/* muestra la informacion de la partida */

#endif