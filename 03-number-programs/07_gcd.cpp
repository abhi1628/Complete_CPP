// Euclid's algorithm: gcd(a, b) = gcd(b, a % b), and gcd(a, 0) = a.
// Once the GCD is known, lcm(a, b) = a / gcd(a, b) * b.
#include <iostream>
#include <numeric>

int gcd_iterative(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int gcd_recursive(int a, int b) {
    return b == 0 ? a : gcd_recursive(b, a % b);
}

int main() {
    int a = 84, b = 36;
    std::cout << "gcd(" << a << ", " << b << ") iterative = " << gcd_iterative(a, b) << '\n';
    std::cout << "gcd(" << a << ", " << b << ") recursive = " << gcd_recursive(a, b) << '\n';
    std::cout << "std::gcd = " << std::gcd(a, b) << ", std::lcm = " << std::lcm(a, b) << '\n';
    std::cout << "lcm via gcd = " << a / gcd_iterative(a, b) * b << '\n';
    return 0;
}
