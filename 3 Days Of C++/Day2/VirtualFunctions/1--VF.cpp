// Abstract Class
#include <iostream>
class Shape {
public:
    // Pure virtual function: forces derived classes to implement a 'calculateArea' method.
    virtual double calculateArea() = 0; // only declaration NO BODY
    
    // Regular virtual function: optional for derived classes to override
    virtual void printInfo() {
        std::cout << "This is a generic shape.\n";
    }
    //a regular function 

    //virtual ~Shape() {} // Good practice for base classes
};

//create a new shape which uses the base class , pure virtual function as well as regular virtual function 

class Rectangle : public Shape {
private:
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    
    // Must implement the pure virtual function
    double calculateArea() override { 
        return width * height; 
    }
};

// Shape s; // ERROR: Cannot create object of abstract class 'Shape'
int main() {
    Rectangle rect(4.0, 5.0);
    rect.calculateArea();
   // Shape shape();
   // Rectangle myRec(5.0, 3.0);
    //Shape* shape1 = &myRec;
    Shape* shape = new Rectangle(5.0, 3.0);
    
    shape->printInfo(); // Calls the base class method
    std::cout << "Area of Rectangle: " << shape->calculateArea() << "\n"; // Calls derived class method
    
    delete shape; // Clean up
    return 0;
}