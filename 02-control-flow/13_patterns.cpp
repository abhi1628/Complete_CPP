// Nested loops: the outer loop controls rows, the inner loop controls columns.
#include <iostream>

int main() {
    const int rows = 4;

    std::cout << "Right triangle\n";
    for (int i = 1; i <= rows; ++i) {
        for (int j = 1; j <= i; ++j)
            std::cout << "* ";
        std::cout << '\n';
    }

    std::cout << "\nPyramid\n";
    for (int i = 1; i <= rows; ++i) {
        for (int s = 0; s < rows - i; ++s)
            std::cout << ' ';
        for (int j = 0; j < 2 * i - 1; ++j)
            std::cout << '*';
        std::cout << '\n';
    }

    std::cout << "\nNumber triangle\n";
    for (int i = 1; i <= rows; ++i) {
        for (int j = 1; j <= i; ++j)
            std::cout << j << ' ';
        std::cout << '\n';
    }
    return 0;
}
