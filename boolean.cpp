#include "boolean.h"

void cargarBool(boolean &b, int n)
{
  if (n == 1)
    b = TRUE;
  else
    b = FALSE;
}

void mostrarBool(boolean b)
{
  if (b)
    printf("TRUE");
  else
    printf("FALSE");
}
