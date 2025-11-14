#include <iostream>

void restaurant_order_example_clean() {
    int table_number = 14; 
    double tax_rate = 0.08; 

    tax_rate = 0.09; 

    auto calculate_bill = 
        [&tax_rate, table_number](double food_cost) {
            
            double subtotal = food_cost;
            double tax = food_cost * tax_rate; 
            double total = subtotal + tax;

            std::cout << "\n--- Bill for Table " << table_number << " ---" << std::endl;
            std::cout << "Food Cost: $" << subtotal << std::endl;
            std::cout << "Tax (" << tax_rate * 100 << "%): $" << tax << std::endl;
            std::cout << "Total Due: $" << total << std::endl;
        };

    calculate_bill(45.00); 
    
    std::cout << "\n--- Verification of Capture ---\n";
    std::cout << "The lambda used Table Number (Value): " << table_number << std::endl;
    std::cout << "The lambda used Tax Rate (Reference): " << tax_rate << std::endl;
}