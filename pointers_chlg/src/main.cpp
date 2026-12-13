#include <iostream>

int* array_allocation(const int arr1[], int length1, const int arr2[], int length2);
void print_array(const int* array, int length);

int main() {
    const int array1[] {1,2,3,4,5};
    const int array2[] {10, 20, 30};

    const int * const result = array_allocation(array1, 5, array2, 3);

    print_array(result, 15);

    delete [] result;
}

int* array_allocation(const int arr1[], const int length1, const int arr2[], const int length2) {
    /*
     *  Create a pointer to an integer, then add it as
     *  an array, living in the heap
     */
    int * const new_array { new int [length1 * length2] {} };

    int count {0};

    for (int i {0}; i < length1; i++) {
        for (int j {0}; j < length2; j++) {
            new_array[count] = arr1[i] * arr2[j];
            count++;
        }
    }

    return new_array;
}

void print_array(const int * const array, const int length) {
    std::cout << "[ ";
    for (int i {0}; i < length; i++) {
        std::cout << *(array + i) << " ";
    }

    std::cout << "]" << std::endl;
}