#include <iostream>

using namespace std;

void swap_values(int* ptr1, int* ptr2) {
    const int temp {*ptr1};

    *ptr1 = *ptr2;
    *ptr2 = temp;
}

int main() {
    int a {5};
    int b {10};

    int* ptrA = &a;
    int* ptrB = &b;

    swap_values(ptrA, ptrB);

    cout << "a: " << a << ",  b: " << b << endl;

    return 0;
}