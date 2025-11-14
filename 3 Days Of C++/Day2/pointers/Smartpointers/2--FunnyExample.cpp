#include <iostream>
#include <memory>
using namespace std;

// A funny Pet class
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
        cout << name << " is playing happily!" << endl;
    }
};

int main() {

    // -----------------------------
    // UNIQUE_PTR : Only one owner
    // -----------------------------
    cout << "\n--- UNIQUE_PTR DEMO ---\n";

    unique_ptr<Pet> p1 = make_unique<Pet>("Bruno");

    p1->play();

    // unique_ptr cannot be copied
    // unique_ptr<Pet> p2 = p1;  //  Error

    // But it can be moved!
    unique_ptr<Pet> p2 = move(p1);

    if(!p1)
        cout << "p1 lost Bruno  (moved!)\n";

    p2->play();


    // -----------------------------
    // SHARED_PTR : Multiple owners
    // -----------------------------
    cout << "\n--- SHARED_PTR DEMO ---\n";

    shared_ptr<Pet> s1 = make_shared<Pet>("Mia");
    cout << "Owners of Mia: " << s1.use_count() << endl;

    {
        shared_ptr<Pet> s2 = s1;  // another owner
        cout << "Another student adopted Mia temporarily!\n";
        cout << "Owners of Mia now: " << s1.use_count() << endl;

        s2->play();
    }

    // s2 goes out of scope
    cout << "s2 has left...\n";
    cout << "Owners of Mia now: " << s1.use_count() << endl;


    // -----------------------------
    // WEAK_PTR : Visitor only
    // -----------------------------
    cout << "\n--- WEAK_PTR DEMO ---\n";

    shared_ptr<Pet> s3 = make_shared<Pet>("Kitty");
    weak_ptr<Pet> visitor = s3; // does not increase ownership

    cout << "Owners of Kitty: " << s3.use_count() << endl;

    if (auto temp = visitor.lock()) {
        cout << "Visitor is playing with Kitty 🐾\n";
        temp->play();
    }

    cout << "Kitty's owner count: " << s3.use_count() << endl;

    // Now owner leaves
    s3.reset();

    if (auto temp = visitor.lock()) {
        cout << "This won't print\n";
    } else {
        cout << "Visitor: Kitty has gone home, no one to play with \n";
    }

    return 0;
}
