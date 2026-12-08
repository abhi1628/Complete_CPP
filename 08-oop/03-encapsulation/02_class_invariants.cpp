// An invariant is a condition that is true for every object of the class at
// all times. The constructor establishes it and every public member function
// preserves it. Here: the denominator is positive and the fraction is reduced.
#include <iostream>
#include <numeric>
#include <stdexcept>

class Fraction {
    long num_ = 0;
    long den_ = 1;

    void normalise() {
        if (den_ == 0)
            throw std::invalid_argument("denominator cannot be zero");
        if (den_ < 0) {
            num_ = -num_;
            den_ = -den_;
        }
        long g = std::gcd(num_, den_);
        if (g > 1) {
            num_ /= g;
            den_ /= g;
        }
    }

public:
    Fraction(long n, long d) : num_(n), den_(d) { normalise(); }

    long numerator() const { return num_; }
    long denominator() const { return den_; }

    void multiply_by(const Fraction& other) {
        num_ *= other.num_;
        den_ *= other.den_;
        normalise();
    }
};

int main() {
    Fraction f(6, -8);
    std::cout << f.numerator() << '/' << f.denominator() << '\n';   // -3/4
    f.multiply_by(Fraction(2, 3));
    std::cout << f.numerator() << '/' << f.denominator() << '\n';   // -1/2

    try {
        Fraction bad(1, 0);
    } catch (const std::invalid_argument& e) {
        std::cout << "error: " << e.what() << '\n';
    }
    return 0;
}
