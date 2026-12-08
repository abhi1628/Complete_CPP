// Encapsulation also means callers depend on what a class does, not how.
// This Temperature class stores Kelvin internally; callers only see Celsius
// and Fahrenheit, so the storage could change without affecting them.
#include <iostream>
#include <stdexcept>

class Temperature {
    double kelvin_ = 273.15;

    static constexpr double kAbsoluteZero = 0.0;

public:
    double celsius() const { return kelvin_ - 273.15; }
    double fahrenheit() const { return celsius() * 9.0 / 5.0 + 32.0; }

    void set_celsius(double c) {
        double k = c + 273.15;
        if (k < kAbsoluteZero)
            throw std::out_of_range("below absolute zero");
        kelvin_ = k;
    }

    void set_fahrenheit(double f) { set_celsius((f - 32.0) * 5.0 / 9.0); }
};

int main() {
    Temperature t;
    t.set_celsius(37);
    std::cout << t.celsius() << " C = " << t.fahrenheit() << " F\n";
    t.set_fahrenheit(212);
    std::cout << t.fahrenheit() << " F = " << t.celsius() << " C\n";
    try {
        t.set_celsius(-300);
    } catch (const std::out_of_range& e) {
        std::cout << "rejected: " << e.what() << '\n';
    }
    return 0;
}
