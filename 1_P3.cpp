#include <iostream>
#include <iomanip> 

using namespace std;

// Funciones modulares para cada literal
void resolverLiteralA() {
    cout << "--- Literal a) Datos Enteros ---" << endl;
    int u = 3;
    int *pu = &u;
    int v = *pu;
    int *pv = &v;

    cout << "u = " << u << ", &u = " << &u << ", pu = " << pu << ", *pu = " << *pu << endl;
    cout << "v = " << v << ", &v = " << &v << ", pv = " << pv << ", *pv = " << *pv << endl << endl;
}

void resolverLiteralB() {
    cout << "--- Literal b) Punto Flotante ---" << endl;
    float u = 0.3f;
    float *pu = &u;
    float v = *pu;
    float *pv = &v;

    cout << "u = " << u << ", &u = " << &u << ", pu = " << pu << ", *pu = " << *pu << endl;
    cout << "v = " << v << ", &v = " << &v << ", pv = " << pv << ", *pv = " << *pv << endl << endl;
}

void resolverLiteralC() {
    cout << "--- Literal c) Doble Precision ---" << endl;
    double u = 0.3e45; // 0.3 x 10^45
    double *pu = &u;
    double v = *pu;
    double *pv = &v;

    cout << "u = " << u << ", &u = " << &u << ", pu = " << pu << ", *pu = " << *pu << endl;
    cout << "v = " << v << ", &v = " << &v << ", pv = " << pv << ", *pv = " << *pv << endl << endl;
}

void resolverLiteralD() {
    cout << "--- Literal d) Caracteres ---" << endl;
    char u = 'C';
    char *pu = &u;
    char v = *pu;
    char *pv = &v;

    // Usamos (void*) para que cout muestre la direccion de memoria real y no el caracter
    cout << "u = " << u << ", &u = " << (void*)&u << ", pu = " << (void*)pu << ", *pu = " << *pu << endl;
    cout << "v = " << v << ", &v = " << (void*)&v << ", pv = " << (void*)pv << ", *pv = " << *pv << endl << endl;
}

int main() {
    // Ejecución de cada uno de los literales propuestos
    resolverLiteralA();
    resolverLiteralB();
    resolverLiteralC();
    resolverLiteralD();

    return 0;
}
