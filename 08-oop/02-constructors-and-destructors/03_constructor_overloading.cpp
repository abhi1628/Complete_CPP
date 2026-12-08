// A class can have several constructors with different parameter lists.
// = default asks the compiler for its own version of the default constructor.
#include <iostream>

class Box {
    double length_ = 1, width_ = 1, height_ = 1;

public:
    Box() = default;                                        // 1 x 1 x 1
    explicit Box(double side) : length_(side), width_(side), height_(side) {}
    Box(double l, double w, double h) : length_(l), width_(w), height_(h) {}

    double volume() const { return length_ * width_ * height_; }
};

int main() {
    Box unit;
    Box cube(3);
    Box crate(2, 3, 4);
    std::cout << "unit  " << unit.volume() << '\n';
    std::cout << "cube  " << cube.volume() << '\n';
    std::cout << "crate " << crate.volume() << '\n';
    return 0;
}
