// A complete value type that brings the operator overloading rules together:
// arithmetic, compound assignment, comparison, unary minus, stream output,
// and an explicit conversion to double.
#include <iostream>
#include <numeric>
#include <stdexcept>

class Fraction {
    long n_, d_;

    void reduce() {
        if (d_ == 0)
            throw std::invalid_argument("zero denominator");
        if (d_ < 0) {
            n_ = -n_;
            d_ = -d_;
        }
        long g = std::gcd(n_, d_);
        n_ /= g;
        d_ /= g;
    }

public:
    Fraction(long n = 0, long d = 1) : n_(n), d_(d) { reduce(); }

    Fraction& operator+=(const Fraction& o) {
        n_ = n_ * o.d_ + o.n_ * d_;
        d_ *= o.d_;
        reduce();
        return *this;
    }
    Fraction& operator-=(const Fraction& o) { return *this += -o; }
    Fraction& operator*=(const Fraction& o) {
        n_ *= o.n_;
        d_ *= o.d_;
        reduce();
        return *this;
    }
    Fraction& operator/=(const Fraction& o) {
        n_ *= o.d_;
        d_ *= o.n_;
        reduce();
        return *this;
    }

    Fraction operator-() const { return Fraction(-n_, d_); }

    explicit operator double() const { return static_cast<double>(n_) / d_; }

    friend bool operator==(const Fraction& a, const Fraction& b) { return a.n_ == b.n_ && a.d_ == b.d_; }
    friend bool operator<(const Fraction& a, const Fraction& b) { return a.n_ * b.d_ < b.n_ * a.d_; }

    friend std::ostream& operator<<(std::ostream& os, const Fraction& f) {
        os << f.n_;
        if (f.d_ != 1)
            os << '/' << f.d_;
        return os;
    }
};

// Free functions so that 1 + Fraction(1, 2) also works.
Fraction operator+(Fraction a, const Fraction& b) { return a += b; }
Fraction operator-(Fraction a, const Fraction& b) { return a -= b; }
Fraction operator*(Fraction a, const Fraction& b) { return a *= b; }
Fraction operator/(Fraction a, const Fraction& b) { return a /= b; }

int main() {
    Fraction half(1, 2), third(1, 3);
    std::cout << half << " + " << third << " = " << half + third << '\n';
    std::cout << half << " - " << third << " = " << half - third << '\n';
    std::cout << half << " * " << third << " = " << half * third << '\n';
    std::cout << half << " / " << third << " = " << half / third << '\n';
    std::cout << "1 + " << half << " = " << 1 + half << '\n';
    std::cout << std::boolalpha << third << " < " << half << " : " << (third < half) << '\n';
    std::cout << "2/4 == 1/2 : " << (Fraction(2, 4) == half) << '\n';
    std::cout << "as double: " << static_cast<double>(third) << '\n';
    return 0;
}
