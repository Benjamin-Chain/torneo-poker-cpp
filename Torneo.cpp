#include "Torneo.h"

void Crear (Torneo &T) {
    for (int i = 0; i < NP; i++) {
        for (int j = 0; j < NP; j++) {
            T[i][j] = 0;
        }
    }
}
/* Crea el grafo vacío */

boolean PerteneceVertice(Torneo t, int nroJugador) {
    return (boolean) (t[nroJugador][nroJugador] != 0);
}
/* Determina si en el grafo existe el vértice especificado. */

boolean PerteneceArista(Torneo t, int nroJ1, int nroJ2) {
    return (boolean) (t[nroJ1][nroJ2] != 0);
}
/* Determina si en el grafo existe la arista especificada. */

void InsertarArista(Torneo &T, int nroJ1, int nroJ2) {
    T[nroJ1][nroJ2] = 1;
    T[nroJ2][nroJ1] = 1;
}
/* Inserta la nueva arista al grafo. */
/* Precondición: la arista no pertenece al grafo. */

int GradoVertice(Torneo t, int nroJugador) {
    int grado = 0;
    for (int i = 0; i < NP; i++) {
        if (t[nroJugador][i] != 0) {
            grado++;
        }
    }
    return grado;
}
/* Devuelve el grado del vértice especificado. */
/* Precondición: el vértice pertenece al grafo. */

void dfs(Torneo t, int actual, boolean visitados[NP]) {
    visitados[actual] = TRUE;
    for (int i = 0; i < NP; i++) {
        if (t[actual][i] != 0 && !visitados[i]) {
            dfs(t, i, visitados);
        }
    }
}

boolean MismaSubDivision (Torneo t , int nroJ1, int nroJ2) {
    boolean visitados[NP];
    for (int i = 0; i < NP; i++) {
        visitados[i] = FALSE;
    }
    dfs(t, nroJ1, visitados);
    return visitados[nroJ2];
}
/* Dados los numeros de dos jugadores, determina si forman parte de una misma sub-división dentro del torneo (o no). */
/* Precondición: Los jugadores son miembros del diccionario. */
