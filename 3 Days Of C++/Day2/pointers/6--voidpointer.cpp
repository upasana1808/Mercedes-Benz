#include <iostream>

int main() {
    int i = 10;
    char c = 'A';
    void* genericPtr;

    genericPtr = &i;
    // Must cast before dereferencing
    std::cout << "Value of i: " << *(static_cast<int*>(genericPtr)) << std::endl;

    genericPtr = &c;
    // Must cast before dereferencing
    std::cout << "Value of c: " << *(static_cast<char*>(genericPtr)) << std::endl;
    
    return 0;
}