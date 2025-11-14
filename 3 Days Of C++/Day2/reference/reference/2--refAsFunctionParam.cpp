#include <iostream>
using namespace std;

void swapNumbers(int& x, int& y) {
    int temp = x;
    x = y;
    y = temp;
}

int main() {
    int a = 5, b = 10;
    cout << "Before swap: a=" << a << ", b=" << b << endl;

    swapNumbers(a, b);  // passed by reference

    cout << "After swap: a=" << a << ", b=" << b << endl;
    return 0;
}
