#include <iostream>
#include <string>
#include <vector>
#include <stdexcept>
#include <algorithm> // Required for std::max

template <typename T>
T findMax(T a, T b) {
    // We can use the standard library's max for simplicity, 
    // or write it out (a > b ? a : b)
    return std::max(a, b);
}


template <typename T1, typename T2>
class GenericPair {
private:
    T1 first;
    T2 second;

public:
    // Constructor
    GenericPair(const T1& f, const T2& s) : first(f), second(s) {}

    // Member function to display the pair
    void display() const {
        std::cout << "(" << first << ", " << second << ")";
    }

    // Accessors
    T1 getFirst() const { return first; }
    T2 getSecond() const { return second; }
};


// =================================================================
// 3. Interesting Class Template: A Generic Stack Data Structure
// =================================================================

template <typename T>
class Stack {
private:
    std::vector<T> elements; // We use a vector to store the stack elements

public:
    // Pushes an element onto the top of the stack
    void push(const T& element) {
        elements.push_back(element);
        std::cout << "Pushed: " << element << "\n";
    }

    // Removes and returns the element at the top of the stack
    T pop() {
        if (isEmpty()) {
            throw std::out_of_range("Error: Cannot pop from an empty stack.");
        }
        T topElement = elements.back(); // Get the top element
        elements.pop_back();          // Remove the top element
        return topElement;
    }

    // Returns the element at the top without removing it
    const T& peek() const {
        if (isEmpty()) {
            throw std::out_of_range("Error: Cannot peek at an empty stack.");
        }
        return elements.back();
    }

    // Check if the stack is empty
    bool isEmpty() const {
        return elements.empty();
    }

    // Get the number of elements
    size_t size() const {
        return elements.size();
    }
};


// Function to run all demonstrations
void run_demonstrations() {
    std::cout << "======================================\n";
    std::cout << "DEMONSTRATION 1: Simple Function Template (findMax)\n";
    std::cout << "======================================\n";

    // Call 1: Instantiates findMax<int>
    int a = 15, b = 25;
    std::cout << "Max of " << a << " and " << b << " is: " << findMax(a, b) << "\n";

    // Call 2: Instantiates findMax<double>
    double x = 3.14, y = 2.71;
    std::cout << "Max of " << x << " and " << y << " is: " << findMax(x, y) << "\n";

    // Call 3: Instantiates findMax<std::string>
    std::string s1 = "Apple", s2 = "Banana";
    std::cout << "Max of \"" << s1 << "\" and \"" << s2 << "\" is: " << findMax(s1, s2) << "\n";


    std::cout << "\n======================================\n";
    std::cout << "DEMONSTRATION 2: Simple Class Template (GenericPair)\n";
    std::cout << "======================================\n";

    // Instantiate GenericPair<int, std::string>
    GenericPair<int, std::string> person(42, "Zaphod");
    std::cout << "Pair 1 (int, string): ";
    person.display();
    std::cout << "\n";

    // Instantiate GenericPair<double, double>
    GenericPair<double, double> point(5.5, 9.9);
    std::cout << "Pair 2 (double, double): ";
    point.display();
    std::cout << "\n";


    std::cout << "\n======================================\n";
    std::cout << "DEMONSTRATION 3: Interesting Class Template (Stack)\n";
    std::cout << "======================================\n";

    // 3A. Stack of integers
    std::cout << "--- Integer Stack ---\n";
    Stack<int> intStack;
    intStack.push(10);
    intStack.push(20);
    
    std::cout << "Current size: " << intStack.size() << "\n";
    std::cout << "Peek top: " << intStack.peek() << "\n";
    std::cout << "Popped: " << intStack.pop() << "\n";
    std::cout << "Current size after pop: " << intStack.size() << "\n";


    // 3B. Stack of strings
    std::cout << "\n--- String Stack ---\n";
    Stack<std::string> stringStack;
    stringStack.push("First task");
    stringStack.push("Second task");

    std::cout << "Popped: " << stringStack.pop() << "\n";
    std::cout << "Popped: " << stringStack.pop() << "\n";

    // 3C. Error Handling
    try {
        std::cout << "Attempting to pop from empty stack...\n";
        stringStack.pop();
    } catch (const std::out_of_range& e) {
        std::cout << "Caught exception: " << e.what() << "\n";
    }
}


int main() {
    run_demonstrations();
    return 0;
}