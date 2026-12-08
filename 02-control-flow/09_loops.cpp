// for, while, do-while and range-based for.
#include <iostream>

int main() {
    std::cout << "for:        ";
    for (int i = 1; i <= 5; ++i)
        std::cout << i << ' ';

    std::cout << "\nwhile:      ";
    int n = 5;
    while (n > 0) {
        std::cout << n << ' ';
        --n;
    }

    // do-while runs the body at least once, even though the condition is false.
    std::cout << "\ndo-while:   ";
    int k = 100;
    do {
        std::cout << k << ' ';
        ++k;
    } while (k < 100);

    std::cout << "\nrange-for:  ";
    int primes[] = {2, 3, 5, 7, 11};
    for (int p : primes)
        std::cout << p << ' ';
    std::cout << '\n';
    return 0;
}
