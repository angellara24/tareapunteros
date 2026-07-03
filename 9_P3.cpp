#include <iostream>
#include <cstdio>

using namespace std;

int main() {
    char romano[30];
    char salir;
    
    // bucle para que se ejecute repetidamente como pide el libro
    do {
        printf("Ingrese un numero romano en MAYUSCULAS (ej: XIV): ");
        scanf("%s", romano);
        
        char *p = romano;
        int total = 0;
        
        while (*p != '\0') {
            int val = 0;
            
            // mapeo manual rapido
            if (*p == 'I') val = 1;
            else if (*p == 'V') val = 5;
            else if (*p == 'X') val = 10;
            else if (*p == 'L') val = 50;
            else if (*p == 'C') val = 100;
            else if (*p == 'D') val = 500;
            else if (*p == 'M') val = 1000;
            
            int val_sig = 0;
            // revisamos la posicion de adelante con aritmetica de punteros
            if (*(p + 1) != '\0') {
                char sig = *(p + 1);
                if (sig == 'I') val_sig = 1;
                else if (sig == 'V') val_sig = 5;
                else if (sig == 'X') val_sig = 10;
                else if (sig == 'L') val_sig = 50;
                else if (sig == 'C') val_sig = 100;
                else if (sig == 'D') val_sig = 500;
                else if (sig == 'M') val_sig = 1000;
            }
            
            // si el de la derecha es mallor, se resta
            if (val < val_sig) {
                total += (val_sig - val);
                p++; // saltamos el siguiente porq ya lo contamos
            } else {
                total += val;
            }
            p++;
        }
        
        printf("Valor entero: %d\n", total);
        printf("\n¿Quiere meter otro numero? (s/n): ");
        scanf(" %c", &salir);
        
    } while (salir == 's' || salir == 'S');
    
    return 0;
}
