#include <iostream>
#include <type_traits>

namespace TypeInfo {
    template <typename T>
    void printType() {
        std::cout << "Generic type" << std::endl;
    }
    
    template <>
    void printType<int>() {
        std::cout << "Type: int" << std::endl;
    }
    
    template <>
    void printType<double>() {
        std::cout << "Type: double" << std::endl;
    }
    
    template <typename T>
    void printTypeInfo() {
        std::cout << "Size: " << sizeof(T) << " bytes, ";
        printType<T>();
    }
}

int main() {
    TypeInfo::printTypeInfo<int>();
    TypeInfo::printTypeInfo<double>();
    TypeInfo::printTypeInfo<char>();
    return 0;
}