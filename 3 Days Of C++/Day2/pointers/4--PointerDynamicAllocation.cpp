#include <iostream>

int main() {
    // 1. Allocate a single integer dynamically
    int* dynamicInt = new int(42); // Allocate memory and initialize to 42

    std::cout << "Dynamic Int: " << *dynamicInt << std::endl;

    delete dynamicInt; // Deallocate the memory
    dynamicInt = nullptr; // Good practice to set pointer to nullptr after deletion

    // 2. Allocate an array of 5 integers dynamically
    int size = 5;
    int* dynamicArray = new int[size];

    dynamicArray[0] = 1;
    *(dynamicArray + 1) = 2; // Pointer arithmetic to set second element

    std::cout << "Array Element 1: " << dynamicArray[0] << std::endl;
    std::cout << "Array Element 2: " << dynamicArray[1] << std::endl;

    delete[] dynamicArray; // Deallocate the array memory
    dynamicArray = nullptr;
    
    return 0;
}