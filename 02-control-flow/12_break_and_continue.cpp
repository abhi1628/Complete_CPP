// break leaves the loop; continue skips to the next iteration.
#include <iostream>

int main() {
    std::cout << "Odd numbers below 10: ";
    for (int i = 0; i < 10; ++i) {
        if (i % 2 == 0)
            continue;
        std::cout << i << ' ';
    }

    std::cout << "\nFirst multiple of 7 above 50: ";
    for (int i = 51;; ++i) {
        if (i % 7 == 0) {
            std::cout << i << '\n';
            break;
        }
    }
    return 0;
}
