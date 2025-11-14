#include <iostream>
using namespace std;

// class Bird {
// public:
//     virtual void fly() { cout << "Flying\n"; }
// };

// class Ostrich : public Bird {
// public:
//     void fly() override { throw logic_error("Ostrich can't fly!"); }
// };
//-----------Solution: Liskov Substitution Principle applied by segregating the classes-----------
class Bird {
public:
    virtual void move() = 0;
};

class FlyingBird : public Bird {
public:
    void move() override { cout << "Flying\n"; }
};

class WalkingBird : public Bird {
public:
    void move() override { cout << "Walking\n"; }
};

