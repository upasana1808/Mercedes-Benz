#include <iostream>
#include <string> 
class A{ };

class b{};

void method1(int a, int b){
    std::cout<<"Method1 called"<<std::endl;
}

struct date
{
    int day;
    int month;
    int year;
};

int main() {
    method1(10,20);
    date today;
    today.day=5;    
    std::cout<<"Today is day : "<<today.day<<std::endl;
}