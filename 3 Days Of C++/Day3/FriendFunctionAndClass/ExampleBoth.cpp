#include <iostream>

// Forward declaration is needed for friend function 
// if it uses objects of the class in its signature
class BankAccount; 

// 1. Declare the friend function prototype outside the class
void showBalance(const BankAccount& account);

class BankAccount {
private:
    std::string owner;
    double accountBalance; // Private member

public:
    BankAccount(std::string name, double balance) 
        : owner(name), accountBalance(balance) {}

    // 2. Declaration of the friend function inside the class
    // This grants access to private members.
    friend void showBalance(const BankAccount& account);
};

// 3. Definition of the friend function
void showBalance(const BankAccount& account) {
    // This function can DIRECTLY access the private member 'accountBalance'
    std::cout << "--- Friend Function Output ---" << std::endl;
    std::cout << "Owner: " << account.owner << std::endl;
    std::cout << "Balance: $" << account.accountBalance << std::endl; 
    std::cout << "----------------------------" << std::endl;
}

void friend_function_demo() {
    BankAccount myAccount("Alice", 1500.75);
    
    // Call the friend function
    showBalance(myAccount); 
}