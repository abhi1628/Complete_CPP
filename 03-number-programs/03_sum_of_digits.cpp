// Sum of digits by peeling off the last digit with % 10 and dropping it with / 10.
#include <iostream>

int main() {
    int n = 0, sum = 0;
    std::cout << "Enter a number: ";
    std::cin >> n;

    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    std::cout << "The sum of digits is " << sum << '\n';
    return 0;
}
