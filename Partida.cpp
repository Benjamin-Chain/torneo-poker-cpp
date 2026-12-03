#include "Partida.h"
#include <stdio.h>

void crearPartida(Partida &partida, int nroPart, int cedP1, int cedP2, int cedVen)
{
    partida.nroPart = nroPart;
    partida.cedP1 = cedP1;
    partida.cedP2 = cedP2;
    partida.cedVen = cedVen;
}

// Selectoras
int obtenerNroPartida(Partida partida)
{
    return partida.nroPart;
}

int obtenerCedulaJugador1(Partida partida)
{
    return partida.cedP1;
}

int obtenerCedulaJugador2(Partida partida)
{
    return partida.cedP2;
}

int obtenerCedulaVencedor(Partida partida)
{
    return partida.cedVen;
}

void mostrarPartida(Partida partida)
{
    printf("Partida %d: J1=%d vs J2=%d, Vencedor=%d\n",
           partida.nroPart, partida.cedP1, partida.cedP2, partida.cedVen);
}