// arr[i] is defined as *(arr + i), so array indexing and pointer arithmetic
// are the same operation. The difference: an array name cannot be reassigned,
// and sizeof(arr) gives the whole array while sizeof(ptr) gives a pointer.
#include <iostream>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int* ptr = arr;   // decays to &arr[0]

    for (int i = 0; i < 5; ++i)
        std::cout << arr[i] << ' ' << *(arr + i) << ' ' << ptr[i] << ' ' << *(ptr + i) << '\n';

    std::cout << "sizeof(arr) = " << sizeof(arr) << ", sizeof(ptr) = " << sizeof(ptr) << '\n';

    // A pointer to a whole array is a different type from a pointer to an element.
    int (*whole)[5] = &arr;
    std::cout << "(*whole)[2] = " << (*whole)[2] << '\n';

    const char* names[] = {"red", "green", "blue"};   // array of pointers
    for (const char* n : names)
        std::cout << n << ' ';
    std::cout << '\n';
    return 0;
}
