#include <iostream>
#include <string>
#include <vector>

// A large, complex object we want to avoid copying
class ConfigProfile {
public:
    std::string name = "Default_System_Config";
    std::vector<int> settings_data = {10, 20, 30, 40, 50, 60}; 
    // Imagine this vector holds thousands of settings...
};

// Function that reads the configuration data
// The 'const ConfigProfile&' ensures:
// 1. Efficiency: No copy of the large object is made (Pass-by-Reference).
// 2. Safety: The function CANNOT modify the original object (const).
void display_config_info(const ConfigProfile& profile_ref) {
    std::cout << "--- Reading Configuration ---\n";
    std::cout << "Name: " << profile_ref.name << std::endl;
    std::cout << "Data Size: " << profile_ref.settings_data.size() << " items" << std::endl;
    std::cout << "First Setting: " << profile_ref.settings_data[0] << std::endl;

    // ERROR: The following line would cause a compile-time error!
    // profile_ref.name = "Attempted Change"; 
    // profile_ref.settings_data[0] = 999;
    // The compiler prevents modification because 'profile_ref' is const.
}


int main() {
    ConfigProfile system_config; // The original, complex object

    // Call the function, passing the object by constant reference
    display_config_info(system_config);
    
    // Prove the original object was not changed
    std::cout << "\nOriginal Config Name (After function call): " << system_config.name << std::endl;
    
    return 0;
}