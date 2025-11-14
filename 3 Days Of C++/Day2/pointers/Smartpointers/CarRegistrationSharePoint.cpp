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
    // One car shared by the group
    shared_ptr<Car> groupCar = make_shared<Car>("Mahindra Thar");

    cout << "Initial owner count: " << groupCar.use_count() << "\n";

    {
        // 5 friends sharing the same car
        shared_ptr<Car> friend1 = groupCar;
        shared_ptr<Car> friend2 = groupCar;
        shared_ptr<Car> friend3 = groupCar;
        shared_ptr<Car> friend4 = groupCar;
        shared_ptr<Car> friend5 = groupCar;

        cout << "Owner count after 5 friends share it: "
             << groupCar.use_count() << "\n";

        friend1->drive();
        friend2->drive();
        friend3->drive();
        friend4->drive();
        friend5->drive();
    } // all friends go out of scope here

    cout << "Owner count after friends leave: "
         << groupCar.use_count() << "\n";

    return 0;
}
