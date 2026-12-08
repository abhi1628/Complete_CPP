// Call by reference: the parameter is an alias for the caller's variable.
// No & at the call site and no * inside the function, and it can never be null.
#include <iostream>
#include <string>

void swap_values(int& x, int& y) {
    int temp = x;
    x = y;
    y = temp;
}

// const reference: avoids copying a large object while promising not to modify it.
std::size_t count_spaces(const std::string& text) {
    std::size_t spaces = 0;
    for (char c : text)
        if (c == ' ')
            ++spaces;
    return spaces;
}

int main() {
    int x = 500, y = 100;
    swap_values(x, y);
    std::cout << "Value of x is: " << x << '\n';
    std::cout << "Value of y is: " << y << '\n';
    std::cout << "Spaces: " << count_spaces("passing strings by const reference") << '\n';
    return 0;
}
