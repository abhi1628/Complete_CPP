// The ternary (conditional) operator: condition ? value_if_true : value_if_false
#include <iostream>

int main() {
    int a = 0, b = 0;
    std::cout << "Enter 1st no.: ";
    std::cin >> a;
    std::cout << "Enter 2nd no.: ";
    std::cin >> b;

    int greater = (a > b) ? a : b;
    std::cout << "The greater number is " << greater << '\n';
    return 0;
}
