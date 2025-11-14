#include <iostream>
#include <string>
#include <memory>
#include <map>

// --- I. Product Interface ---
// Defines the interface for the objects the factory method will create.
class Vehicle {
public:
    //virtual ~Vehicle() = default;
    virtual std::string getDetails() const = 0;
};
// --- II. Concrete Products (The Vehicles) ---
class Sedan : public Vehicle {
public:
    std::string getDetails() const override {
        return "Sedan: A comfortable, four-door passenger car.";
    }
};
class Truck : public Vehicle {
public:
    std::string getDetails() const override {
        return "Truck: A powerful vehicle designed for hauling and towing.";
    }
};

class Motorcycle : public Vehicle {
public:
    std::string getDetails() const override {
        return "Motorcycle: A nimble, two-wheeled recreational vehicle.";
    }
};

// --- III. Simple Factory Method (Not strictly the pattern, but useful for context) ---

class SimpleVehicleFactory {
public:
    // This is the simple factory method that decides which object to create
    // based on an input type string.
    static std::unique_ptr<Vehicle> createVehicle(const std::string& type) {
        if (type == "Sedan") {
            return std::make_unique<Sedan>();
        } else if (type == "Truck") {
            return std::make_unique<Truck>();
        } else if (type == "Motorcycle") {
            return std::make_unique<Motorcycle>();
        }
        return nullptr; // Return nothing if type is unrecognized
    }
};


// ---------------------------------------------------------------------------------
// --- IV. Advanced Factory Method (The official GoF Pattern) ---
// This uses polymorphism to delegate instantiation to subclasses.
// This is more complex but far more flexible, especially for extensions.

// A. Creator (Abstract Factory Class)
class AutoManufacturer {
public:
    virtual ~AutoManufacturer() = default;

    // The Factory Method - subclasses MUST implement this to create the specific product.
    virtual std::unique_ptr<Vehicle> createVehicle(const std::string& model) const = 0;

    // A business logic method that uses the factory method
    void runAssemblyLine(const std::string& model) const {
        // The manufacturer doesn't need to know if it's creating an EV or Combustion vehicle,
        // it just uses its factory method.
        std::unique_ptr<Vehicle> product = this->createVehicle(model);

        if (product) {
            std::cout << "--- Assembly Line Running ---\n";
            std::cout << "Manufacturer produced: " << product->getDetails() << "\n";
            std::cout << "---------------------------\n";
        } else {
             std::cout << "Manufacturer could not produce model: " << model << "\n";
        }
    }
};

// B. Concrete Product Extensions (Specific to the type of factory)

class ElectricSedan : public Sedan {
public:
    std::string getDetails() const override {
        return Sedan::getDetails() + " [Electric Motor, 400 mi range]";
    }
};

class ElectricTruck : public Truck {
public:
    std::string getDetails() const override {
        return Truck::getDetails() + " [Electric Drivetrain, Max Torque 850 lb-ft]";
    }
};

// C. Concrete Creators (Specific Factory Implementations)

class EVManufacturer : public AutoManufacturer {
public:
    // This concrete factory implements the factory method to produce only Electric products.
    std::unique_ptr<Vehicle> createVehicle(const std::string& model) const override {
        if (model == "Sedan") {
            return std::make_unique<ElectricSedan>();
        } else if (model == "Truck") {
            return std::make_unique<ElectricTruck>();
        }
        return nullptr;
    }
};

class CombustionManufacturer : public AutoManufacturer {
public:
    // This concrete factory implements the factory method to produce only standard (Combustion) products.
    std::unique_ptr<Vehicle> createVehicle(const std::string& model) const override {
        if (model == "Sedan") {
            return std::make_unique<Sedan>();
        } else if (model == "Truck") {
            return std::make_unique<Truck>();
        }
        return nullptr;
    }
};


void demonstrate_simple_factory() {
    std::cout << "=== 1. Simple Factory Demonstration (Single Method) ===\n";

    // Request a Truck
    std::unique_ptr<Vehicle> vehicle1 = SimpleVehicleFactory::createVehicle("Truck");
    if (vehicle1) {
        std::cout << "Vehicle 1 created: " << vehicle1->getDetails() << "\n";
    }

    // Request a Motorcycle
    std::unique_ptr<Vehicle> vehicle2 = SimpleVehicleFactory::createVehicle("Motorcycle");
    if (vehicle2) {
        std::cout << "Vehicle 2 created: " << vehicle2->getDetails() << "\n";
    }
}

void demonstrate_advanced_factory() {
    std::cout << "\n=== 2. Advanced Factory Method Demonstration (Polymorphic) ===\n";

    // Create a factory for Electric Vehicles
    std::unique_ptr<AutoManufacturer> evFactory = std::make_unique<EVManufacturer>();
    std::cout << "--- Using EV Manufacturer ---\n";
    // The client code (runAssemblyLine) calls the factory method (createVehicle)
    // without knowing it's an EV factory.
    evFactory->runAssemblyLine("Sedan");
    evFactory->runAssemblyLine("Truck");


    // Now switch to a different factory without changing the client code logic!
    std::unique_ptr<AutoManufacturer> combustionFactory = std::make_unique<CombustionManufacturer>();
    std::cout << "\n--- Using Combustion Manufacturer ---\n";
    combustionFactory->runAssemblyLine("Truck");
    combustionFactory->runAssemblyLine("Sedan");
}


int main() {
    demonstrate_simple_factory();
    demonstrate_advanced_factory();
    return 0;
}