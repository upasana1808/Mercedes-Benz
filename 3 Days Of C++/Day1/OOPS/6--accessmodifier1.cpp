#include <iostream>
using namespace std;
class Base {
public:
    int a;
protected:
    int b;
private:
    int c;
};

class Derived : public Base {
public:
    void show() {
        a = 10;   // OK
        b = 20;   // OK
        // c = 30; //  Not accessible
        cout << a << " " << b << endl;
    }
};
int main() {
    Derived obj;
    obj.a = 10;   // OK
    // obj.b = 20; //  Not accessible
    // obj.c = 30; // Not accessible
    obj.show();
    return 0;
}

