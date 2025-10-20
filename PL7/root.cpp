#include "root.h"
#include <iostream>
using namespace std;

Line::Line(double a, double b) : a(a), b(b) {}

double Line::y(double x) const {
    return a * x + b;
}

void Line::print() const {
    cout << "Пряма: y = " << a << "x + " << b << endl;
}

Parabola::Parabola(double a, double b) : a(a), b(b) {}

double Parabola::y(double x) const {
    return a * x * x + b;
}

void Parabola::print() const {
    cout << "Парабола: y = " << a << "x^2 + " << b << endl;
}

Hyperbola::Hyperbola(double a, double b) : a(a), b(b) {}

double Hyperbola::y(double x) const {
    return a * x * x * x + b;
}

void Hyperbola::print() const {
    cout << "Гіпербола (кубічна функція): y = " << a << "x^3 + " << b << endl;
}