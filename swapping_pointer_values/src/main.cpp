#include <iostream>

using namespace std;

void swap_values(int* ptr1, int* ptr2);

int main() {
    int a {5};
    int b {10};

    int* ptrA = &a;
    int* ptrB = &b;

    cout << "Before " << endl;
    cout << "a: " << a << ",  b: " << b << endl;

    swap_values(ptrA, ptrB);

    cout << "After " << endl;
    cout << "a: " << a << ",  b: " << b << endl;

    return 0;
}

void swap_values(int* ptr1, int* ptr2) {
    /* You can also do this like:
        *ptr1 = *ptr1 + *ptr2;
        *ptr2 = *ptr1 - *ptr2;
        *ptr1 = *ptr1 - *ptr2;
    */
    const int temp {*ptr1};

    *ptr1 = *ptr2;
    *ptr2 = temp;
}