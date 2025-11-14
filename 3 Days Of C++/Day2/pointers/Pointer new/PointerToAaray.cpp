#include <iostream>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int* p = arr; // same as &arr[0]

    for (int i = 0; i < 5; i++) {
        cout << "Element " << i << ": " << *(p + i) << endl;
    }

    return 0;
}
/*
Explanation:
arr automatically converts to a pointer to its first element.
*(p + i) accesses the ith element (pointer arithmetic).
*/