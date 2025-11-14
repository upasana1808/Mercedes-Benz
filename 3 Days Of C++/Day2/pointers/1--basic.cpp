#include <iostream>

int main() {
    int num = 25;       
    int* ptr = &num;    

    //int * invaliedPtr = nullptr; 
          
    std::cout << "Address of num: " << &num << std::endl;    
    std::cout << "Value of ptr (Address of num): " << ptr << std::endl; 
    
    // Dereferencing: Access the value at the address stored in 'ptr'
    std::cout << "Value at the address pointed to by ptr (*ptr): " << *ptr << std::endl; // Output: 25

    // Changing the value through the pointer
    *ptr = 50; 
    std::cout << "New value of num: " << num << std::endl; // Output: 50
    
    return 0;
}