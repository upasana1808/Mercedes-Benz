#include <iostream>
#include <memory>
using namespace std;

class Car {
public:
    Car(string name) : name(name) {
        cout << name << " created\n";
    }
    ~Car() {
        cout << name << " destroyed\n";
    }
    void drive() {
        cout << name << " is being driven.\n";
    }
private:
    string name;
};

int main() {
    // Rahul owns a unique car
    unique_ptr<Car> rahulsCar = make_unique<Car>("BMW");
    rahulsCar->drive();

    // Transfer ownership to Neha
    unique_ptr<Car> nehasCar = move(rahulsCar);

    if (!rahulsCar)
        cout << "Rahul no longer owns the car\n";

    nehasCar->drive();

    return 0;
}
