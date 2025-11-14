#include <iostream>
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
        cout << name << " is playing!" << endl;
    }
};

int main() {

    cout << "\n--- RAW POINTER PROBLEMS ---\n";

    // 1. MEMORY LEAK
    Pet* p1 = new Pet("Bruno");
    p1->play();
    // Forgot to delete p1 → Bruno never goes home → Memory leak

    // 2. DANGLING POINTER
    Pet* p2 = new Pet("Mia");
    delete p2;           // Mia goes home
    //  But pointer still points to old memory
    // p2->play();        // This would CRASH (dangling pointer)

    // 3. DOUBLE DELETE
    Pet* p3 = new Pet("Kitty");
    delete p3;           // First delete is OK
    // delete p3;        //  Second delete → Undefined behavior, crash

    return 0;
}
