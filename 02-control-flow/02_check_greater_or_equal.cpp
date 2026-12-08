// if / else if / else: handles the case where both numbers are equal.
#include <iostream>

int main() {
    int a = 5, b = 5;
    if (a > b)
        std::cout << a << " is greater\n";
    else if (a == b)
        std::cout << "Both are equal\n";
    else
        std::cout << b << " is greater\n";
    return 0;
}
