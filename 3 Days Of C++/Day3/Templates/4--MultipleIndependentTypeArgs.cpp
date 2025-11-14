#include <iostream>

template <typename T1, typename T2>
void printTypes(T1 val1,T2 val2) {
    std::cout << "Value 1 (" << val1 << std::endl;
    std::cout << "Value 2 (" << sizeof(val2) << " bytes): " << val2 << std::endl;
}

class Employee{};

void printTypes(std::string val1,std::string val2) {
    std::cout << "Value 1 (" << "Hello"  << val1 << std::endl;
    std::cout << "Value 2 (" <<"Hello"  << val2 << std::endl;
}

void testPrintTypes() {
    printTypes(42, 3.14f); // T1 is int, T2 is float
    printTypes(42, 42);
    printTypes(std::string("Hello"),std::string("World")); // T1 and T2 are both const char*
}

int main() {
    std::cout << "--- Function Template Example 3 ---" << std::endl;
    testPrintTypes();
    return 0;
}