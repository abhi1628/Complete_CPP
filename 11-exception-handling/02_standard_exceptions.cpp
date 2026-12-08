// The standard library throws types derived from std::exception. Catch more
// specific types first; a catch for a base class also matches its subclasses.
// catch (...) matches anything.
#include <iostream>
#include <new>
#include <stdexcept>
#include <string>
#include <vector>

void trigger(int which) {
    std::vector<int> v(3);
    switch (which) {
        case 0: v.at(10) = 1; break;                       // std::out_of_range
        case 1: std::stoi("not a number"); break;          // std::invalid_argument
        case 2: throw std::logic_error("broken precondition");
        case 3: throw "a C string";                        // not a std::exception
        default: break;
    }
}

int main() {
    for (int i = 0; i < 4; ++i) {
        try {
            trigger(i);
        } catch (const std::out_of_range& e) {
            std::cout << "out_of_range:     " << e.what() << '\n';
        } catch (const std::invalid_argument& e) {
            std::cout << "invalid_argument: " << e.what() << '\n';
        } catch (const std::exception& e) {
            std::cout << "std::exception:   " << e.what() << '\n';
        } catch (...) {
            std::cout << "unknown exception\n";
        }
    }
    return 0;
}
