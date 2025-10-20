#include "root.h"
#include <windows.h>
#include <iostream>
using namespace std;

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    setlocale(LC_ALL, "");
    double a, b, x;

    cout << "Введіть значення x: ";
    cin >> x;

    cout << "\n=== Пряма ===" << endl;
    cout << "Введіть коефіцієнти a і b: ";
    cin >> a >> b;
    Curve* line = new Line(a, b);

    cout << "\n=== Парабола ===" << endl;
    cout << "Введіть коефіцієнти a і b: ";
    cin >> a >> b;
    Curve* parabola = new Parabola(a, b);

    cout << "\n=== Гіпербола (кубічна функція) ===" << endl;
    cout << "Введіть коефіцієнти a і b: ";
    cin >> a >> b;
    Curve* hyperbola = new Hyperbola(a, b);

    cout << "\n=============================\n";

    Curve* curves[] = { line, parabola, hyperbola };
    string names[] = { "Пряма", "Парабола", "Гіпербола" };

    for (int i = 0; i < 3; i++) {
        curves[i]->print();
        cout << "y(" << x << ") = " << curves[i]->y(x) << endl << endl;
    }

    delete line;
    delete parabola;
    delete hyperbola;

    return 0;
}