// Variadic templates accept any number of arguments (a parameter pack).
// C++17 fold expressions apply an operator across the whole pack.
#include <iostream>
#include <string>

// Recursive style: handle the first argument, recurse on the rest.
void print_all() { std::cout << '\n'; }

template <typename First, typename... Rest>
void print_all(const First& first, const Rest&... rest) {
    std::cout << first << ' ';
    print_all(rest...);
}

// Fold expression style.
template <typename... Args>
auto sum(Args... args) {
    return (args + ...);
}

template <typename... Args>
bool all_positive(Args... args) {
    return ((args > 0) && ...);
}

template <typename... Args>
std::size_t count_args(Args...) {
    return sizeof...(Args);
}

int main() {
    print_all(1, 2.5, "three", std::string("four"), 'v');
    std::cout << "sum = " << sum(1, 2, 3, 4.5) << '\n';
    std::cout << std::boolalpha << "all_positive(3, 5, -1) = " << all_positive(3, 5, -1) << '\n';
    std::cout << "count_args = " << count_args(1, 'a', "b", 2.0) << '\n';
    return 0;
}
