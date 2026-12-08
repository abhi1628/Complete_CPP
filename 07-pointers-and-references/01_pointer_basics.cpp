// A pointer stores the address of another object.
//   &x   address-of: gives the address of x
//   *p   dereference: the object p points to
#include <iostream>

int main() {
    int x = 10;
    int* p = &x;

    std::cout << "x  = " << x << '\n';
    std::cout << "&x = " << &x << '\n';
    std::cout << "p  = " << p << "  (same address)\n";
    std::cout << "*p = " << *p << '\n';

    *p = 25;   // writes through the pointer
    std::cout << "after *p = 25, x = " << x << '\n';

    int* nothing = nullptr;   // points to no object; never dereference it
    if (nothing == nullptr)
        std::cout << "nothing is a null pointer\n";

    std::cout << "sizeof(int*) = " << sizeof(p) << ", sizeof(double*) = " << sizeof(double*) << '\n';
    return 0;
}
