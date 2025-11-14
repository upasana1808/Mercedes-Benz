#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    void eat() {
        cout << "I can eat." << endl;
    }
};

// Derived class
class Dog : public Animal {
public:
    void bark() {
        cout << "I can bark." << endl;
    }
};

int main() {
    Dog dog1;

    // Access function from base class
    dog1.eat();

    // Access function from derived class
    dog1.bark();

    return 0;
}
