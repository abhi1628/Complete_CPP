// LCM by counting up from the larger number until both divide it.
// Simple, but slow for large co-prime inputs; 07_gcd.cpp shows the fast way.
#include <iostream>

int main() {
    int a = 0, b = 0;
    std::cout << "Enter 1st no.: ";
    std::cin >> a;
    std::cout << "Enter 2nd no.: ";
    std::cin >> b;

    if (a <= 0 || b <= 0) {
        std::cout << "Both numbers must be positive\n";
        return 1;
    }
    int candidate = (a > b) ? a : b;
    while (candidate % a != 0 || candidate % b != 0)
        ++candidate;
    std::cout << "The LCM is " << candidate << '\n';
    return 0;
}
