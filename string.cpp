#include "string.h"

void strcrear(string & s) {
    s = new char[1];
    s[0] = '\0';
}

void strdestruir(string & s) {
    delete [] s;
    s = NULL;
}

int strlar(string s) {
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}

void strcop(string & s1, string s2) {
    int i = 0;
    int largo = strlar(s2) + 1;
    delete [] s1;

    s1 = new char[largo];
    while (s2[i] != '\0') {
        s1[i] = s2[i];
        i++;
    }
    s1[i] = '\0';
}

void print(string s) {
    int i = 0;
    while (s[i] != '\0') {
        printf("%c", s[i]);
        i++;
    }
}

void scan(string & s) {
    string aux = new char[MAX];
    int i = 0;
    char c;
    
    while ((c = getchar()) != '\n' && c != EOF);
    
    scanf("%c", & c);
    while ((c != '\n' && i < MAX - 1)) {
        aux[i] = c;
        i++;
        scanf("%c", & c);
    }
    aux[i] = '\0';
    strcop(s, aux);
    strdestruir(aux);
}

void strcon(string & s1, string s2) {
    string aux;
    strcrear(aux);
    strcop(aux, s1);
    int largo = strlar(s1) + strlar(s2) + 1;
    if (largo > MAX)
        largo = MAX;
    delete[] s1;
    s1 = new char[largo];
    int i = 0;
    while (aux[i] != '\0') {
        s1[i] = aux[i];
        i++;
    }
    int j = 0;
    while (s2[j] != '\0' && i < MAX - 1) {
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';
    strdestruir(aux);
}

void strswp(string & s1, string & s2) {
    string aux;
    aux = s1;
    s1 = s2;
    s2 = aux;
}

boolean strmen(string s1, string s2) {
    int i = 0;
    boolean encontre = FALSE;
    boolean menor = FALSE;
    while ((!encontre) && (s1[i] != '\0') && (s2[i] != '\0')) {
        if (s1[i] != s2[i])
            encontre = TRUE;
        if (s1[i] < s2[i])
            menor = TRUE;
        i++;
    }
    if ((!encontre) && (s2[i] != '\0') )
        menor = TRUE;
    return menor;
}

boolean streq(string s1, string s2) {
    int i = 0;
    boolean iguales = TRUE;
    while (iguales && (s1[i] != '\0') && (s2[i] != '\0')) {
        if (s1[i] != s2[i])
            iguales = FALSE;
        i++;
    }
    if ((s1[i] != '\0') || (s2[i] != '\0'))
        iguales = FALSE;
    return iguales;
}

void obtenerPrimerSubstring(string s, string &aux) {
    int i = 0, j = 0;

    while (s[i] != ' ' && s[i] != '\0')
        i++;

    aux = new char [i + 1];
    while(s[j] != ' ' && s[j] != '\0') {
        aux[j] = s[j];
        j++;
    }

    aux[j] = '\0';
}

int convertirStringEntero(string s) {
    int num = 0, i = 0;
    while (s[i] != '\0') {
        num = num * 10 + (s[i] - '0');
        i++;
    }
    return num;
}

boolean esAlfabetico(string s) {
    int i = 0;
    boolean esAlfabetico = TRUE;
    while (s[i] != '\0' && esAlfabetico) {
         if (!((s[i] >= 'A' && s[i] <= 'Z') || (s[i] >= 'a' && s[i] <= 'z'))) {
            esAlfabetico = FALSE;
        }
        i++;
    }
    return esAlfabetico;
}

boolean esNumerico(string s) {
    int i = 0;
    boolean esNumerico = TRUE;
    if (s[i] == '-') {
        i++;
    }

    while (s[i] != '\0' && esNumerico) {
        if (s[i] < '0' || s[i] < '9') {
            esNumerico = FALSE;
        }
        i++;
    }
    return esNumerico;
}

boolean esVacio(string s) {
    return (boolean) (s[0] == '\0');
}

boolean esEspacio(string s) {
    int i = 0;
    boolean esEspacio = TRUE;

    while (s[i] != '\0') {
        if (s[i] != ' ') {
            esEspacio = FALSE;
        }
        i++;
    }

    return esEspacio;
}

void eliminarEspacios(string &s) {
    string aux;
    int i = 0, j = 0;

    while (s[i] == ' ' && s[i] != '\0')
        i++;

    aux = new char[strlar(s) - i + 1];

    while (s[i] != '\0') {
        aux[j] = s[i];
        j++;
        i++;
    }

    aux[j] = '\0';
    strcop(s, aux);
    strdestruir(aux);
}

void divideStrEnDos(string &s1, string &s2, string &s3) {
    int i = 0, j = 0;
    eliminarEspacios(s1);

    while (s1[i] != ' ' && s1[i] != '\0')
        i++;

    s2 = new char[i + 1];
    while (j < i) {
        s2[j] = s1[j];
        j++;
    }
    s2[j] = '\0';

    while (s1[i] == ' ' && s1[i] != '\0')
        i++;

    s3 = new char[strlar(s1) - i + 1];
    j = 0;
    while (s1[i] != '\0') {
        s3[j] = s1[i];
        i++;
        j++;
    }
    s3[j] = '\0';
}

boolean existeArchivo(string s) {
    string aux;
    strcop(aux, s);
    strcon(aux, ".dat");
    FILE * f = fopen(aux, "rb");
    boolean existe = FALSE;
    strdestruir(aux);
    if (f != NULL) {
        fclose(f);
        existe = TRUE;
    }
    return existe;
}

void Bajar_String(string s, FILE * f) {
    int i = 0;
    while (s[i] != '\0') {
        fwrite( & s[i], sizeof(char), 1, f);
        i++;
    }
    fwrite( & s[i], sizeof(char), 1, f);
}

void Levantar_String(string & s, FILE * f)  {
    int i = 0;
    string aux;
    aux = new char[MAX];
    fread( & aux[i], sizeof(char), 1, f);
    while (!feof(f) && (aux[i] != '\0')) {
        i++;
        fread( & aux[i], sizeof(char), 1, f);
    }
    aux[i] = '\0';
    strcop(s, aux);
    strdestruir(aux);
}

void convertirAMinusculas(string &s) {
    int i = 0;
    while (s[i] != '\0') {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            s[i] = s[i] + ('a' - 'A');
        }
        i++;
    }
}
