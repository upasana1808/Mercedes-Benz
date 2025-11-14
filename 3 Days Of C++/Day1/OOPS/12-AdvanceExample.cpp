#include <iostream>
using namespace std;

class Person {
protected:
    string name;
public:
    Person(string n) : name(n) {}
    void display() { cout << "Name: " << name << endl; }
};

class Employee : public Person {
protected:
    int empId;
public:
    Employee(string n, int id) : Person(n), empId(id) {}
    void show() { cout << "Employee ID: " << empId << endl; }
};

class Manager : public Employee {
    double salary;
public:
    Manager(string n, int id, double s) : Employee(n, id), salary(s) {}
    void printDetails() {
        display();   // from Person
        show();      // from Employee
        cout << "Salary: " << salary << endl;
    }
};

int main() {
    Manager m("Upasana", 101, 95000.50);
    m.printDetails();
    return 0;
}
