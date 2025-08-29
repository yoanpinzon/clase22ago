#include <iostream>
using namespace std;

int main() {
    int numero = 123, *puntero;
    cout << "Valor antes de modificar: " << numero << endl;
    puntero = &numero;
    *puntero += 10;
    cout << "Valor despues de modificar a traves del puntero: " << numero << endl;
    return 0;
}
