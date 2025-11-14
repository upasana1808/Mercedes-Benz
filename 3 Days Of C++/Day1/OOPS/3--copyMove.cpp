#include <iostream>
#include <utility> // Required for std::move

class Rectangle {
private:
    int width;
    int height;
    int* ptrToArea; // Dynamically allocated resource

public:
    // 1. Primary Constructor (Initializer)
    Rectangle(int w, int h) : width(w), height(h) {
        ptrToArea = new int(width * height); // Allocate memory
        std::cout << "CONSTRUCTOR (Primary): Created Rectangle (" << width << "x" << height << "), Area: " << *ptrToArea << std::endl;
    }

    // 2. Copy Constructor
    // Called when a new object is created as a copy of an existing object.
    Rectangle(const Rectangle& other) : width(other.width), height(other.height) {
        ptrToArea = new int(*other.ptrToArea); // Deep copy the allocated resource
        std::cout << "CONSTRUCTOR (Copy): Copied Rectangle (" << width << "x" << height << ") from another object." << std::endl;
    }

    // 3. Move Constructor
    // Called when an object is "moved" from a temporary source (stealing its resources).
    Rectangle(Rectangle&& other) noexcept 
      : width(other.width), height(other.height), ptrToArea(other.ptrToArea) {
        
        other.ptrToArea = nullptr; // Nullify the source pointer to prevent double deletion
        std::cout << "CONSTRUCTOR (Move): Moved resources from a temporary Rectangle." << std::endl;
    }

    // 4. Destructor
    ~Rectangle() {
        if (ptrToArea != nullptr) { // Check if the resource has not been moved/nullified
            std::cout << "DESTRUCTOR: Destroyed Rectangle (" << width << "x" << height << "). Releasing Area: " << *ptrToArea << std::endl;
            delete ptrToArea; // Release allocated memory
        } else {
            std::cout << "DESTRUCTOR: Destroyed moved-from Rectangle (no resource to release)." << std::endl;
        }
    }

    // Method to display
    void displayDimensions() const {
        std::cout << "Dimensions: " << width << " wide by " << height << " high. Area: " << *ptrToArea << std::endl;
    }
};

// Simple function that returns a new Rectangle object
Rectangle createTemporaryBox(int w, int h) {
    return Rectangle(w, h); // This often triggers the MOVE constructor upon return (or copy elision)
}

int main() {
    std::cout << "=============================" << std::endl;
    std::cout << "--- 1. Primary Construction ---" << std::endl;
    Rectangle original(20, 10);
    original.displayDimensions();

    std::cout << "=============================" << std::endl;
    std::cout << "--- 2. Copy Construction ---" << std::endl;
    // Creates 'cloned' using the existing 'original' object
    Rectangle cloned = original;
    cloned.displayDimensions();
    
    std::cout << "=============================" << std::endl;
    std::cout << "--- 3. Move Construction (Using std::move) ---" << std::endl;
    // Creates 'stolen' by explicitly moving resources from 'original'
    Rectangle stolen = std::move(original);
    stolen.displayDimensions();
    
    std::cout << "=============================" << std::endl;
    std::cout << "--- 4. Move Construction (Using function return) ---" << std::endl;
    // The temporary object returned by the function is used to construct 'tempBox'
    Rectangle tempBox = createTemporaryBox(5, 5);
    tempBox.displayDimensions();
    
    std::cout << "=============================" << std::endl;
    std::cout << "--- End of main() ---" << std::endl;

    return 0;
} // Destructors for tempBox, stolen, cloned run here (original was moved-from)