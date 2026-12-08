// Prefix ++x returns the updated object by reference.
// Postfix x++ takes a dummy int parameter and returns the old value by copy,
// which is why prefix is the cheaper habit for class types.
#include <iostream>

class Counter {
    int value_ = 0;

public:
    explicit Counter(int start) : value_(start) {}

    Counter& operator++() {        // prefix
        ++value_;
        return *this;
    }
    Counter operator++(int) {      // postfix
        Counter old = *this;
        ++value_;
        return old;
    }
    Counter& operator--() {
        --value_;
        return *this;
    }
    Counter operator--(int) {
        Counter old = *this;
        --value_;
        return old;
    }
    int value() const { return value_; }
};

int main() {
    Counter c(5);
    Counter a = ++c;   // c = 6, a = 6
    Counter b = c++;   // b = 6, c = 7
    std::cout << "a = " << a.value() << ", b = " << b.value() << ", c = " << c.value() << '\n';
    --c;
    c--;
    std::cout << "after two decrements, c = " << c.value() << '\n';
    return 0;
}
