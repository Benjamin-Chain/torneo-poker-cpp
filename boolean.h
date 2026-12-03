#ifndef _boolean
#define _boolean

#include <stdio.h>

typedef enum
{
    FALSE,
    TRUE
} boolean;

void cargarBool(boolean &b, int n);
/* carga un valor booleano, si n == 1 TRUE, FALSE en caso contrario */

void mostrarBool(boolean b);
/* muestra un valor booleano por pantalla */

#endif
