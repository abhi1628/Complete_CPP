// The copy constructor creates a new object from an existing one.
// It is called when an object is initialised from another, passed by value,
// or returned by value (though the compiler often elides that last copy).
#include <iostream>
#include <string>

class Point {
public:
    int x, y;

    Point(int x_, int y_) : x(x_), y(y_) {}

    Point(const Point& other) : x(other.x), y(other.y) {
        std::cout << "  copy constructor (" << x << ", " << y << ")\n";
    }
};

void show(Point p) {   // pass by value makes a copy
    std::cout << "  show: " << p.x << ", " << p.y << '\n';
}

int main() {
    Point a(1, 2);
    std::cout << "Point b = a;\n";
    Point b = a;
    std::cout << "Point c(a);\n";
    Point c(a);
    std::cout << "show(a);\n";
    show(a);
    b.x = 99;
    std::cout << "a.x = " << a.x << ", b.x = " << b.x << ", c.x = " << c.x << '\n';
    return 0;
}
