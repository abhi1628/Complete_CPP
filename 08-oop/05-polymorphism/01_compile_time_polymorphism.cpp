// Compile-time (static) polymorphism: the compiler decides which function to
// call from the argument types. Function overloading, operator overloading
// and templates all work this way.
#include <iostream>
#include <string>

class Printer {
public:
    void print(int x) const { std::cout << "int: " << x << '\n'; }
    void print(double x) const { std::cout << "double: " << x << '\n'; }
    void print(const std::string& s) const { std::cout << "string: " << s << '\n'; }
    void print(int x, int times) const {
        for (int i = 0; i < times; ++i)
            std::cout << x << ' ';
        std::cout << '\n';
    }
};

template <typename T>
T twice(T value) { return value + value; }

int main() {
    Printer p;
    p.print(5);
    p.print(2.75);
    p.print(std::string("overloaded"));
    p.print(7, 3);

    std::cout << twice(21) << ' ' << twice(1.5) << ' ' << twice(std::string("ab")) << '\n';
    return 0;
}
