#include <iostream>
using namespace std;

template <class T>
T maximo(T a, T b) {
    return (a > b) ? a : b;
}

struct Punto {
    int x, y;
    bool operator>(const Punto& otro) const {
        return (x > otro.x) || (x == otro.x && y > otro.y);
    }
};

int main() {
    cout << maximo(10, 20) << endl;
    cout << maximo(3.14f, 2.71f) << endl;
    cout << maximo('a', 'z') << endl;
    cout << maximo( "juan", "pedro") << endl;
    Punto p1{3, 4}, p2{3, 2};
    Punto pm = maximo(p1, p2);
    cout << pm.x << "," << pm.y << '\n';
    return 0;
}
