#include <iostream>
#include <string>

class Car {
private:
    std::string model;
    int currentSpeed;
    const int maxSpeed = 150; // Data is protected (private)

public:
    // Constructor
    
    Car(std::string m) {
        model = m;
        currentSpeed = 0;
        std::cout << "Car " << model << " created. Max speed is " << maxSpeed << " km/h." << std::endl;
    }

    // 1. Setter Method (Controls how data is modified)// setCurrentSpeed()
    void accelerate(int increase) {
        int newSpeed = currentSpeed + increase;
        
        if (newSpeed > maxSpeed) {
            std::cout << "ERROR: Cannot exceed max speed of " << maxSpeed << " km/h!" << std::endl;
            currentSpeed = maxSpeed;
        } else {
            currentSpeed  =newSpeed;
            std::cout << model << " accelerated to " << currentSpeed << " km/h." << std::endl;
        }
    }

    // 2. Getter Method (Controls how data is accessed)
    int getCurrentSpeed() const {
        return currentSpeed; // Direct access to currentSpeed is hidden
    }
    
    // Another Public Method
    void brake(int decrease) {
        if (currentSpeed - decrease < 0) {
            currentSpeed = 0;
            std::cout << model << " stopped." << std::endl;
        } else {
            currentSpeed -= decrease;
            std::cout << model << " decelerated to " << currentSpeed << " km/h." << std::endl;
        }
    }
};

int main() {
    Car myCar("Mustang GT");
    //myCar.model = "Changed Model"; // This will cause a compile error since model is private

    std::cout << "Initial speed: " << myCar.getCurrentSpeed() << " km/h" << std::endl;

    // Direct modification is impossible due to encapsulation
    // myCar.currentSpeed = 500; // This would cause a compile error!

    // Using the Setter (accelerate)
    myCar.accelerate(50);
    myCar.accelerate(70); 

    // Attempting to break the rule using the Setter
    myCar.accelerate(100); 

    // Using the Getter (getCurrentSpeed)
    std::cout << "Current speed is now: " << myCar.getCurrentSpeed() << " km/h" << std::endl;
    
    myCar.brake(100);
    
    std::cout << "Final speed: " << myCar.getCurrentSpeed() << " km/h" << std::endl;

    return 0;
}