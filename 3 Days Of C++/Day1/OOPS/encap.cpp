#include <iostream>
#include <string>

class student {
private:
    std::string name;
    int age;
    std::string grade;
public:
    
    void setGrade(std::string g) {
        if(g.length() != 4) {
            std::cout << "ERROR: Grade must be exactly 4 characters long!" << std::endl;
            return;
        }
        grade = g;
    }
};

int main() {
    student s1;
    //s1.grade="1234";
    return 0;
}