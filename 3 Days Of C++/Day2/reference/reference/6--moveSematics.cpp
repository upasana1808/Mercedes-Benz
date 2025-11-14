#include <iostream>
#include <utility>
using namespace std;

void display(string&& str) {  // rvalue reference
    cout << "Received: " << str << endl;
}

int main() {
    string name = "Upasana";
    display(move(name));  // move converts lvalue → rvalue
    cout << "After move, name is now empty: '" << name << "'" << endl;
    return 0;
}
/*Explanation:
move(name) casts the lvalue 'name' to an rvalue.
This allows display() to accept it via an rvalue reference.
After the move, 'name' is in a valid but unspecified state (often empty).
*/