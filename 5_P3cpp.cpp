#include <iostream>
#include <cstdio>
#include <ctype.h>

using namespace std;

int main() {
    // El ejericio pide frenar si ai algo que no sea letra
    char cadena[100] = "prograavanzada2026"; 
    char *ptr = cadena;
    int cont = 0;
    
    while (*ptr != '\0') {
        // comprobamos si es letra del alfabeto ingles
        if (isalpha(*ptr)) {
            *ptr = toupper(*ptr); // cambia a mayuscula direcctamente en memoria
            cont++;
        } else {
            // si encuentra el numero '2', rompe el bucle aki
            break;
        }
        ptr++; // siguiente posicion
    }
    
    printf("Cadena final: %s\n", cadena);
    printf("Letras cambiadas: %d\n", cont);
    
    return 0;
}
