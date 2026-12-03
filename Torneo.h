#ifndef _Torneo
#define _Torneo

#include "boolean.h"
#include "Jugadores.h"

const int NP = N; // Cantidad de partidas

typedef int Torneo[NP][NP];

void Crear (Torneo &T);
/* Crea el grafo vacío */

boolean PerteneceVertice(Torneo t, int nroJugador);
/* Determina si en el grafo existe el vértice especificado. */

boolean PerteneceArista(Torneo t, int nroJ1, int nroJ2);
/* Determina si en el grafo existe la arista especificada. */

void InsertarArista(Torneo &T, int nroJ1, int nroJ2);
/* Inserta la nueva arista al grafo. */
/* Precondición: la arista no pertenece al grafo. */

int GradoVertice(Torneo t, int nroJugador);
/* Devuelve el grado del vértice especificado. */
/* Precondición: el vértice pertenece al grafo. */

boolean MismaSubDivision (Torneo t , int nroJ1, int nroJ2);
/* Dados los numeros de dos jugadores, determina si forman parte de una misma sub-división dentro del torneo (o no). */
/* Precondición: Los jugadores son miembros del diccionario. */

#endif
