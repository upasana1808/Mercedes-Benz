#include <iostream>
#include <list>

void list_example() {
    // 1. Declaration and Initialization
    std::list<std::string> names;

    // 2. Add elements at the beginning and end
    names.push_front("Alice");
    names.push_back("Charlie");
    names.push_front("Bob"); // List is now: Bob, Alice, Charlie

    // 3. Access the front and back elements
    std::cout << "Front element: " << names.front() << std::endl;
    std::cout << "Back element: " << names.back() << std::endl;

    // 4. Insert an element in the middle (requires an iterator)
    // Move iterator to "Charlie"
    auto it = names.begin(); 
    std::advance(it, 2); // 'it' now points to "Charlie"
    names.insert(it, "David"); // List is now: Bob, Alice, David, Charlie

    // 5. Iterate and Print
    std::cout << "List elements: ";
    for (const std::string& name : names) {
        std::cout << name << " ";
    }
    std::cout << std::endl;

    // 6. Remove elements
    names.pop_front(); // Removes "Bob"
    names.remove("David"); // Removes all instances of "David"
    
    std::cout << "List after modifications: ";
    for (const std::string& name : names) {
        std::cout << name << " ";
    }
    std::cout << std::endl; // Output: Alice Charlie
}
int main() {
    std::cout << "=== STL List Demonstration ===\n";
    list_example();
    return 0;
}