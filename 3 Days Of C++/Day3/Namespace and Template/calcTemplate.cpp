#include <iostream>
using namespace std;

template <typename T>
class Calculator {
public:
    T a, b;

    Calculator(T x, T y) : a(x), b(y) {}

    T add()    { return a + b; }
    T multiply(){ return a * b; }
    T bigger() { return (a > b) ? a : b; }
};

int main() {
    Calculator<int> c1(10, 20);
    Calculator<double> c2(2.5, 3.7);

    cout << "Int Add: " << c1.add() << endl;
    cout << "Double Add: " << c2.add() << endl;
    cout << "Bigger in Doubles: " << c2.bigger() << endl;

    return 0;
}
