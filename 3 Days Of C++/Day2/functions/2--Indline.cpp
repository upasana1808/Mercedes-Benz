#include <iostream>
#include <string>
using namespace std;

// Inline function definition
inline double calculateDiscount(double price, double discountPercent) {
    return price - (price * discountPercent / 100);
}

int main() {
    string product = "Laptop";
    double price = 75000;
    double discount = 10; // 10%

    cout << "Product: " << product << endl;
    cout << "Original Price: ₹" << price << endl;
    cout << "Discounted Price: ₹" << calculateDiscount(price, discount) << endl;

    // Inline function again (compiler expands it)
    cout << "Another offer (20% off): ₹" << calculateDiscount(price, 20) << endl;

    return 0;
}
