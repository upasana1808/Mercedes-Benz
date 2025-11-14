//simpel lambda example.cpp
#include <iostream> 
int main() {
    // A simple lambda that adds two integers
    auto add = [](int a, int b) {
        return a + b;
    };

    int x = 5;
    int y = 10;
    int result = add(x, y);

    std::cout << "The sum of " << x << " and " << y << " is: " << result << std::endl;

    return 0;
}

//we dont need to use -> ?  just asking
// because the return type can be inferred by the compiler in this case
//show me example where we need to use ->
#include <iostream>
int main() {
    // A lambda that divides two integers and returns a double
    auto divide = [](int a, int b) -> double {
        if (b == 0) {
            std::cerr << "Error: Division by zero!" << std::endl;
            return 0.0; // Return 0.0 in case of division by zero
        }
        return static_cast<double>(a) / b;
    };

    int x = 10;
    int y = 3;
    double result = divide(x, y);

    std::cout << "The result of " << x << " divided by " << y << " is: " << result << std::endl;

    return 0;
}   