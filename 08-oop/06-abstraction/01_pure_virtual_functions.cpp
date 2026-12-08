// A pure virtual function (= 0) has no implementation in the base class.
// A class with at least one is abstract: it cannot be instantiated, and every
// concrete derived class must implement the pure virtual functions.
#include <iostream>

class Shape {
public:
    virtual double area() const = 0;
    virtual ~Shape() = default;

    // Abstract classes can still have ordinary members that use the pure ones.
    void describe() const { std::cout << "area = " << area() << '\n'; }
};

class Square : public Shape {
    double side_;

public:
    explicit Square(double s) : side_(s) {}
    double area() const override { return side_ * side_; }
};

int main() {
    // Shape s;   // error: cannot declare a variable of abstract type 'Shape'
    Square sq(4);
    sq.describe();

    const Shape& ref = sq;   // references and pointers to the abstract type are fine
    std::cout << "through base reference: " << ref.area() << '\n';
    return 0;
}
