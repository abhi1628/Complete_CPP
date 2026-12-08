// Reverse the digits of a number: 1234 -> 4321.
#include <iostream>

int main() {
    int n = 0, rev = 0;
    std::cout << "Enter a number: ";
    std::cin >> n;

    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    std::cout << "The reverse is " << rev << '\n';
    return 0;
}
