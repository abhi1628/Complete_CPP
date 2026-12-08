// Hierarchical inheritance: several classes derive from the same base.
#include <iostream>

class Shape {
protected:
    double a_, b_;

public:
    Shape(double a, double b) : a_(a), b_(b) {}
};

class Rectangle : public Shape {
public:
    using Shape::Shape;   // inherit Shape's constructor
    double area() const { return a_ * b_; }
};

class Triangle : public Shape {
public:
    using Shape::Shape;
    double area() const { return 0.5 * a_ * b_; }
};

int main() {
    Rectangle r(4, 5);
    Triangle t(4, 5);
    std::cout << "rectangle area = " << r.area() << '\n';
    std::cout << "triangle area  = " << t.area() << '\n';
    return 0;
}
