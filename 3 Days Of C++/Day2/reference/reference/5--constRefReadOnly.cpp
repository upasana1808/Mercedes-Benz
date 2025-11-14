#include <iostream>
#include <string>
using namespace std;

void printName(const string& name) {
    cout << "Hello, " << name << "!" << endl;
}

int main() {
    string myName = "Upasana";
    printName(myName);
    return 0;
}
/*Explanation:  
The function printName() takes a const reference to a string.
This prevents modification of the original string while avoiding a copy.
*/