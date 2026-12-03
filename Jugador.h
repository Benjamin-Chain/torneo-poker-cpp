#ifndef _Jugador
#define _Jugador

#include "string.h"
#include "FechaNacimiento.h"

typedef struct
{
	int cedula;
	FechaNacimiento fecNac;
	int nroJug;
	string nombreCom;
	string depProc;
	int cantPartDip;
	int cantPartGan;
} Jugador;

void crearJugador(Jugador &jugador, int cedula, FechaNacimiento fecNac, int nroJug,
				  string nombreCom, string depProc, int cantPartDip, int cantPartGan);
/* crea un jugador con los valores especificados */

// Selectoras
int obtenerCedula(Jugador jugador);
/* devuelve la cedula del jugador */

FechaNacimiento obtenerFechaNacimiento(Jugador jugador);
/* devuelve la fecha de nacimiento del jugador */

int obtenerNroJugador(Jugador jugador);
/* devuelve el numero del jugador */

void obtenerNombreCompleto(Jugador jugador, string &nombre);
/* devuelve el nombre completo del jugador */

void obtenerDepartamentoProcedencia(Jugador jugador, string &dep);
/* devuelve el departamento de procedencia del jugador */

int obtenerCantidadPartidasDispitadas(Jugador jugador);
/* devuelve la cantidad de partidas disputadas */

int obtenerCantidadPartidasGanadas(Jugador jugador);
/* devuelve la cantidad de partidas ganadas */

void mostrarJugador(Jugador jugador);
/* muestra toda la informacion del jugador */

void incrementarPartidasDisputadas(Jugador &jugador);
/* incrementa en 1 la cantidad de partidas disputadas */

void incrementarPartidasGanadas(Jugador &jugador);
/* incrementa en 1 la cantidad de partidas ganadas */

#endif
