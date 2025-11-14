#include <iostream>
#include <string_view>
using namespace std;

// consteval function: must be evaluated at compile time
consteval int validatePort(int port) {
    if (port < 1024 || port > 65535) {
        throw "Port number must be between 1024 and 65535!";
    }
    return port;
}

int main() {
    // ✅ Compile-time validation
    constexpr int port = validatePort(8080); // OK
    cout << "Valid compile-time port: " << port << endl;

    int dynamicPort;
    cout << "Enter a port number: ";
    cin >> dynamicPort;

    // ❌ Uncommenting below line causes a compilation error
    // int runtimePort = validatePort(dynamicPort);

    cout << "Dynamic port entered: " << dynamicPort << endl;
    return 0;
}
