// Call by value: the function receives copies, so the caller's
// variables are not changed.
#include <iostream>

void swap_values(int x, int y) {
    int temp = x;
    x = y;
    y = temp;
    std::cout << "Inside function: x = " << x << ", y = " << y << '\n';
}

int main() {
    int x = 500, y = 100;
    swap_values(x, y);
    std::cout << "Value of x is: " << x << '\n';
    std::cout << "Value of y is: " << y << '\n';
    return 0;
}
