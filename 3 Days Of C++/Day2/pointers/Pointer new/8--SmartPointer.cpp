#include <iostream>
#include <memory>
using namespace std;

int main() {
    // unique_ptr - owns one resource
    unique_ptr<int> p1 = make_unique<int>(42);
    cout << "Unique pointer value: " << *p1 << endl;

    // shared_ptr - shared ownership
    shared_ptr<int> p2 = make_shared<int>(100);
    shared_ptr<int> p3 = p2; // share same memory
    cout << "Shared pointer value: " << *p3 << endl;

    // automatically freed when no longer used
    return 0;
}
/** 
 * 
 * Explanation:

unique_ptr → single owner of memory

shared_ptr → multiple owners (uses reference counting)
*/