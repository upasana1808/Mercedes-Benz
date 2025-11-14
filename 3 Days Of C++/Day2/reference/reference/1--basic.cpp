#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int& ref = a;  // 'ref' is a reference to 'a'

    cout << "Value of a: " << a << endl;
    cout << "Value using reference: " << ref << endl;

    ref = 20;  // changes 'a' as well
    cout << "After modifying ref, value of a: " << a << endl;

    return 0;
}/*

Explanation:

int& ref = a; means ref is just another name for a.

Any change through ref affects a directly.*/
