#include <iostream>

template <typename T>
void printArray(const T* arr, int size) {
    std::cout << "[ ";
    for (int i = 0; i < size; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << "]" << std::endl;
}

void testArray() {
    double data[] = {1.1, 2.2, 3.3};
    printArray(data, 3); // T is deduced as double
}

int main() {
    std::cout << "--- Function Template Example 4 ---" << std::endl;
    testArray();
    return 0;
}