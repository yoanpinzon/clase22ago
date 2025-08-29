#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int n;
    cout << "Que tabla desea ver: ";
    cin >> n;
    cout << endl;
    for (int i = 1; i <= 10; i++) {
        cout << setw(2) << i
             << " * " << n << " = "
             << setw(4) << left << i * n << endl;
    }
    return 0;
}
