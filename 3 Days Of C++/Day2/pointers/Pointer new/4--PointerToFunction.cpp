#include <iostream>
using namespace std;

void swap(int* x, int* y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a = 5, b = 10;
    cout << "Before swap: a=" << a << ", b=" << b << endl;

    swap(&a, &b); // pass addresses

    cout << "After swap: a=" << a << ", b=" << b << endl;
    return 0;
}

/*
Explanation:

swap() receives addresses of a and b.

Using *x and *y, it modifies their actual values.
*/