#include <iostream>

template <typename T>
class ObjectCounter {
public:
    static int count; // Unique for ObjectCounter<int>, ObjectCounter<char>, etc.
    ObjectCounter() { count++; }
    ~ObjectCounter() { count--; }
};

// Must define static members outside the class
template <typename T> int ObjectCounter<T>::count = 0; 

void testCounter() {
    ObjectCounter<int> i1;
    ObjectCounter<int> i2;
    ObjectCounter<double> d1;
    ObjectCounter<double> d2;

    std::cout << "Int count: " << ObjectCounter<int>::count << std::endl;
    std::cout << "Double count: " << ObjectCounter<double>::count << std::endl;
}

int main() {
    std::cout << "--- Class Template Example 4 ---" << std::endl;
    testCounter();
    return 0;
}