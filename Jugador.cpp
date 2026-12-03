#include "Jugador.h"

void crearJugador(Jugador &jugador, int cedula, FechaNacimiento fecNac, int nroJug,
                  string nombreCom, string depProc, int cantPartDip, int cantPartGan)
{
    jugador.cedula = cedula;
    jugador.fecNac = fecNac;
    jugador.nroJug = nroJug;
    strcrear(jugador.nombreCom);
    strcop(jugador.nombreCom, nombreCom);
    strcrear(jugador.depProc);
    strcop(jugador.depProc, depProc);
    jugador.cantPartDip = cantPartDip;
    jugador.cantPartGan = cantPartGan;
}

// Selectoras
int obtenerCedula(Jugador jugador)
{
    return jugador.cedula;
}

FechaNacimiento obtenerFechaNacimiento(Jugador jugador)
{
    return jugador.fecNac;
}

int obtenerNroJugador(Jugador jugador)
{
    return jugador.nroJug;
}

void obtenerNombreCompleto(Jugador jugador, string &nombre)
{
    strcop(nombre, jugador.nombreCom);
}

void obtenerDepartamentoProcedencia(Jugador jugador, string &dep)
{
    strcop(dep, jugador.nombreCom);
}

int obtenerCantidadPartidasDispitadas(Jugador jugador)
{
    return jugador.cantPartDip;
}

int obtenerCantidadPartidasGanadas(Jugador jugador)
{
    return jugador.cantPartGan;
}

void mostrarJugador(Jugador jugador)
{
    printf("Jugador %d - Cedula: %d\n", jugador.nroJug, jugador.cedula);
    printf("Nombre: ");
    print(jugador.nombreCom);
    printf("\nDepartamento: ");
    print(jugador.depProc);
    printf("\nFecha nacimiento: ");
    mostrarFechaNacimiento(jugador.fecNac);
    printf("\nPartidas disputadas: %d, Ganadas: %d\n",
           jugador.cantPartDip, jugador.cantPartGan);
}

void incrementarPartidasDisputadas(Jugador &jugador)
{
    jugador.cantPartDip++;
}

void incrementarPartidasGanadas(Jugador &jugador)
{
    jugador.cantPartGan++;
}
