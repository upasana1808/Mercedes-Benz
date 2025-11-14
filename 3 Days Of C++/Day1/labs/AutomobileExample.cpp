#include <iostream>
#include <string>


class IDrivable {
public:
    // Pure Virtual Functions (Mandatory methods indicated by '= 0')
    virtual void startEngine() = 0;
    virtual void accelerate(int speed) = 0;
    virtual void brake() = 0;
    
    // Crucial: Virtual destructor for safe cleanup with polymorphism
    virtual ~IDrivable() {} 
};

// 2. CONCRETE IMPLEMENTATION 1: The Sedan
class Sedan : public IDrivable {
public:
    void startEngine() override {
        std::cout << "  Sedan: Key turned, V4 engine purrs." << std::endl;
    }
    void accelerate(int speed) override {
        std::cout << "  Sedan: Shifting gears and smoothly accelerating to " << speed << " kph." << std::endl;
    }
    void brake() override {
        std::cout << "  Sedan: Gently pressing disc brakes." << std::endl;
    }
};

// 3. CONCRETE IMPLEMENTATION 2: The Motorcycle
class Motorcycle : public IDrivable {
public:
    void startEngine() override {
        std::cout << "  Motorcycle: Pushing ignition button, two-stroke engine roars." << std::endl;
    }
    void accelerate(int speed) override {
        std::cout << "  Motorcycle: Twisting throttle and leaning into " << speed << " kph." << std::endl;
    }
    void brake() override {
        std::cout << "  Motorcycle: Squeezing front and rear levers." << std::endl;
    }
};


// 4. THE SERVICE FUNCTION (Polymorphic Client Code)
// This function relies only on the IDrivable contract. It doesn't know the specific vehicle type.
void serviceVehicle(IDrivable* vehicle) {
    std::cout << "\n--- Servicing Vehicle (via IDrivable interface) ---" << std::endl;
    vehicle->startEngine();
    vehicle->accelerate(60);
    vehicle->brake();
    std::cout << "Service complete." << std::endl;
}


// 5. MAIN FUNCTION
int main() {
    // You cannot instantiate the interface directly:
    // IDrivable vehicle; // ERROR: Cannot instantiate abstract class

    // Create the concrete objects
    Sedan myCar;
    Motorcycle myBike;

    // Use the generic service function for both types
    serviceVehicle(&myCar); 
    serviceVehicle(&myBike); 

    return 0;
}