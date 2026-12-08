// Operator overloading lets user-defined types use the usual operators.
// An operator can be a member function (left operand is *this) or a free
// function (both operands are parameters).
#include <iostream>

class Complex {
public:
    double re, im;

    Complex(double r = 0, double i = 0) : re(r), im(i) {}

    // Member: c1 + c2 calls c1.operator+(c2)
    Complex operator+(const Complex& other) const { return {re + other.re, im + other.im}; }
    Complex operator-(const Complex& other) const { return {re - other.re, im - other.im}; }
    Complex operator*(const Complex& o) const {
        return {re * o.re - im * o.im, re * o.im + im * o.re};
    }
    Complex operator-() const { return {-re, -im}; }   // unary minus

    void print() const { std::cout << re << (im < 0 ? " - " : " + ") << (im < 0 ? -im : im) << "i\n"; }
};

// Free function so that 2.0 * c works as well as c * 2.0.
Complex operator*(double k, const Complex& c) { return {k * c.re, k * c.im}; }

int main() {
    Complex a(3, 2), b(1, -4);
    (a + b).print();
    (a - b).print();
    (a * b).print();
    (-a).print();
    (2.0 * a).print();
    (a * 2.0).print();   // 2.0 converts to Complex(2, 0) through the constructor
    return 0;
}
