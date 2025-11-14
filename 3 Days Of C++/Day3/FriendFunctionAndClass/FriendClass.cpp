#include <iostream>
#include <string>

class B; // Forward declaration
class A {
private:
    int dataA;
public:
    A(int val) : dataA(val) {}      
    friend class B; // Declare B as a friend class
};
class B {
public:
    void showDataFromA(A& obj) {
        // Accessing private member of A
        std::cout << "Data from class A: " << obj.dataA << std::endl;
    }
};  
int main() {
    A objA(100);
    B objB;
    objB.showDataFromA(objA); // Access private member of A through B
    return 0;
}