#include <iostream>
#include <string>
#include <vector>

// 1. Function using const reference for efficiency and safety
void print_vehicle_details(const std::string& model, const std::vector<int>& tirePressures) {
    std::cout << "--- Vehicle Report ---\n";
    
    // Safety: Cannot modify the passed-in model string
    // model = "New Model X"; // ERROR: Assignment of read-only reference
    
    // Safety: Cannot modify the passed-in vector
    // tirePressures[0] = 50; // ERROR: Expression must be a modifiable lvalue
    
    // Read operation is fine:
    std::cout << "Model: " << model << std::endl;
    std::cout << "Number of Tires: " << tirePressures.size() << std::endl;

    for (size_t i = 0; i < tirePressures.size(); ++i) {
        std::cout << "Tire " << i + 1 << " Pressure: " << tirePressures[i] << " PSI\n";
    }
}

// 2. Function showing how a non-const reference CAN modify the original
void maintenance_check(std::vector<int>& pressures_to_adjust) {
    if (pressures_to_adjust.size() > 0) {
        // This is a normal reference, so we can modify the original vector
        pressures_to_adjust[0] = 32; 
        std::cout << "\n*Maintenance Check: Adjusted Tire 1 to 32 PSI.\n";
    }
}


int main() {
    std::string car_model = "Sedan GT";
    std::vector<int> current_pressures = {35, 34, 35, 33};

    std::cout << "Initial Data:\n";
    print_vehicle_details(car_model, current_pressures);
    
    // --- Demonstrating modification (Non-const reference) ---
    maintenance_check(current_pressures);

    std::cout << "\nData After Maintenance Check:\n";
    // Observe that the value in the vector has changed due to maintenance_check
    print_vehicle_details(car_model, current_pressures);

    // --- Demonstrating local const reference ---
    const std::string& const_alias = car_model; 
    // const_alias = "Truck"; // ERROR: Attempting to modify via the const alias

    // We can still modify the original variable directly:
    car_model = "Sedan GTX 2.0"; 
    
    // The const reference tracks the change in the original variable
    std::cout << "\nOriginal changed. Const Alias now sees: " << const_alias << std::endl;

    return 0;
}