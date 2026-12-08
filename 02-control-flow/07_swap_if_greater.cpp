// Swap two numbers only if the first is greater than the second.
#include <iostream>
#include <utility>

int main() {
    int a = 16, b = 8;
    std::cout << "The original values are a = " << a << " and b = " << b << '\n';

    if (a > b) {
        std::swap(a, b);
        std::cout << "The swapped values are a = " << a << " and b = " << b << '\n';
    } else {
        std::cout << "No swap needed: a = " << a << " and b = " << b << '\n';
    }
    return 0;
}
