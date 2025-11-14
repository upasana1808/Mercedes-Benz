#include <iostream>
#include <string>

class Employee {
private:
    std::string name;
    int salary;
    int age; // Data is protected (private)

public:
    // Constructor
    
    Employee(std::string n, int s) {
        name = n;
        salary = s;
        std::cout << "Employee " << name << " created. Age: " << age << ", Salary: " << salary << std::endl;
    }

    void setAge(int a) {
        if (a < 18 || a > 60) {
            std::cout << "ERROR: Age must be between 18 and 65!" << std::endl;
        } else {
            age = a;
            std::cout << name << "'s age updated to " << age << std::endl;
        }
    }

   
    // 2. Getter Method (Controls how data is accessed)
    int calculateSalary(int bonus) const {
        return salary+bonus;// Direct access to currentSpeed is hidden
    }
    
    // Another Public Method
    
};

int main() {
    Employee emp1("Ravi", 50000);
    emp1.setAge(25);
    std::cout << "Final Salary of Employee is" << emp1.calculateSalary(15000) << " Rupees" << std::endl;
    return 0;
}