void bad_function() {
    int* data = new int[100]; // Resource acquired

    // ... lots of complex logic ...
    
    if (some_condition) {
        // ERROR: If we return early here, 'delete[] data;' is skipped!
        return; 
    } 

    // ... more logic that might throw an exception ...

    delete[] data; // Resource released only if execution reaches here
} // Memory leak possible if an exception is thrown or an early return occurs.

#include <memory> // For std::unique_ptr

void good_function() {
    // RAII in action: Resource (memory) is acquired and owned by the stack object
    std::unique_ptr<int[]> data = std::make_unique<int[]>(100); 

    // ... lots of complex logic ...
    
    if (some_condition) {
        return; // The object 'data' goes out of scope, its destructor is called,
                // and the memory is automatically freed. No leak!
    } 

    // ... more logic that might throw an exception ...

} // 'data' goes out of scope here. The destructor calls 'delete[]' automatically.