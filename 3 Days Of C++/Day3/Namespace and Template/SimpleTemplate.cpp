#include <iostream>

template <typename T>
T getMax(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    std::cout << "Max (5, 10): " << getMax(5, 10) << std::endl;
    std::cout << "Max (3.14, 2.71): " << getMax(3.14, 2.71) << std::endl;
    std::cout << "Max ('A', 'Z'): " << getMax('A', 'Z') << std::endl;
    return 0;
}