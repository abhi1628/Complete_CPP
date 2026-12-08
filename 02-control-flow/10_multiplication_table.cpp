// Print the multiplication table of a number up to a chosen limit.
#include <iostream>

int main() {
    int number = 0, limit = 0;
    std::cout << "Enter a no.: ";
    std::cin >> number;
    std::cout << "Enter last no.: ";
    std::cin >> limit;

    for (int i = 1; i <= limit; ++i)
        std::cout << number << " x " << i << " = " << number * i << '\n';
    return 0;
}
