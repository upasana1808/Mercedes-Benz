#include <iostream>
using namespace std;

int& getValue(int arr[], int index) {
    return arr[index]; // returns a reference
}

int main() {
    int numbers[3] = {10, 20, 30};

    getValue(numbers, 1) = 100; // modify element 1 directly

    cout << "Updated array: ";
    for (int i : numbers)
        cout << i << " ";
    cout << endl;
    return 0;
}/**
Explanation:

getValue() returns a reference to an array element.

Assigning to that reference changes the original element.
*/
