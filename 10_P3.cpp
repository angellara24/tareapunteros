#include <iostream>
#include <cstdio>

using namespace std;

int main() {
    char cadena[100] = "ClaveSecreta99";
    char *ptr = cadena;
    
    printf("Original: %s\n", cadena);
    
    // 1. fase de codificacion (-30 assci)
    while (*ptr != '\0') {
        *ptr = *ptr - 30;
        ptr++;
    }
    printf("Codificada: %s\n", cadena);
    
    // reseteamos puntero para volver atras
    ptr = cadena;
    
    // 2. fase de decodificacion (+30 ascii)
    while (*ptr != '\0') {
        *ptr = *ptr + 30;
        ptr++;
    }
    printf("Decodificada: %s\n", cadena);
    
    return 0;
}
