#include <iostream>
using namespace std;

// class A {
// public:
//     void show() {
//         cout << "Class A" << endl;
//     }
// };

// class B : public A {};
// class C : public A {};
// class D : public B, public C {};

// int main() {
//     D obj;
//     // obj.show(); // ❌ Ambiguous: which 'A'?
//     obj.B::show(); // ✅ Specify path
//     obj.C::show();
//     return 0;
// }

//To resolve ambiguity, we can use virtual inheritance


class A {
public:
    void show() {
        cout << "Class A" << endl;
    }
};

class B : virtual public A {};
class C : virtual public A {};
class D : public B, public C {};

int main() {
    D obj;
    obj.show(); // ✅ Only one copy of A
    return 0;
}
