// Check whether a number is divisible by 2 (even or odd).
#include <iostream>

int main() {
    int a = 5;
    if (a % 2 == 0)
        std::cout << a << " is divisible by 2\n";
    else
        std::cout << a << " is not divisible by 2\n";
    return 0;
}
