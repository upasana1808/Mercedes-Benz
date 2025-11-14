#include <iostream>
#include <vector>

void vector_example() {
    // 1. Declaration and Initialization
    std::vector<int> numbers = {10, 20, 30};

    // 2. Add elements (at the back)
    numbers.push_back(40);
    numbers.push_back(50);

    // 3. Access elements (random access)
    std::cout << "First element (index 0): " << numbers[0] << std::endl;
    std::cout << "Fourth element (index 3): " << numbers.at(3) << std::endl;

    // 4. Get size
    std::cout << "Vector size: " << numbers.size() << std::endl;

    // 5. Iterate and Print
    std::cout << "Vector elements: ";
    for (int n : numbers) {
        std::cout << n << " ";
    }
    std::cout << std::endl;

    // 6. Remove the last element
    numbers.pop_back(); // Removes 50

    std::cout << "Last element after pop_back: " << numbers.back() << std::endl;
}
int main() {
    std::cout << "=== STL Vector Demonstration ===\n";
    vector_example();
    return 0;
}