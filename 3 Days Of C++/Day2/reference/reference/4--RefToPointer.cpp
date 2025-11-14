#include <iostream>
using namespace std;

int main() {
    int a = 50, b = 100;
    int* p = &a;
    int*& refToPtr = p; // reference to a pointer

    cout << "Value via pointer: " << *p << endl;

    refToPtr = &b; // changes pointer to point to 'b'
    cout << "Now pointer points to: " << *p << endl;

    return 0;
}/*Explanation:

int*& refToPtr = p; means refToPtr is a reference that aliases pointer p.

Changing refToPtr changes p.*/