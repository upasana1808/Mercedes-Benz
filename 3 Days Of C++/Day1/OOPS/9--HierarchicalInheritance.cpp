#include <iostream>
using namespace std;

class Shape {
public:
    void area() {
        cout << "Calculating area..." << endl;
    }
};

class Circle : public Shape {
public:
    void draw() {
        cout << "Drawing Circle" << endl;
    }
};

class Rectangle : public Shape {
public:
    void draw() {
        cout << "Drawing Rectangle" << endl;
    }
};

int main() {
    Circle c;
    Rectangle r;
    c.area();
    c.draw();
    r.area();
    r.draw();
    return 0;
}
