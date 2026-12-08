// Overloading: several functions share a name but differ in parameter types
// or count. The compiler picks one at compile time (static polymorphism).
#include <iostream>
#include <string>

int add(int a, int b) { return a + b; }
double add(double a, double b) { return a + b; }
int add(int a, int b, int c) { return a + b + c; }
std::string add(const std::string& a, const std::string& b) { return a + b; }

int main() {
    std::cout << add(2, 3) << '\n';
    std::cout << add(2.5, 3.1) << '\n';
    std::cout << add(1, 2, 3) << '\n';
    std::cout << add(std::string("con"), std::string("cat")) << '\n';
    // Return type alone cannot distinguish overloads.
    return 0;
}
