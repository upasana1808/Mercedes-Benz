#include <iostream>
#include <string>

// The "Student" (the Original Variable/Object)
class Student {
public:
    std::string name;
    int enrollment_year;
    bool is_active;

    Student(std::string n, int year) : name(n), enrollment_year(year), is_active(true) {}

    void print_status() const {
        std::cout << name << " (Year " << enrollment_year << "): "
                  << (is_active ? "ACTIVE" : "INACTIVE") << std::endl;
    }
};

// 1. Function using a CONST Reference (Read-Only Verification)
// Analogy: Checking the ID card to verify identity, no changes allowed.
// (Fast and Safe)
void verify_enrollment(const Student& id_card_ref) {
    std::cout << "\n--- Enrollment Verification (const reference) ---\n";
    std::cout << "Verification successful for: " << id_card_ref.name << std::endl;

    // id_card_ref.enrollment_year = 2026; // ERROR! Compiler prevents this modification.
    // id_card_ref.is_active = false;      // ERROR!
}

// 2. Function using a Regular Reference (Modification/Update)
// Analogy: The Registrar's office uses the card to update the status in the central record.
// (Fast, but allows change)
void process_graduation(Student& student_record_ref) {
    std::cout << "\n--- Graduation Processing (regular reference) ---\n";
    std::cout << "Updating status for " << student_record_ref.name << "...\n";
    
    // Modification is allowed via the regular reference
    student_record_ref.is_active = false;
    std::cout << "Record updated: Student status is now INACTIVE.\n";
}


int main() {
    // Original Student Record
    Student alice("Alice Johnson", 2021);

    std::cout << "Initial Status:\n";
    alice.print_status();

    // 1. Use the 'ID Card' (const reference) for verification
    verify_enrollment(alice);
    
    // Status is unchanged after verification
    std::cout << "\nStatus after verification:\n";
    alice.print_status(); 

    // 2. Use the 'Student Record Access' (regular reference) for update
    process_graduation(alice); 

    // Status is changed after processing
    std::cout << "\nFinal Status:\n";
    alice.print_status();
    
    return 0;
}