// << and >> must be free functions because the left operand is a stream.
// Declaring them friend gives them access to private members.
#include <iostream>
#include <sstream>

class Point {
    int x_ = 0, y_ = 0;

public:
    Point() = default;
    Point(int x, int y) : x_(x), y_(y) {}

    friend std::ostream& operator<<(std::ostream& os, const Point& p);
    friend std::istream& operator>>(std::istream& is, Point& p);
};

// Return the stream so calls can be chained: std::cout << a << b;
std::ostream& operator<<(std::ostream& os, const Point& p) {
    return os << '(' << p.x_ << ", " << p.y_ << ')';
}

std::istream& operator>>(std::istream& is, Point& p) {
    return is >> p.x_ >> p.y_;
}

int main() {
    Point a(3, 4), b;
    std::istringstream input("10 -2");   // stands in for std::cin
    input >> b;
    std::cout << "a = " << a << ", b = " << b << '\n';
    return 0;
}
