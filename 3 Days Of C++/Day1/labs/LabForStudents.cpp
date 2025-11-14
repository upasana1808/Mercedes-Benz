#include <iostream>
#include <string>
#include <memory>

// --- CORE CONCEPTS: Class, Access, Constructor, Destructor ---
class Vehicle {
private:
    std::string chassisNumber_;
    int assemblyYear_;

protected:
    std::string internalModelName_ = "BASE";

public:
    // 1. Default Constructor
    Vehicle() : chassisNumber_("UNKNOWN"), assemblyYear_(0) {
        std::cout << "Vehicle: Default constructed (" << chassisNumber_ << ")" << std::endl;
    }

    // 2. Parameterized Constructor
    Vehicle(std::string chassis, int year) : chassisNumber_(chassis), assemblyYear_(year) {
        std::cout << "Vehicle: Parameterized constructed (" << chassisNumber_ << ")" << std::endl;
    }

    // 3. Explicit Constructor (Prevents implicit conversion from int)
    explicit Vehicle(int year) : chassisNumber_("INITIAL"), assemblyYear_(year) {
        std::cout << "Vehicle: Explicit constructed for year " << year << std::endl;
    }

    // Destructor
    ~Vehicle() {
        std::cout << "~Vehicle: Deleting chassis " << chassisNumber_ << std::endl;
    }

    // Encapsulation: Getter (const)
    int getAssemblyYear() const { return assemblyYear_; }
    
    // Encapsulation: Setter (Validation)
    void setAssemblyYear(int year) {
        if (year > 1990 && year <= 2025) {
            assemblyYear_ = year;
        } else {
            std::cerr << "Error: Invalid assembly year." << std::endl;
        }
    }

    // Virtual function for polymorphism in higher levels
    virtual void inspect() const {
        std::cout << "Vehicle Inspection: Chassis " << chassisNumber_ << ", Year " << assemblyYear_ << std::endl;
    }
};

// --- INTERFACE & POLYMORPHISM ---
class IEngine {
public:
    // Pure Virtual Function (= 0) - Defines the contract
    virtual void start() const = 0;
    
    // Virtual Destructor - Essential for safe deletion
    virtual ~IEngine() {}
};

class GasolineEngine : public IEngine {
public:
    void start() const override {
        std::cout << "  [Gasoline Engine]: Ignition system engaged. Vroom!" << std::endl;
    }
};

class ElectricEngine : public IEngine {
public:
    void start() const override {
        std::cout << "  [Electric Motor]: Battery power activated. Whirr..." << std::endl;
    }
};

// --- MULTILEVEL INHERITANCE (Level 2: Public Inheritance) ---
class Car : public Vehicle {
private:
    int seatingCapacity_;
    
public:
    Car(std::string chassis, int year, int seats) 
        : Vehicle(chassis, year), seatingCapacity_(seats) {
        internalModelName_ = "CAR"; // Accessing protected member
    }

    // Overriding virtual function
    void inspect() const override {
        Vehicle::inspect(); // Call base method
        std::cout << "Car Inspection: Capacity " << seatingCapacity_ << " seats." << std::endl;
    }

    // Polymorphism Demonstration
    void runDiagnostics(const IEngine* engine) const {
        std::cout << "--- Running Diagnostics on " << internalModelName_ << " ---" << std::endl;
        engine->start(); // Dynamic dispatch (polymorphism)
        std::cout << "Diagnostics complete." << std::endl;
    }
};

// --- MULTILEVEL INHERITANCE (Level 3: Public Inheritance) ---
class Sedan : public Car {
private:
    bool hasSunroof_;

public:
    Sedan(std::string chassis, int year, bool sunroof) 
        : Car(chassis, year, 5), hasSunroof_(sunroof) {
        internalModelName_ = "SEDAN"; // Accessing protected member
    }

    void inspect() const override {
        Car::inspect();
        std::cout << "Sedan Inspection: Sunroof " << (hasSunroof_ ? "Present" : "Absent") << std::endl;
    }
};

// --- BONUS: PRIVATE INHERITANCE ACCESS TEST ---
class QualityControl : private Vehicle {
public:
    QualityControl(std::string chassis, int year) : Vehicle(chassis, year) {}
    
    void internalCheck() {
        std::cout << "QC Check: Accessing protected member -> " << internalModelName_ << std::endl;
        // Vehicle::getAssemblyYear(); // This would be possible internally
    }
    // Note: If you tried to access a QC object's Vehicle methods from main(), it would fail
};


// --- MAIN EXECUTION ---
int main() {
    std::cout << "===== MANUFACTURING PROCESS =====" << std::endl;

    // Multilevel Inheritance: Creating a Sedan
    std::cout << "\n--- Creating Sedan Alpha ---" << std::endl;
    Sedan alpha("ALPHA-001", 2024, true);

    // Encapsulation Test
    alpha.setAssemblyYear(2030); // Error: Invalid
    alpha.setAssemblyYear(2023); // Success
    std::cout << "Alpha Year (Getter): " << alpha.getAssemblyYear() << std::endl;

    // Polymorphism Setup
    std::cout << "\n--- Setting Up Engine Strategies ---" << std::endl;
    std::unique_ptr<IEngine> gasEngine = std::make_unique<GasolineEngine>();
    std::unique_ptr<IEngine> electricEngine = std::make_unique<ElectricEngine>();

    // Polymorphism Execution: Same method call, different run-time behavior
    std::cout << "\n--- Running Diagnostics (Polymorphism) ---" << std::endl;
    alpha.runDiagnostics(gasEngine.get());
    alpha.runDiagnostics(electricEngine.get());

    // Virtual Function (Dynamic Binding) Test
    std::cout << "\n--- Dynamic Binding Test ---" << std::endl;
    // Base pointer pointing to derived object
    Vehicle* vPtr = &alpha; 
    vPtr->inspect(); // Calls Sedan::inspect() via dynamic binding

    // Access Control Test (Private Inheritance)
    // QualityControl qc("QC-001", 2024);
    // qc.getAssemblyYear(); // ERROR: Fails compilation because it became private
    
    std::cout << "\n===== END OF PROCESS =====" << std::endl; 
    // Destructors are called automatically here
    return 0;
}