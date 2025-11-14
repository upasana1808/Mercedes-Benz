#include <iostream>

int main() {
    int arr[] = {10, 20, 30};
    int* ptr = arr; // 'arr' is equivalent to '&arr[0]'

    std::cout << "First element: " << *ptr << std::endl; // Output: 10
    
    ptr++; // Moves to the next integer (typically 4 bytes ahead)
    std::cout << "Second element: " << *ptr << std::endl; // Output: 20
    
    // Accessing an element using pointer arithmetic: *(ptr + 1)
    std::cout << "Third element: " << *(arr + 2) << std::endl; // Output: 30
    
    return 0;
}