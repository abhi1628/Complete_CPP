// An Armstrong number equals the sum of its digits each raised to the number
// of digits: 153 = 1^3 + 5^3 + 3^3.
#include <iostream>

int power(int base, int exp) {
    int result = 1;
    while (exp-- > 0)
        result *= base;
    return result;
}

bool is_armstrong(int n) {
    int digits = 0;
    for (int t = n; t > 0; t /= 10)
        ++digits;
    int sum = 0;
    for (int t = n; t > 0; t /= 10)
        sum += power(t % 10, digits);
    return sum == n;
}

int main() {
    std::cout << "Armstrong numbers below 10000: ";
    for (int i = 1; i < 10000; ++i)
        if (is_armstrong(i))
            std::cout << i << ' ';
    std::cout << '\n';
    return 0;
}
