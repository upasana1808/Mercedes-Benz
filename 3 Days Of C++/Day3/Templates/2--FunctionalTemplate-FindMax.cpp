#include <iostream>

template <typename T>
T findMax(T a, T b ) {
    return (a > b) ? a : b;
}

void testMax() {
    // Explicitly specifies T as int.
    // The double (4.9) is implicitly cast to 4 before comparison/return.
    int result = findMax<int>(5, 4.9); 
    int result1 = findMax(5, 5);
    std::cout << "Max (explicit int): " << result << std::endl; 
}
int main() {
    std::cout << "--- Example 2: Finding Maximum with Explicit Type Argument ---" << std::endl;
    testMax();
    return 0;
}