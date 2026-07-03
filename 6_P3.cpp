#include <iostream>
#include <cstdio>
#include <ctype.h>

using namespace std;

int main() {
    char frase[100] = "Estructuras De Datos 101!!!";
    char *ptr = frase;
    
    while (*ptr != '\0') {
        if (isupper(*ptr)) {
            *ptr = tolower(*ptr); // de mayus a minus
        } 
        else if (islower(*ptr)) {
            *ptr = toupper(*ptr); // de minus a mayus (ya corregido)
        } 
        else if (isdigit(*ptr)) {
            *ptr = '0'; // digito por cero
        } 
        else {
            *ptr = '*'; // espacios o simbolos por asterisco
        }
        ptr++;
    }
    
    printf("Resultado: %s\n", frase);
    return 0;
}
