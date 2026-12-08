// A reference is another name for an existing object.
// Unlike a pointer it must be initialised, cannot be null, and cannot be
// reseated to refer to something else.
#include <iostream>
#include <vector>

int& larger(int& a, int& b) {    // returning a reference lets the caller modify the result
    return (a > b) ? a : b;
}

int main() {
    int x = 10;
    int& ref = x;
    ref += 5;
    std::cout << "x = " << x << ", ref = " << ref << ", same address: " << std::boolalpha
              << (&x == &ref) << '\n';

    int y = 99;
    ref = y;   // assigns 99 to x; does not make ref refer to y
    std::cout << "after ref = y: x = " << x << '\n';

    int a = 3, b = 7;
    larger(a, b) = 0;
    std::cout << "a = " << a << ", b = " << b << '\n';

    // Modifying elements in a range-for needs a reference.
    std::vector<int> v = {1, 2, 3};
    for (int& e : v)
        e *= 10;
    for (const int& e : v)
        std::cout << e << ' ';
    std::cout << '\n';

    const int& temp_ref = 5 + 5;   // const references can bind to temporaries
    std::cout << "temp_ref = " << temp_ref << '\n';
    return 0;
}
