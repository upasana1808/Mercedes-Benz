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
    weak_ptr<Car> watchmanView;  // watchman only observes

    {
        shared_ptr<Car> ownerCar = make_shared<Car>("Honda City");
        watchmanView = ownerCar;

        cout << "Owner still has the car.\n";

        if (auto car = watchmanView.lock()) {
            car->drive();    // safe to use
        }
    }  // ownerCar destroyed here

    if (watchmanView.expired()) {
        cout << "Car no longer exists! Watchman sees it vanished.\n";
    }
    return 0;
}
