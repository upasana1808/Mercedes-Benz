#include <iostream>
#include <queue>
#include <string>

void queue_example() {
    // 1. Declaration
    std::queue<std::string> q;

    // 2. Push elements into the queue (FIFO)
    q.push("First"); // Front
    q.push("Second");
    q.push("Third");  // Back

    // 3. Check the front and back elements
    std::cout << "Element at the front: " << q.front() << std::endl; // Output: First
    std::cout << "Element at the back: " << q.back() << std::endl;   // Output: Third

    // 4. Remove the front element
    q.pop(); // Removes "First"

    // 5. Check the new front element
    std::cout << "New element at the front: " << q.front() << std::endl; // Output: Second
    
    // 6. Process the rest of the queue
    std::cout << "Processing queue: ";
    while (!q.empty()) {
        std::cout << q.front() << " ";
        q.pop();
    }
    std::cout << std::endl; // Output: Second Third
    
    std::cout << "Is queue empty now? " << (q.empty() ? "Yes" : "No") << std::endl; // Output: Yes
}
int main() {
    std::cout << "=== STL Queue (FIFO) Demonstration ===\n";
    queue_example();
    return 0;
}

