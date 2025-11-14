#include <iostream>
using namespace std;

void greet1(string name) {
    cout << "Hello from function!"<<name << endl;
}

int sum(int a, int b) {
    return a + b;
}

void greet() {
    cout << "Hello from function!" << endl;
}

void farewell() {
    cout << "Goodbye!" << endl;
}

int main() {
    void (*funcPtr)();  // Declare function pointer
    funcPtr = greet;    // Assign function address
    funcPtr();          // Call via pointer
    //greet()
    funcPtr = farewell;
    funcPtr();

    void (*funcPtr1)(string); 
    funcPtr1 = greet1;
    funcPtr1(" Upasana");

    int (*funcPtr2)(int, int);
    int result =funcPtr2(5, 7);
    

    return 0;
}
