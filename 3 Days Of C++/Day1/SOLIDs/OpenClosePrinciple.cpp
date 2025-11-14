#include <iostream>
using namespace std;

class AreaCalculator {
public:
    double calculateArea(string shape, double a, double b) {
        if (shape == "rectangle") return a * b;
        if (shape == "circle") return 3.14 * a * a;
        return 0;
    }
};
//-----------Solution: Open/Closed Principle applied by using inheritance-----------
class Shape {
public:
    virtual double area() = 0;
};

class Rectangle : public Shape {
    double w, h;
public:
    Rectangle(double w, double h) : w(w), h(h) {}
    double area() override { return w * h; }
};

class Circle : public Shape {
    double r;
public:
    Circle(double r) : r(r) {}
    double area() override { return 3.14 * r * r; }
};
