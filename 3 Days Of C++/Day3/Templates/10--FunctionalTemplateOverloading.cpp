#include <iostream>
#include <string>

template <typename T>
void printValue(T value) {
    std::cout << "Generic template value: " << value << std::endl;
}

// Non-template overload for specific type (takes precedence)
void printValue(int value) {
    std::cout << "Specialized C-string overload:int " << value << std::endl;
}

void testOverload() {
    printValue(10);        // Calls generic template (T is int)
    printValue(3.14);      // Calls generic template (T is double)
    printValue("Hello");   // Calls the non-template overload
    //printValue
}

int main() {
    std::cout << "--- Specialization Example 1 (Overloading) ---" << std::endl;
    testOverload();
    return 0;
}