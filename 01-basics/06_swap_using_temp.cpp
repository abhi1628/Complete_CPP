// Swap two numbers using a third (temporary) variable.
#include <iostream>

int main() {
    int a = 5, b = 6;
    std::cout << "The original values are a = " << a << " and b = " << b << '\n';

    int temp = a;
    a = b;
    b = temp;

    std::cout << "The swapped values are a = " << a << " and b = " << b << '\n';
    return 0;
}
