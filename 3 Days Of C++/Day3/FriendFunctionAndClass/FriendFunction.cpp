#include <iostream>
#include <string>
class A
{
private:
    int data;
public:
    A(int val) : data(val) {}
    // Declare friend function
    friend void showData(A& obj);
};
void showData(A& obj)
{
    std::cout << "Data: " << obj.data << std::endl;
}
int main()
{
    A obj(42);
    showData(obj); // Access private member through friend function
    return 0;
}