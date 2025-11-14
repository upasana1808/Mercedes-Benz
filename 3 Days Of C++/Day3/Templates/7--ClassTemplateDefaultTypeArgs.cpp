#include <iostream>

template <typename T = int, int Size = 10>
class FixedArray {
private:
    T data[Size];
public:
    void set(int index, T value) { data[index] = value; }
    void printType() const {
        std::cout << "Type size: " << sizeof(T) << ", Array size: " << Size << std::endl;
    }
};

void testFixedArray() {
    FixedArray<> defaultArr; // T is int, Size is 10
    defaultArr.set(0, 500);
    std::cout << "Default Array: ";
    defaultArr.printType();

    FixedArray<double, 5> customArr; // T is double, Size is 5
    customArr.set(0, 1.23);
    std::cout << "Custom Array: ";
    customArr.printType();
}

int main() {
    std::cout << "--- Class Template Example 2 ---" << std::endl;
    testFixedArray();
    return 0;
}