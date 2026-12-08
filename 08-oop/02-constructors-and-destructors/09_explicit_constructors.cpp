// A single-argument constructor doubles as an implicit conversion.
// Marking it explicit stops surprising conversions like Meters m = 5;
#include <iostream>

class Meters {
    double value_;

public:
    explicit Meters(double v) : value_(v) {}
    double value() const { return value_; }
};

class Celsius {
    double degrees_;

public:
    Celsius(double d) : degrees_(d) {}   // not explicit: allows implicit conversion
    double degrees() const { return degrees_; }
};

void print_length(Meters m) { std::cout << m.value() << " m\n"; }
void print_temp(Celsius c) { std::cout << c.degrees() << " C\n"; }

int main() {
    print_length(Meters(3.5));
    // print_length(3.5);   // error: no implicit conversion to Meters
    print_temp(21.5);       // compiles: 21.5 is silently converted to Celsius
    return 0;
}
