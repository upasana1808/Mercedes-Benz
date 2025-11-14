#include <iostream>
#include <cstring>

template <typename T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

template <>
const char* findMax<const char*>(const char* a, const char* b) {
    std::cout << "-> Using Specialized C-string Implementation." << std::endl;
    return (std::strcmp(a, b) > 0) ? a : b;
}

int main() {
    int x = 10, y = 20;
    double p = 4.5, q = 2.3;
    std::string s1 = "Hello", s2 = "World";
    const char* c1 = "Apple";
    const char* c2 = "Banana";

    std::cout << "Max (int): " << findMax(x, y) << std::endl;
    std::cout << "Max (double): " << findMax(p, q) << std::endl;
    std::cout << "Max (std::string): " << findMax(s1, s2) << std::endl;
    std::cout << "Max (C-string): " << findMax(c1, c2) << std::endl;
}
