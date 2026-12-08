// Same digital root formula as 01, written with the ternary operator.
#include <iostream>

int main() {
    int n = 0;
    std::cout << "Enter a number: ";
    std::cin >> n;

    int root = (n == 0) ? 0 : (n % 9 == 0 ? 9 : n % 9);
    std::cout << "The digital root is " << root << '\n';
    return 0;
}
