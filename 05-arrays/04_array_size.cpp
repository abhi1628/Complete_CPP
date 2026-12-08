// Three ways to find the number of elements in a built-in array.
#include <iostream>
#include <iterator>

int main() {
    int a[] = {95, 85, 75, 100, 88};

    // 1. Total bytes divided by bytes per element.
    auto s1 = sizeof(a) / sizeof(a[0]);

    // 2. Pointer arithmetic: &a is a pointer to the whole array, so &a + 1
    //    points just past it. Dereferencing gives an int* to that position.
    auto s2 = *(&a + 1) - a;

    // 3. std::size (C++17), the clearest option.
    auto s3 = std::size(a);

    std::cout << "Size using sizeof:            " << s1 << '\n';
    std::cout << "Size using pointer arithmetic: " << s2 << '\n';
    std::cout << "Size using std::size:          " << s3 << '\n';
    return 0;
}
