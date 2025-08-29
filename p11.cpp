#include <iostream>
using namespace std;

struct Alumno {
    string nombre;
    int edad;
    double promedio;
};

int main() {
    srand(time(0));
    cout << rand() << endl;
    Alumno a[3];
    for (int i = 0; i < 3; i++) {
        cout << "Nombre: "; cin >> a[i].nombre;
        cout << "Edad: "; cin >> a[i].edad;
        cout << "Promedio: "; cin >> a[i].promedio;
    }

    cout << "\nLista de alumnos:\n";
    for (int i = 0; i < 3; i++)
        cout << a[i].nombre << " " << a[i].edad << " " << a[i].promedio << "\n";

    Alumno mejor = a[0];
    for (int i = 1; i < 3; i++)
        if (a[i].promedio > mejor.promedio) mejor = a[i];

    cout << "\nMejor promedio: " << mejor.nombre << " (" << mejor.promedio << ")\n";
}
