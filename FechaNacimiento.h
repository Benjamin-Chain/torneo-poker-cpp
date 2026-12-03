#ifndef _FechaNacimiento
#define _FechaNacimiento

#include "boolean.h"

typedef struct
{
    int dia;
    int mes;
    int anio;
} FechaNacimiento;

void crearFechaNacimiento(FechaNacimiento &fecha, int dia, int mes, int anio);
/* crea una fecha con los valores especificados */

void IngresarFecha (FechaNacimiento &fec );

boolean esFechaValida(FechaNacimiento fecha);
/* verifica si la fecha es valida */

boolean esAnterior(FechaNacimiento f1, FechaNacimiento f2);
/* verifica si la fecha f1 es anterior a la fecha f2 */

boolean sonFechasIguales(FechaNacimiento f1, FechaNacimiento f2);
/* verifica si las fechas son iguales */

// Selectoras
int obtenerDia(FechaNacimiento fecha);
/* devuelve el dia de la fecha */

int obtenerMes(FechaNacimiento fecha);
/* devuelve el mes de la fecha */

int obtenerAnio(FechaNacimiento fecha);
/* devuelve el anio de la fecha */

void mostrarFechaNacimiento(FechaNacimiento fecha);
/* muestra la fecha en formato DD/MM/AAAA */

#endif
