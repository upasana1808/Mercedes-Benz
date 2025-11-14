#include <iostream>
using namespace std;

class Math {
public:
    // Function with one parameter
    //if the function name is same but the number of arguments are different then it is called as function overloading
    //
    int add(int a) {
        return a + 10;
    }
    // Function with two parameters
    int add(int a, int b) {
        return a + b;
    }
      int add(double a, double b) {
        return a + b;
    }
    // Function with three parameters (different number of args)
    double add(double a, double b, double c) {
        return a + b + c;
    }
    double add(double a, int b, double c) {
        return a + b + c;
    }
    double add(double a, double b, int c) {
        return a + b + c;
    }
};
void show() {
    cout << "Function Overloading Example" << endl;
}
int main() {
    Math m;
    cout << "add(5): " << m.add(5) << endl;
    cout << "add(3, 7): " << m.add(3, 7) << endl;
    cout << "add(2.5, 3.5, 4.5): " << m.add(2.5, 3.5, 4.5) << endl;
    return 0;
}
