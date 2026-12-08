// Adding n to a pointer moves it by n elements, not n bytes.
#include <iostream>

int main() {
    double values[] = {1.5, 2.5, 3.5, 4.5};
    double* p = values;

    std::cout << "p     -> " << p << " value " << *p << '\n';
    std::cout << "p + 1 -> " << p + 1 << " value " << *(p + 1)
              << "  (" << sizeof(double) << " bytes further)\n";

    double* end = values + 4;           // one past the last element
    std::cout << "elements between p and end: " << (end - p) << '\n';

    std::cout << "walking with ++: ";
    for (double* it = values; it != end; ++it)
        std::cout << *it << ' ';
    std::cout << '\n';
    return 0;
}
