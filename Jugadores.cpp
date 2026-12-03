#include "Jugadores.h"

void Make(Jugadores &jugadores)
{
    for (int i = 0; i < N; i++)
    {
        jugadores[i] = NULL;
    }
}
/* crea la estructura de jugadores inicializada */

int h(int cedula)
{
	return cedula % N;
}
/* calcula el indice hash para una cedula */

void Insert(Jugadores &jugadores, Jugador jugador)
{
    int indice = h(obtenerCedula(jugador));
    Lista lista = new nodo;
    lista->info = jugador;
    lista->sig = jugadores[indice];
    jugadores[indice] = lista;
}
/* inserta un jugador en la estructura */

boolean Member(Jugadores jugadores, int cedula)
{
    int indice = h(cedula);
    Lista lista = jugadores[indice];
    boolean existe = FALSE;
    while (lista != NULL && !existe)
    {
        if (obtenerCedula(lista->info) == cedula)
            existe = TRUE;
        else
            lista = lista->sig;
    }
    return existe;
}
/* verifica si existe un jugador con la cedula especificada */

Jugador Find(Jugadores jugadores, int cedula)
{
    int indice = h(cedula);
    Lista lista = jugadores[indice];
    while (obtenerCedula(lista->info) != cedula)
    {
        lista = lista->sig;
    }
    return lista->info;
}
/* devuelve el jugador con la cedula especificada */

void Modify ( Jugadores & D, Jugador j ) {
    int indice = h(obtenerCedula(j));
    Lista lista = D[indice];
    while (obtenerCedula(lista->info) != obtenerCedula(j))
    {
        lista = lista->sig;
    }
    lista -> info = j;
}
/* Modifica un jugador en el diccionario.
Precondición: el jugador a modificar es miembro del diccionario. */

void ShowJugadores ( Jugadores d )
{
    Lista aux;
    for (int j = 0; j < N; j++){
        aux = d[j];
        while (aux != NULL){
            mostrarJugador(aux -> info);
            printf("\n");
            aux = aux -> sig;
        }

    }
}
/*Listar por pantalla los datos de todos los jugadores registrados en el torneo.*/

void JugadoresNacidos ( Jugadores d, FechaNacimiento f, int & antes, int & durante, int & despues  ) {
    antes = 0;
    durante = 0;
    despues = 0;
    for (int i = 0; i < N; i++)
    {
        Lista lista = d[i];
        while (lista != NULL)
        {
            if (esAnterior(obtenerFechaNacimiento(lista->info), f))
                antes++;
            else if (sonFechasIguales(obtenerFechaNacimiento(lista->info), f))
                durante++;
            else
                despues++;
            lista = lista->sig;
        }
    }

}
/*Dada una fecha, retorna cuántos de los jugadores registrados en el torneo nacieron antes de esa fecha, cuántos nacieron en dicha fecha y cuántos nacieron luego de dicha fecha.
Precondición: El diccionario no está vacío.*/

void Winners ( Jugadores d ) {
	Lista aux;
	int maxWin = 0;
	for (int j = 0; j < N; j++) {
		aux = d[j];
		while (aux != NULL) {
			if (maxWin < obtenerCantidadPartidasGanadas(aux -> info))
				maxWin = obtenerCantidadPartidasGanadas(aux -> info);
			aux = aux -> sig;
		}
	}
	printf("El jugador o los jugadores ganadores son:\n");
	for (int j = 0; j < N; j++) {
		aux = d[j];
		while (aux != NULL) {
			if (obtenerCantidadPartidasGanadas(aux -> info) >= maxWin )
				mostrarJugador(aux -> info);
			aux = aux -> sig;
		}
	}

}
