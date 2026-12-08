// noexcept declares that a function will not throw. If it does anyway,
// std::terminate is called. Move operations and destructors should be noexcept.
// The noexcept operator checks this at compile time.
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

int safe_add(int a, int b) noexcept { return a + b; }
int risky(int x) {
    if (x < 0)
        throw std::domain_error("negative input");
    return x;
}

class Widget {
    std::vector<int> data_;

public:
    // A function-try-block catches exceptions thrown from the member
    // initializer list. It must rethrow (it does so implicitly at the end).
    explicit Widget(int n) try : data_(static_cast<std::size_t>(risky(n))) {
        std::cout << "Widget of size " << data_.size() << " created\n";
    } catch (const std::exception& e) {
        std::cout << "constructor failed: " << e.what() << '\n';
    }
};

int main() {
    std::cout << std::boolalpha;
    std::cout << "safe_add is noexcept: " << noexcept(safe_add(1, 2)) << '\n';
    std::cout << "risky is noexcept:    " << noexcept(risky(1)) << '\n';

    Widget ok(3);
    try {
        Widget bad(-1);
    } catch (const std::domain_error&) {
        std::cout << "main: rethrown domain_error caught\n";
    }
    return 0;
}
