#ifndef _string
#define _string

#include "boolean.h"

const int MAX = 80;
typedef char *string;

void strcrear(string &s);
/* crea un string vacio */
void strdestruir(string &s);
/* libera la memoria usada por el string */
int strlar(string s);
/* devuelve el largo del string s */
void strcop(string &s1, string s2);
/* copia el contenido del string s2 en s1 */
void print(string s);
/* imprime el string s por pantalla */
void scan(string &s);
/* lee el string s desde teclado */
void strcon(string &s1, string s2);
/* concatena el contenido de s2 al final de s1 */
void strswp(string &s1, string &s2);
/* intercambia los contenidos de s1 y s2 */

boolean strmen(string s1, string s2);
/* determina si s1 es alfabeticamente menor que s2 */
boolean streq(string s1, string s2);
/* determina si los strings s1 y s2 son iguales */

void obtenerPrimerSubstring(string s, string &aux);
/* obtiene el primer substring antes de un espacio y lo almacena en aux */

int convertirStringEntero(string s);
/* convierte un string que contiene un numero a su valor entero */

boolean esAlfabetico(string s);
/* verifica si el string contiene solo caracteres alfabeticos */

boolean esNumerico(string s);
/* verifica si el string contiene solo caracteres numericos */

boolean esVacio(string s);
/* verifica si el string esta vacio */

boolean esEspacio(string s);
/* verifica si el string contiene solo espacios */

void eliminarEspacios(string &s);
/* elimina todos los espacios del string */

void divideStrEnDos(string &s1, string &s2, string &s3);
/* divide el string s1 en dos partes s2 y s3 usando el primer espacio como separador */

boolean existeArchivo(string s);
/* verifica si existe un archivo con el nombre dado en el string */

void Bajar_String(string s, FILE *f);
// Escribe en el archivo los caracteres del string s (incluido '\0')
// Precondición: El archivo viene abierto para escritura.

void Levantar_String(string &s, FILE *f);
// Lee desde el archivo los caracteres del string s.
// Precondición: El archivo viene abierto para lectura.

void convertirAMinusculas(string &s);
/* convierte todos los caracteres del string a minusculas */

#endif
