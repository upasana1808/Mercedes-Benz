#include <iostream>
#include <string>

template <typename T1, typename T2>
class Pair {
public:
    T1 first;
    T2 second;
    //Pair(T1 f, T2 s) : first(f), second(s) {}
    void print() const {
        std::cout << "Pair: {" << first << ", " << second << "}" << std::endl;
    }
};

void testPair() {
    //Pair<int, std::string> settings(404, "Not Found");

    Pair<int, std::string> obj1;
    //settings.print();
    obj1.print();
     
}

int main() {
    std::cout << "--- Class Template Example 1 ---" << std::endl;
    testPair();    
    return 0;
}
//-------------------
template <typename T1, typename T2>
class Pair1 {
public:
    T1 first;
    
    //Pair(T1 f, T2 s) : first(f), second(s) {}

    void print() const {
        std::cout << "Pair: {" << first << ", " << second << "}" << std::endl;
    }
};

void testPair1() {
    //Pair<int, std::string> settings(404, "Not Found");

    Pair1<int,double> obj1;
    //settings.print();
    obj1.print();
     
}