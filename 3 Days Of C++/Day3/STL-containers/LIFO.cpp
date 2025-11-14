#include <iostream>
#include <stack>

void stack_example() {
    // 1. Declaration
    std::stack<int> s;

    // 2. Push elements onto the stack (LIFO)
    s.push(10); // Bottom
    s.push(20);
    s.push(30); // Top

    // 3. Check the top element
    std::cout << "Top element is: " << s.top() << std::endl; // Output: 30

    // 4. Pop (remove) the top element
    s.pop(); // Removes 30

    // 5. Check the new top element
    std::cout << "New top element is: " << s.top() << std::endl; // Output: 20
    
    // 6. Check if the stack is empty
    std::cout << "Is stack empty? " << (s.empty() ? "Yes" : "No") << std::endl; // Output: No
    
    // 7. Pop remaining elements
    s.pop(); // Removes 20
    s.pop(); // Removes 10
    
    std::cout << "Is stack empty after popping all? " << (s.empty() ? "Yes" : "No") << std::endl; // Output: Yes
}
int main() {
    std::cout << "=== STL Stack (LIFO) Demonstration ===\n";
    stack_example();
    return 0;
}
