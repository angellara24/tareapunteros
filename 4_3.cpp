#include <iostream>
#include <cstdio>
#include <ctype.h>

using namespace std;

int main() {
    // cadena de prueba con de todo un poco
    char texto[100] = "Ingenieria123 Civil_ESPE Ext:45";
    char *p = texto; // puntero para recorrer
    
    int dig = 0;
    int mayus = 0;
    int minus = 0;
    
    // bucle asta el final de la linea
    while (*p != '\0') {
        if (isdigit(*p)) {
            dig++;
        }
        else if (isupper(*p)) {
            mayus++;
        }
        else if (islower(*p)) {
            minus++;
        }
        p++; // avansamos al sig caracter
    }
    
    // mostramos los resultados
    printf("Resultados del conteo:\n");
    printf("Digitos: %d\n", dig);
    printf("Mayusculas: %d\n", mayus);
    printf("Minusculas: %d\n", minus);
    
    return 0;
}
