#include <iostream>

// --- BASE CLASS ---
class Base {
public:
    int publicVar = 10;
protected:
    int protectedVar = 20;
private:
    int privateVar = 30; // Inaccessible to ALL derived classes
};


// --- 1. PUBLIC INHERITANCE ---
// publicVar remains public, protectedVar remains protected.
class DerivedPublic : public Base {
public:
    void internalAccess() {
        std::cout << "DerivedPublic (Internal):" << std::endl;
        std::cout << "  publicVar: " << publicVar << " (OK, public)" << std::endl;
        std::cout << "  protectedVar: " << protectedVar << " (OK, protected)" << std::endl;
        // ERROR: std::cout << privateVar; // Fails: Inaccessible
    }
};


// --- 2. PROTECTED INHERITANCE ---
// publicVar becomes protected, protectedVar remains protected.
class DerivedProtected : protected Base {
public:
    void internalAccess() {
        std::cout << "DerivedProtected (Internal):" << std::endl;
        std::cout << "  publicVar: " << publicVar << " (OK, now protected)" << std::endl;
        std::cout << "  protectedVar: " << protectedVar << " (OK, protected)" << std::endl;
    }
};


// --- 3. PRIVATE INHERITANCE ---
// publicVar becomes private, protectedVar becomes private.
class DerivedPrivate : private Base {
public:
    void internalAccess() {
        std::cout << "DerivedPrivate (Internal):" << std::endl;
        std::cout << "  publicVar: " << publicVar << " (OK, now private)" << std::endl;
        std::cout << "  protectedVar: " << protectedVar << " (OK, now private)" << std::endl;
    }
};


// --- MAIN TEST FUNCTION ---
int main() {
    std::cout << "--- TESTING EXTERNAL ACCESS (FROM MAIN) ---" << std::endl;
    
    // 1. PUBLIC INHERITANCE TEST
    DerivedPublic dp; 
    std::cout << "\n1. DerivedPublic (Public Var remains Public):" << std::endl;
    std::cout << "  Accessing dp.publicVar: " << dp.publicVar << " (SUCCESS)" << std::endl;
    // dp.protectedVar; // ERROR: Inaccessible (Protected)

    
    // 2. PROTECTED INHERITANCE TEST
    DerivedProtected dpro;
    std::cout << "\n2. DerivedProtected (Public Var becomes Protected):" << std::endl;
    // dpro.publicVar; // ERROR: Inaccessible (Now Protected)

    
    // 3. PRIVATE INHERITANCE TEST
    DerivedPrivate dpr;
    std::cout << "\n3. DerivedPrivate (Public Var becomes Private):" << std::endl;
    // dpr.publicVar; // ERROR: Inaccessible (Now Private)

    // Demonstrate Internal Access (which is always possible for inherited members)
    std::cout << "\n--- TESTING INTERNAL ACCESS (VIA MEMBER FUNCTION) ---" << std::endl;
    dp.internalAccess();
    dpro.internalAccess();
    dpr.internalAccess();

    return 0;
}