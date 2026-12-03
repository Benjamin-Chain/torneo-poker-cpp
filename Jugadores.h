#ifndef _Jugadores
#define _Jugadores

#include "Jugador.h"

const int N = 3; // Cantidad de jugadores

typedef struct nodoH
{
	Jugador info;
	nodoH *sig;
} nodo;

typedef nodo *Lista;
typedef Lista Jugadores[N];

// Declaradoras
void Make(Jugadores &jugadores);
/* crea la estructura de jugadores inicializada */

void Insert(Jugadores &jugadores, Jugador jugador);
/* inserta un jugador en la estructura */

// Selectoras
boolean Member(Jugadores jugadores, int cedula);
/* verifica si existe un jugador con la cedula especificada */

Jugador Find(Jugadores jugadores, int cedula);
/* devuelve el jugador con la cedula especificada */

void Modify ( Jugadores & D, Jugador j);
/* Modifica un jugador en el diccionario.
Precondición: el jugador a modificar es miembro del diccionario. */

void ShowJugadores ( Jugadores d );
/* Listar por pantalla los datos de todos los jugadores registrados en el torneo.*/

void JugadoresNacidos ( Jugadores d, FechaNacimiento f, int & antes, int & durante, int & despues  );
/*Dada una fecha, retorna cuántos de los jugadores registrados en el torneo nacieron antes de esa fecha, cuántos nacieron en dicha fecha y cuántos nacieron luego de dicha fecha.
Precondición: El diccionario no está vacío.*/

void Winners ( Jugadores d);
/*Determina quienes son los ganadores y los muestra por pantalla*/

#endif
