#include <iostream>
#include <cstring>

// Generic class template
template <typename T1, typename T2>
class Pair {
public:

    static void display() {
        std::cout << "Generic Pair<T1, T2>" << std::endl;
    }
};

// Partial specialization — when both are same type
template <typename T3>
class Pair<T3,T3>{
public:
    static void display() {
        std::cout << "Partial specialization: Pair<T, T>" << std::endl;
    }
};


int main() {
    Pair<int, double>::display();   // Uses generic version
    Pair<int, int>::display();      // Uses partially specialized version
}
