#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Que tabla desea ver: ";
    cin >> n;
    for (int i = 1; i <= 10; i++) {
        cout << i << " * " << n << " = "
            << i * n << endl;
    }
    return 0;
}