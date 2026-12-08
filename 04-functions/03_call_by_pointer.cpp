// Call by address: pass pointers so the function can modify the caller's
// variables through them. (This was originally named call_by_reference; in
// C++ a reference parameter is a separate feature, shown in 04.)
#include <iostream>

void swap_values(int* x, int* y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int x = 500, y = 100;
    swap_values(&x, &y);
    std::cout << "Value of x is: " << x << '\n';
    std::cout << "Value of y is: " << y << '\n';
    return 0;
}
