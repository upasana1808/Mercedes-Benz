// Function takes an integer reference
#include <iostream>
void increment(int& num) {
    num++; // Directly modifies the original variable passed in
}

int main() {
    int count = 5;
    increment(count); // 'num' inside increment becomes an alias for 'count'
    
    std::cout << "Count after increment: " << count << std::endl; // Output: 6
    return 0;
}