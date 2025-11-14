// Interface (Pure Abstract Class)
#include <iostream>
using namespace std;

class Device {
public:
    virtual void turnOn() = 0;
    virtual void turnOff() = 0;
    virtual void reset() = 0;
};

// Derived class implementing all three functions
class Smartphone : public Device {
public:
    void turnOn() override {
        cout << "Smartphone is powering ON..." << endl;
    }
    void turnOff() override {
        cout << "Smartphone is shutting DOWN..." << endl;
    }
    void reset() override {
        cout << "Smartphone is resetting to factory settings!" << endl;
    }
};

int main() {
    Device* myPhone = new Smartphone();
    myPhone->turnOn();
    myPhone->reset();
    myPhone->turnOff();
    delete myPhone;
    return 0;
}
