// Digital root: keep adding the digits until one digit is left
// (e.g. 9875 -> 29 -> 11 -> 2). For a positive number this equals n % 9,
// except that multiples of 9 give 9 instead of 0.
#include <iostream>

int main() {
    int n = 0;
    std::cout << "Enter a number: ";
    std::cin >> n;

    if (n == 0)
        std::cout << "The digital root is 0\n";
    else if (n % 9 == 0)
        std::cout << "The digital root is 9\n";
    else
        std::cout << "The digital root is " << n % 9 << '\n';
    return 0;
}
