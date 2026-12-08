// Implement += as a member that modifies *this, then write + as a free
// function in terms of it. This keeps the arithmetic in one place.
#include <iostream>

class Money {
    long paise_;

public:
    explicit Money(long rupees = 0, long paise = 0) : paise_(rupees * 100 + paise) {}

    Money& operator+=(const Money& other) {
        paise_ += other.paise_;
        return *this;
    }
    Money& operator-=(const Money& other) {
        paise_ -= other.paise_;
        return *this;
    }
    Money& operator*=(int k) {
        paise_ *= k;
        return *this;
    }

    friend std::ostream& operator<<(std::ostream& os, const Money& m) {
        long abs = m.paise_ < 0 ? -m.paise_ : m.paise_;
        return os << (m.paise_ < 0 ? "-" : "") << "Rs " << abs / 100 << '.' << (abs % 100 < 10 ? "0" : "")
                  << abs % 100;
    }
};

Money operator+(Money a, const Money& b) { return a += b; }   // a is a copy
Money operator-(Money a, const Money& b) { return a -= b; }
Money operator*(Money a, int k) { return a *= k; }

int main() {
    Money price(249, 50), shipping(40);
    Money total = price * 2 + shipping;
    std::cout << "total: " << total << '\n';

    total -= Money(100);
    std::cout << "after discount: " << total << '\n';
    std::cout << "refund: " << Money(0) - Money(12, 5) << '\n';
    return 0;
}
