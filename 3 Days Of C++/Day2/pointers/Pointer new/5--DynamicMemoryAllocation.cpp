#include <iostream>
using namespace std;

int main() {
    int* p = new int;  // allocate single int on heap
    *p = 100;

    cout << "Value: " << *p << endl;

    delete p;  // free memory

    // Dynamic array
    int n = 3;
    int* arr = new int[n]{1, 2, 3};

    cout << "Array elements: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    delete[] arr; // free dynamic array
    return 0;
}
/*
Explanation:

new allocates memory dynamically.

delete and delete[] release memory.
*/