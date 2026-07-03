#include <iostream>
#include <cstdio>

using namespace std;

int main() {
    char orig[100] = "Sangolqui";
    char inv[100];
    
    char *p_orig = orig;
    char *p_inv = inv;
    
    // movemos el puntero al final de la palabra original
    while (*p_orig != '\0') {
        p_orig++;
    }
    p_orig--; // retrocedemos uno para no agarrar el nulo
    
    // empesamos a copiar al reves
    while (p_orig >= orig) {
        *p_inv = *p_orig;
        p_inv++;
        p_orig--;
    }
    *p_inv = '\0'; // cerramos la cadena de texto invertida
    
    // imprimimos cadenas y sus direciones de memoria
    printf("Original: %s -> Direccion: %p\n", orig, (void*)orig);
    printf("Inversa: %s -> Direccion: %p\n", inv, (void*)inv);
    
    return 0;
}
