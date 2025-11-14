#include <iostream>

int main() {
    int x = 100;
    int *p1 = &x;     // p1 stores the address of x
    int **p2 = &p1;   // p2 stores the address of p1

    std::cout << "Value of x: " << x << std::endl;         // 100
    std::cout << "Value via p1 (*p1): " << *p1 << std::endl;  // 100
    std::cout << "Value via p2 (**p2): " << **p2 << std::endl; // 100
    
    return 0;
}