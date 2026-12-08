// Passing objects to functions and returning them.
//   by value           copies the object
//   by reference       works on the caller's object
//   by const reference no copy and no modification
#include <iostream>

class Distance {
public:
    int feet = 0;
    int inches = 0;

    void normalise() {
        feet += inches / 12;
        inches %= 12;
    }
};

Distance add(const Distance& a, const Distance& b) {   // returns a new object
    Distance sum;
    sum.feet = a.feet + b.feet;
    sum.inches = a.inches + b.inches;
    sum.normalise();
    return sum;
}

void reset(Distance& d) {
    d.feet = 0;
    d.inches = 0;
}

void try_reset(Distance d) {   // only the local copy is reset
    d.feet = 0;
    std::cout << "inside try_reset, copy.feet = " << d.feet << '\n';
}

int main() {
    Distance d1{5, 9}, d2{3, 7};
    Distance total = add(d1, d2);
    std::cout << "total = " << total.feet << "' " << total.inches << "\"\n";

    try_reset(d1);
    std::cout << "after try_reset, d1.feet = " << d1.feet << '\n';
    reset(d1);
    std::cout << "after reset, d1.feet = " << d1.feet << '\n';
    return 0;
}
