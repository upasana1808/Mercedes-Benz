#include <iostream>
using namespace std;

int main() {
    int a = 20;
    int* p = &a;
    int** pp = &p;  // Pointer to pointer

    cout << "Value of a: " << a << endl;
    cout << "Value via *p: " << *p << endl;
    cout << "Value via **pp: " << **pp << endl;

    return 0;
}/*
Explanation:

p → points to a

pp → points to p

So **pp → gives value of a
*/
