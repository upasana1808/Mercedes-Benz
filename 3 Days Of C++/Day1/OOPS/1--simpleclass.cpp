#include <iostream>

class Rectangle {
private:
    int width;
    int height;    
public:
    Rectangle(int w, int h) {
        width = w;
        height = h;    
    }

    int calculateArea() {
        return width * height;
    }

    void displayDimensions() {
        std::cout << "Dimensions: " << width << " wide by " << height << " high." << std::endl;
    }
};

int main() {
    Rectangle myBox(10, 5);    
    myBox.displayDimensions();
    int area = myBox.calculateArea();
    std::cout << "The area of myBox is: " << area << std::endl;
    Rectangle secondBox(7, 3);
    secondBox.displayDimensions();
    std::cout << "The area of secondBox is: " << secondBox.calculateArea() << std::endl;

   
    return 0;
}