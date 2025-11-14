#include <iostream>

namespace Math {
    // Base case
    template <typename T>
    T sum(T t) {
        return t;
    }
    
    // Recursive case
    template <typename T, typename... Args>
    T sum(T first, Args... args) {
        return first + sum(args...);
    }
    
    // Fold expression (C++17)
    template <typename... Args>
    auto multiply(Args... args) {
        return (args * ... * 1); // Fold expression
    }
}

int main() {
    std::cout << "Sum (1, 2, 3, 4, 5): " << Math::sum(1, 2, 3, 4, 5) << std::endl;
    std::cout << "Sum (1.5, 2.5, 3.5): " << Math::sum(1.5, 2.5, 3.5) << std::endl;
    std::cout << "Multiply (2, 3, 4): " << Math::multiply(2, 3, 4) << std::endl;
    return 0;
}