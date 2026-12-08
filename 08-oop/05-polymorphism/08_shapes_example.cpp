// A complete example of run-time polymorphism: code written against the
// Shape interface works for every shape, including ones added later.
#include <cmath>
#include <iostream>
#include <memory>
#include <string>
#include <vector>

constexpr double kPi = 3.14159265358979323846;   // M_PI is not standard C++

class Shape {
public:
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
    virtual std::string name() const = 0;
    virtual ~Shape() = default;
};

class Circle : public Shape {
    double r_;

public:
    explicit Circle(double r) : r_(r) {}
    double area() const override { return kPi * r_ * r_; }
    double perimeter() const override { return 2 * kPi * r_; }
    std::string name() const override { return "Circle"; }
};

class Rectangle : public Shape {
    double w_, h_;

public:
    Rectangle(double w, double h) : w_(w), h_(h) {}
    double area() const override { return w_ * h_; }
    double perimeter() const override { return 2 * (w_ + h_); }
    std::string name() const override { return "Rectangle"; }
};

class Square : public Rectangle {
public:
    explicit Square(double s) : Rectangle(s, s) {}
    std::string name() const override { return "Square"; }
};

class Triangle : public Shape {
    double a_, b_, c_;

public:
    Triangle(double a, double b, double c) : a_(a), b_(b), c_(c) {}
    double area() const override {   // Heron's formula
        double s = perimeter() / 2;
        return std::sqrt(s * (s - a_) * (s - b_) * (s - c_));
    }
    double perimeter() const override { return a_ + b_ + c_; }
    std::string name() const override { return "Triangle"; }
};

int main() {
    std::vector<std::unique_ptr<Shape>> shapes;
    shapes.push_back(std::make_unique<Circle>(1.5));
    shapes.push_back(std::make_unique<Rectangle>(3, 4));
    shapes.push_back(std::make_unique<Square>(2));
    shapes.push_back(std::make_unique<Triangle>(3, 4, 5));

    double total = 0;
    for (const auto& s : shapes) {
        std::cout << s->name() << ": area " << s->area() << ", perimeter " << s->perimeter() << '\n';
        total += s->area();
    }
    std::cout << "total area: " << total << '\n';
    return 0;
}
