#include <iostream>
#include <string>

// 1. THE C++ INTERFACE (The Salary Contract)
// Pure Abstract Class: Any class implementing this interface guarantees it can calculate a salary.
class ISalaryCalculator {
public:
    // Pure Virtual Function: MUST be implemented by derived classes.
    virtual double calculateSalary(double baseRate) = 0;
    
    // Virtual destructor for safe cleanup
    virtual ~ISalaryCalculator() {} 
};

// 2. CONCRETE IMPLEMENTATION 1: Manager Salary (Base + Fixed Bonus)
class ManagerSalary : public ISalaryCalculator {
private:
    const double FIXED_BONUS = 5000.0;
public:
    double calculateSalary(double baseRate) override {
        return baseRate + FIXED_BONUS;
    }
};

// 3. CONCRETE IMPLEMENTATION 2: Standard Employee Salary (Base + Commission)
class StandardEmployeeSalary : public ISalaryCalculator {
private:
    const double COMMISSION_RATE = 0.10; // 10% commission
public:
    double calculateSalary(double baseRate) override {
        // Assume commission is calculated on the baseRate for simplicity
        return baseRate + (baseRate * COMMISSION_RATE);
    }
};

// 4. THE CONTEXT CLASS (Employee Manager)
// This class uses the interface to calculate salary without knowing the specific employee type.
class Employee {
private:
    std::string name;
    double basePay;
    // Holds the interface pointer
    ISalaryCalculator* calculator; 

public:
    Employee(std::string n, double pay, ISalaryCalculator* calc) 
        : name(n), basePay(pay), calculator(calc) {}

    // Method to change the calculation strategy if the employee's role changes
    void setCalculator(ISalaryCalculator* newCalc) {
        calculator = newCalc;
    }

    void displaySalary() {
        // Polymorphic call: The correct calculateSalary() method is called at runtime.
        double totalSalary = calculator->calculateSalary(basePay);
        
        std::cout << name << "'s Total Salary: $" << totalSalary << " (Base: $" 
                  << basePay << ")" << std::endl;
    }
};


// 5. MAIN FUNCTION
int main() {
    // Instantiate the specific salary calculation strategies
    ManagerSalary managerCalc;
    StandardEmployeeSalary standardCalc;

    // Create employees, injecting the appropriate calculation strategy
    
    // Employee 1: Manager
    Employee manager("Alice", 80000.0, &managerCalc);
    
    // Employee 2: Standard Employee
    Employee employee("Bob", 50000.0, &standardCalc);

    std::cout << "--- Initial Salary Calculations ---" << std::endl;
    manager.displaySalary();
    employee.displaySalary();
    
    std::cout << "\n--- Promotion Scenario: Bob becomes a Manager ---" << std::endl;
    
    // Dynamically change Bob's salary calculation strategy
    employee.setCalculator(&managerCalc);
    employee.displaySalary();

    return 0;
}