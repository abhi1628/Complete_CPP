// Iterative factorial. unsigned long long holds results up to 20!.
#include <iostream>

int main() {
    int n = 0;
    std::cout << "Enter a number: ";
    std::cin >> n;

    if (n < 0 || n > 20) {
        std::cout << "Enter a value between 0 and 20\n";
        return 1;
    }
    unsigned long long fact = 1;
    for (int i = 2; i <= n; ++i)
        fact *= i;
    std::cout << n << "! = " << fact << '\n';
    return 0;
}
