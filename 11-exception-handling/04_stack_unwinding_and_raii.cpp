// When an exception leaves a scope, destructors of local objects run on the
// way out (stack unwinding). Resources owned by objects (RAII) are therefore
// released automatically, while raw new/delete pairs would leak.
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>
#include <utility>

class Guard {
    std::string name_;

public:
    explicit Guard(std::string n) : name_(std::move(n)) { std::cout << "  open " << name_ << '\n'; }
    ~Guard() { std::cout << "  close " << name_ << '\n'; }
};

void level3() {
    Guard g("level3 file");
    throw std::runtime_error("disk error in level3");
}

void level2() {
    Guard g("level2 lock");
    auto buffer = std::make_unique<int[]>(1024);   // freed during unwinding
    level3();
    std::cout << "  never printed\n";
}

void rethrow_after_logging() {
    try {
        level2();
    } catch (const std::exception& e) {
        std::cout << "  logged: " << e.what() << '\n';
        throw;   // rethrow the same exception to the caller
    }
}

int main() {
    try {
        rethrow_after_logging();
    } catch (const std::exception& e) {
        std::cout << "main caught: " << e.what() << '\n';
    }
    return 0;
}
