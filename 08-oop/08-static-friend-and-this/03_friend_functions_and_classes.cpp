// A friend function or class can access private and protected members.
// Friendship is granted by the class, is not inherited, and is not mutual.
// Use it sparingly: typical cases are operators and tightly coupled helpers.
#include <iostream>

class Box;   // forward declaration

class Inspector {
public:
    void inspect(const Box& b) const;
};

class Box {
    double width_;
    double height_;

public:
    Box(double w, double h) : width_(w), height_(h) {}

    friend double area(const Box& b);   // friend function
    friend class Inspector;             // every member of Inspector is a friend
};

double area(const Box& b) {
    return b.width_ * b.height_;        // allowed because area is a friend
}

void Inspector::inspect(const Box& b) const {
    std::cout << "width " << b.width_ << ", height " << b.height_ << '\n';
}

int main() {
    Box b(3, 4.5);
    std::cout << "area = " << area(b) << '\n';
    Inspector().inspect(b);
    return 0;
}
