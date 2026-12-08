// A number is prime if no integer from 2 to sqrt(n) divides it.
#include <iostream>

bool is_prime(int n) {
    if (n < 2)
        return false;
    for (int d = 2; d * d <= n; ++d)
        if (n % d == 0)
            return false;
    return true;
}

int main() {
    std::cout << "Primes up to 50: ";
    for (int i = 1; i <= 50; ++i)
        if (is_prime(i))
            std::cout << i << ' ';
    std::cout << '\n';
    return 0;
}
