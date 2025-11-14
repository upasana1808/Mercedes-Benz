#include <iostream>

class Amount {
public:
    double value;   
    // 1. Mark the single-argument constructor as 'explicit'
    explicit Amount(double val) : value(val) {
        std::cout << "Amount object constructed from double: " << val << std::endl;
    }
    void display() const {
        std::cout << "Amount value: $" << value << std::endl;
    }
};
void processAmount(const Amount& a) {
    a.display();
}
int main() {
    std::cout << "--- With 'explicit' ---" << std::endl;

    // ERROR! The compiler will reject this because implicit conversion is disallowed.
    // processAmount(100.0); 

    //ERROR! Same reason, cannot implicitly convert 50.0 to Amount.
    // Amount cash = 50.0; 

    //FIX 1: Must use explicit constructor call (initialization syntax)
    processAmount(Amount(100.0)); 
    
    //FIX 2: Must use direct initialization syntax
    Amount cash(50.0); 
    cash.display();

    return 0;
}