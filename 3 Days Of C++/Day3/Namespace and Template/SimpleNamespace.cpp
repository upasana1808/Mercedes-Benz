#include <iostream>

namespace Math {
    const double PI = 3.141592653589793;
    
    double circleArea(double radius) {
        return PI * radius * radius;
    }
}

int main() {
    std::cout << "PI: " << Math::PI << std::endl;
    std::cout << "Area of circle (r=5): " << Math::circleArea(5) << std::endl;
    return 0;
}