#include <iostream>
#include <string>
using namespace std;

// A constexpr function that can work at both compile-time and runtime
constexpr int getLength(const char* str) {
    int len = 0;
    while (*str++) ++len;
    return len;
}

int main() {
    // ✅ Compile-time evaluation
    constexpr int nameLength = getLength("Upasana");
    cout << "Compile-time evaluated name length = " << nameLength << endl;

    // 🕒 Runtime evaluation
    string input;
    cout << "Enter your name: ";
    cin >> input;
    int runtimeLength = getLength(input.c_str());
    cout << "Runtime evaluated name length = " << runtimeLength << endl;

    return 0;
}
