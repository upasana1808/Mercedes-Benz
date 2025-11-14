#include <iostream>
#include <vector>

namespace ContainerUtils {
    template <typename T>
    void printVector(const std::vector<T>& vec) {
        for (const auto& item : vec) {
            std::cout << item << " ";
        }
        std::cout << std::endl;
    }
    
    template <typename T, size_t N>
    void printArray(T (&arr)[N]) {
        for (size_t i = 0; i < N; i++) {
            std::cout << arr[i] << " ";
        }
        std::cout << std::endl;
    }
}

int main() {
    std::vector<int> nums = {1, 2, 3, 4, 5};
    double arr[] = {1.1, 2.2, 3.3};
    
    ContainerUtils::printVector(nums);
    ContainerUtils::printArray(arr);
    
    return 0;
}