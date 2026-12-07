#include <iostream>

using namespace std;

void swap_values(int* ptr1, int* ptr2);
void reverse_array(int* arr, int size);
std::string reverse_string(const std::string &str);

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

    int arr[] = {1, 2, 3, 4, 5, 6};
    constexpr int size = std::size(arr);

    reverse_array(arr, size);

    for (int i {0}; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    const std::string name{"Hola buenas tardes"};
    std::cout << reverse_string(name) << std::endl;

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

void reverse_array(int* arr, int size) {
    int i {0};
    const int base {(size % 2 == 0 ? size / 2 : (size + 1) / 2)};
    bool carry_on {true};

    while (carry_on) {
        const int temp {arr[i]};
        arr[i] = arr[size - 1];
        arr[size - 1] = temp;

        i++; size--;
        carry_on = i != base && size != base;
    }
}

std::string reverse_string(const std::string &str) {
    std::string reversed;

    reversed = str; // Here we DO NOT MUTE the original string
    char* start = &reversed[0];
    char* end = &reversed[reversed.length() - 1];

    while (start < end) {
        const char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }

    return reversed;
}