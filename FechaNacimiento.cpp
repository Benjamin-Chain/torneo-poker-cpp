#include "FechaNacimiento.h"

void crearFechaNacimiento(FechaNacimiento &fecha, int dia, int mes, int anio)
{
    fecha.dia = dia;
    fecha.mes = mes;
    fecha.anio = anio;
}

void IngresarFecha (FechaNacimiento &fec )
{
    int diaNac, mesNac, anioNac;
    printf("Ingrese el dia de nacimiento: ");
    scanf("%d", &diaNac);
    printf("Ingrese el mes de nacimiento: ");
    scanf("%d", &mesNac);
    printf("Ingrese el anio de nacimiento: ");
    scanf("%d", &anioNac);
    crearFechaNacimiento(fec, diaNac, mesNac, anioNac);
}

boolean esFechaValida (FechaNacimiento fec){
	boolean valid = TRUE;
	switch (fec.mes) {
		case 1:
		case 3:
		case 5:
		case 7:
		case 8:
		case 10:
		case 12:
			if (fec.dia > 31 || fec.anio < 1900) {
				valid = FALSE;
			}
			break;
			
		case 2:
			if (fec.dia > 29 || fec.anio < 1900) {
				valid = FALSE;
			}else if (fec.dia == 29 && fec.anio % 400 != 0){
				valid = FALSE;
			}else if (fec.dia == 29 && fec.anio % 4 != 0 && fec.anio % 100 == 0){
				valid = FALSE;
			}
			break;
		
		case 4:
		case 6:
		case 9:
		case 11:
			if (fec.dia > 30 || fec.anio < 1900) {
				valid = FALSE;
			}
			break;
		
		default:
			valid = FALSE;
			break;
	}
	return valid;
}

boolean esAnterior(FechaNacimiento f1, FechaNacimiento f2)
{
	boolean es = FALSE;
	if (f1.anio < f2.anio) {
		es = TRUE;
	}
	else if (f1.anio == f2.anio)
	{
		if (f1.mes < f2.mes)
		{
			es = TRUE;
		}
		else if (f1.mes == f2.mes)
		{
			if (f1.dia < f2.dia)
			{
				es = TRUE;
			}
		}
	}
	return es;
}

boolean sonFechasIguales(FechaNacimiento date1, FechaNacimiento date2)
{
    boolean iguales = FALSE;
	if (date1.dia == date2.dia &&
		date1.mes == date2.mes && date1.anio == date2.anio) {
		iguales = TRUE;
	}
	return iguales;
}


// Selectoras
int obtenerDia(FechaNacimiento fecha)
{
    return fecha.dia;
}

int obtenerMes(FechaNacimiento fecha)
{
    return fecha.mes;
}

int obtenerAnio(FechaNacimiento fecha)
{
    return fecha.anio;
}

void mostrarFechaNacimiento(FechaNacimiento fecha)
{
    printf("%02d/%02d/%d", fecha.dia, fecha.mes, fecha.anio);
}
