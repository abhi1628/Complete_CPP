// Member functions can be defined inside the class body or outside it using
// the scope resolution operator ClassName::function.
#include <iostream>

class Rectangle {
public:
    double width = 0;
    double height = 0;

    double area() const {           // defined inside the class
        return width * height;
    }
    double perimeter() const;       // declared here, defined below
    void scale(double factor);
};

double Rectangle::perimeter() const {
    return 2 * (width + height);
}

void Rectangle::scale(double factor) {
    width *= factor;
    height *= factor;
}

int main() {
    Rectangle r;
    r.width = 4;
    r.height = 2.5;
    std::cout << "area = " << r.area() << ", perimeter = " << r.perimeter() << '\n';

    r.scale(2);
    std::cout << "after scale(2): " << r.width << " x " << r.height << ", area = " << r.area() << '\n';
    return 0;
}
