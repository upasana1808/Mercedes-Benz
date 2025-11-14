#include <iostream>

int add(int a, int b) {
    return a + b;
}

int main() {
    // Declare a function pointer 'funcPtr' that points to a function 
    // taking two ints and returning an int.
    int (*funcPtr)(int, int) = &add; // '&add' is optional, 'add' works too

    // Call the function using the pointer
    int result = funcPtr(5, 3); 
    
    std::cout << "Result of add(5, 3): " << result << std::endl; // Output: 8
    
    return 0;
}