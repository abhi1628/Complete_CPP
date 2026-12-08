// A function pointer stores the address of a function, so behaviour can be
// chosen at run time or passed to another function as a callback.
#include <functional>
#include <iostream>

int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }

int apply(int (*op)(int, int), int x, int y) {
    return op(x, y);
}

int main() {
    int (*op)(int, int) = add;
    std::cout << "op(6, 3) = " << op(6, 3) << '\n';

    using BinaryOp = int (*)(int, int);   // a type alias makes this readable
    BinaryOp table[] = {add, subtract, multiply};
    const char* names[] = {"add", "subtract", "multiply"};
    for (int i = 0; i < 3; ++i)
        std::cout << names[i] << ": " << apply(table[i], 6, 3) << '\n';

    // std::function can hold function pointers, lambdas and other callables.
    std::function<int(int, int)> f = [](int a, int b) { return a % b; };
    std::cout << "modulo via std::function: " << f(6, 4) << '\n';
    return 0;
}
