// Convert a binary number (typed as digits, e.g. 1011) to decimal.
// The earlier version used pow(), which works on doubles; an integer place
// value avoids rounding issues.
#include <iostream>

int main() {
    long long binary = 0;
    std::cout << "Enter a binary number: ";
    std::cin >> binary;

    long long original = binary, decimal = 0, place = 1;
    while (binary > 0) {
        int bit = binary % 10;
        if (bit > 1) {
            std::cout << original << " is not a binary number\n";
            return 1;
        }
        decimal += bit * place;
        place *= 2;
        binary /= 10;
    }
    std::cout << "Decimal equivalent of " << original << " is " << decimal << '\n';
    return 0;
}
