// Declaring an array, assigning elements by index and printing them.
#include <iostream>

int main() {
    int a[5];
    a[0] = 2;
    a[1] = -5;
    a[2] = 10;
    a[4] = 9;
    a[3] = a[4];   // every element must be assigned before it is read

    // The array name decays to a pointer to its first element.
    std::cout << "The array address is: " << a << '\n';
    std::cout << "The array is: ";
    int size = sizeof(a) / sizeof(a[0]);
    for (int i = 0; i < size; ++i)
        std::cout << a[i] << ' ';
    std::cout << "\nThe size is: " << size << '\n';
    return 0;
}
