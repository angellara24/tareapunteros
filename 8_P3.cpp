#include <iostream>
#include <cstdio>

using namespace std;

int main() {
    char cad1[100] = "Buenas ";
    char cad2[50] = "tardes profesor";
    
    char *pt1 = cad1;
    char *pt2 = cad2;
    
    // buscamos donde termina la primera cadena
    while (*pt1 != '\0') {
        pt1++;
    }
    
    // pegamos la segunda cadena al final de la primera
    while (*pt2 != '\0') {
        *pt1 = *pt2;
        pt1++;
        pt2++;
    }
    *pt1 = '\0'; // fin de cadena modficada
    
    printf("Cadena 1 unida: %s\n", cad1);
    printf("Cadena 2 fija: %s\n", cad2);
    
    return 0;
}
