//simple example of polymorphism in C++
#include <iostream> 
using namespace std;
class Base {
public:
    void show() {
        cout << "Base class show function called." << endl;
    }
};
class Derived : public Base {
public:
    void show() {
        cout << "Derived class show function called." << endl;
    }
};
int main() {
    Base bptr; // base class object
    Derived d;  // derived class object
    bptr = d;

    // call show function using base class object
    bptr.show(); // This will call Base class show function (no polymorphism)

    // To achieve polymorphism, we need to use virtual functions
    return 0;
}