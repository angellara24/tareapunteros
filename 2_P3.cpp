#include <iostream>
#include <cstdio> 

using namespace std;

// --- Literal a) Datos Enteros ---
void resolverLiteralA() {
    printf("--- Literal a) Datos Enteros ---\n");
    int v = 5;
    int *pv = &v;
    
    printf("*pv = %d, v = %d\n", *pv, v);
    *pv = 0; // Modificación indirecta
    printf("*pv = %d, v = %d\n\n", *pv, v);
}

// --- Literal b) Punto Flotante ---
void resolverLiteralB() {
    printf("--- Literal b) Punto Flotante ---\n");
    float v = 1.5f;
    float *pv = &v;
    
    printf("*pv = %.1f, v = %.1f\n", *pv, v);
    *pv = 0.0f; 
    printf("*pv = %.1f, v = %.1f\n\n", *pv, v);
}

// --- Literal c) Doble Precisión ---
void resolverLiteralC() {
    printf("--- Literal c) Doble Precision ---\n");
    double v = 1.2e52; // Notación científica: 1.2 x 10^52
    double *pv = &v;
    
    printf("*pv = %lg, v = %lg\n", *pv, v);
    *pv = 0.0;
    printf("*pv = %lg, v = %lg\n\n", *pv, v);
}

// --- Literal d) Caracteres ---
void resolverLiteralD() {
    printf("--- Literal d) Caracteres ---\n");
    char v = 'A';
    char *pv = &v;
    
    printf("*pv = %c, v = %c\n", *pv, v);
    *pv = '0'; // Se pone a cero asignándole el carácter '0'
    printf("*pv = %c, v = %c\n\n", *pv, v);
}

int main() {
    // Ejecución de todos los literales de manera secuencial
    resolverLiteralA();
    resolverLiteralB();
    resolverLiteralC();
    resolverLiteralD();
    
    return 0;
}
