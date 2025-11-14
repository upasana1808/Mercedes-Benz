#include <iostream>

class Rectangle {
private:
    int width;
    int height;

public:
    // Constructor: Called when a Rectangle object is created.
    Rectangle(int w, int h) {
        width = w;
        height = h;
        std::cout << "CONSTRUCTOR: A new Rectangle object created (" << width << "x" << height << ")." << std::endl;
    }

    // Destructor: Called automatically when the object goes out of scope.
    ~Rectangle() {
        std::cout << "DESTRUCTOR: Rectangle object (" << width << "x" << height << ") is being destroyed." << std::endl;
    }

    int calculateArea() {
        return width * height;
    }

    void displayDimensions() {
        std::cout << "Dimensions: " << width << " wide by " << height << " high." << std::endl;
    }
};

int main() {
    std::cout << "--- Start of main() ---" << std::endl;

    // Object 1 created (Constructor called)
    Rectangle myBox(10, 5);
    //Rectangle* myBox1= new Rectangle(10, 5);//alocated the memory

    myBox.displayDimensions();
    std::cout << "The area of myBox is: " << myBox.calculateArea() << std::endl;

    { // Start of a new, inner scope
        std::cout << "--- Entering inner scope ---" << std::endl;
        
        // Object 2 created (Constructor called)
        Rectangle secondBox(7, 3);
        secondBox.displayDimensions();
        
        std::cout << "--- Exiting inner scope ---" << std::endl;
    } // End of inner scope, secondBox is destroyed (Destructor called)

    std::cout << "--- End of main() ---" << std::endl;
     //delete myBox1; // Free allocated memory

    return 0;
} // End of main(), myBox is destroyed (Destructor called)