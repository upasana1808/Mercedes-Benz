#include <iostream>
using namespace std;

int main() {
    int a = 10;          // Normal variable
    int* p = &a;         // Pointer stores address of 'a'

    cout << "Value of a: " << a << endl;
    cout << "Address of a: " << &a << endl;
    cout << "Pointer p holds: " << p << endl;
    cout << "Value pointed by p: " << *p << endl; // Dereferencing

    *p=100;
     cout << "Value pointed by p: " << *p << endl; // Dereferencing

    return 0;
}
/*
Explanation:

int* p → declares a pointer to int

p = &a → assigns address of a to p

*p → dereferences pointer (accesses value stored at that address)
*/