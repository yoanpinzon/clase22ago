#include <iostream>

using namespace std;

int main() {
    int numeros[10], suma = 0;

    cout << "Ingrese 10 numeros:" << endl;
    for (int i = 0; i < 10; i++) {
        cout << "Numero " << (i + 1) << ": ";
        cin >> numeros[i];
        suma += numeros[i];
    }
    double promedio = suma / 10.0;
    cout << "\nEl promedio de los valores ingresados es: " << promedio << endl;

    return 0;
}
