// Interview question (Wipro): given a and b, print a x b, then decrease both
// by 1 and repeat while both are still positive.
//
// The original condition was (a and b) > 0, which compares a bool with 0 and
// keeps looping for negative numbers. Each value has to be checked separately.
#include <iostream>

int main() {
    int a = 0, b = 0;
    std::cout << "Enter 1st no.: ";
    std::cin >> a;
    std::cout << "Enter 2nd no.: ";
    std::cin >> b;

    while (a > 0 && b > 0) {
        std::cout << a << " x " << b << " = " << a * b << '\n';
        --a;
        --b;
    }
    return 0;
}
