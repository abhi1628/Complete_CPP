// throw signals an error; control jumps to the nearest matching catch block.
// Code after the throw in the same try block does not run.
#include <iostream>
#include <stdexcept>

double divide(double a, double b) {
    if (b == 0)
        throw std::runtime_error("division by zero");
    return a / b;
}

int main() {
    try {
        double ok = divide(10, 4);
        std::cout << "10 / 4 = " << ok << '\n';
        double bad = divide(10, 0);   // throws, so the next line never runs
        std::cout << "10 / 0 = " << bad << '\n';
        std::cout << "this line is skipped\n";
    } catch (const std::runtime_error& e) {   // catch by const reference
        std::cout << "error: " << e.what() << '\n';
    }

    // Anything can be thrown, but standard exception types are the norm.
    try {
        throw 42;
    } catch (int code) {
        std::cout << "caught int " << code << '\n';
    }

    std::cout << "program continues normally\n";
    return 0;
}
