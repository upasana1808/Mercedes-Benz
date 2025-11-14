#include <iostream>
#include <memory>
using namespace std;

class Pet {
public:
    string name;
    Pet(string n) : name(n) {
        cout << name << " has arrived " << endl;
    }
    ~Pet() {
        cout << name << " has gone home " << endl;
    }
    void play() {
        cout << name << " is playing! " << endl;
    }
};

int main() {

    cout << "\n--- SMART POINTER SOLUTIONS ---\n";
    // 1. UNIQUE_PTR FIXES MEMORY LEAK
    {
        unique_ptr<Pet> p1 = make_unique<Pet>("Bruno");
        p1->play();
        //  Automatically deleted when scope ends
    }
    // 2. SHARED_PTR + WEAK_PTR FIX DANGLING POINTERS
    shared_ptr<Pet> s1 = make_shared<Pet>("Mia");
    weak_ptr<Pet> visitor = s1; // visitor has no ownership
    s1->play();
    s1.reset();   // Mia goes home
    if (visitor.lock()) {
        cout << "Visitor can still play (won't happen).\n";
    } else {
        cout << "Visitor: Mia has already gone home \n";
    }
    // 3. UNIQUE_PTR FIXES DOUBLE DELETE
    {
        unique_ptr<Pet> p3 = make_unique<Pet>("Kitty");
        p3->play();
        //  Exactly one delete happens automatically
    }

    return 0;
}
