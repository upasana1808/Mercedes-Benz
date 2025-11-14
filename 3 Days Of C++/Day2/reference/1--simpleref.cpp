#include <iostream>

int main() {
    int original_value = 100;
    
    // Declares 'alias' as a reference (an alias) to 'original_value'
    int& alias = original_value; 

    std::cout << "Original Value: " << original_value << std::endl; // Output: 100
    std::cout << "Alias Value: " << alias << std::endl;             // Output: 100

    // Changing the reference changes the original variable
    alias = 200; 
    
    std::cout << "Original Value (after change via alias): " << original_value << std::endl; // Output: 200

    // Addresses are the same
    std::cout << "Address of original: " << &original_value << std::endl;
    std::cout << "Address of alias: " << &alias << std::endl; // Same address

    return 0;
}