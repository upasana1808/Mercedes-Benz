#include <iostream>

template <typename T1, typename T2>
void safeSwap(T& a, T& b) {
    T temp = std::move(a);
    a = std::move(b);
    b = std::move(temp);
}

int main() {
    int x = 10, y = 20;
    safeSwap(x, y); // T is deduced as int
    std::cout << "Ints swapped: x=" << x << ", y=" << y << std::endl;

    std::string s1 = "Hello", s2 = 10;
    safeSwap(s1, s2); // T is deduced as std::string
    std::cout << "Strings swapped: s1=" << s1 << ", s2=" << s2 << std::endl;
}