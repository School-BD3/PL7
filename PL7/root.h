#ifndef ROOT_H
#define ROOT_H

#include <iostream>
using namespace std;

class Curve {
public:
    virtual double y(double x) const = 0;
    virtual void print() const = 0;
    virtual ~Curve() {}
};

class Line : public Curve {
private:
    double a, b;
public:
    Line(double a, double b);
    double y(double x) const override;
    void print() const override;
};

class Parabola : public Curve {
private:
    double a, b;
public:
    Parabola(double a, double b);
    double y(double x) const override;
    void print() const override;
};

class Hyperbola : public Curve {
private:
    double a, b;
public:
    Hyperbola(double a, double b);
    double y(double x) const override;
    void print() const override;
};

#endif