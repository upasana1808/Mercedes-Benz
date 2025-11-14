#include <iostream>

// Abstract Base Class: Defines the required interface for any Engine Component
class EngineComponent {
public:
    // Pure virtual: All components must define how they are controlled (e.g., duty cycle, frequency)
    virtual void control() = 0; 
    
    // Regular function: Common initialization logic
    void initialize() { 
        std::cout << "Component initialized in EMS.\n"; 
    }
    virtual ~EngineComponent() {}
};

class FuelInjector : public EngineComponent {
public:
    void control() override {
        std::cout << "FuelInjector: Opening valve based on fuel map data (Injection Pulse Width).\n";
    }
};

class SparkPlug : public EngineComponent {
public:
    void control() override {
        std::cout << "SparkPlug: Firing coil based on engine speed and load (Ignition Timing).\n";
    }
};

int main() {
    EngineComponent* injector = new FuelInjector();
    EngineComponent* sparkPlug = new SparkPlug();
    
    injector->initialize();
    injector->control();
    
    sparkPlug->initialize();
    sparkPlug->control();
    
    delete injector;
    delete sparkPlug;
    return 0;
}