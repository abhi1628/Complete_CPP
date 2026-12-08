// Declaring, defining and calling functions.
#include <iostream>

// A declaration (prototype) tells the compiler the signature;
// the definition can then appear later in the file.
int square(int x);
void greet();

int main() {
    greet();
    std::cout << "square(7) = " << square(7) << '\n';
    return 0;
}

int square(int x) {
    return x * x;
}

void greet() {
    std::cout << "Hello from a void function\n";
}
