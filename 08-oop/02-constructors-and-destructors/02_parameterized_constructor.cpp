// A parameterized constructor lets the caller supply initial values.
#include <iostream>
#include <string>

class Car {
public:
    std::string brand;
    std::string model;
    int year;

    Car(std::string b, std::string m, int y) {
        brand = b;
        model = m;
        year = y;
    }

    void print() const {
        std::cout << year << ' ' << brand << ' ' << model << '\n';
    }
};

int main() {
    Car c1("Tata", "Nexon", 2023);    // direct initialisation
    Car c2 = Car("Honda", "City", 2021);
    Car c3{"Maruti", "Swift", 2019};  // brace initialisation
    c1.print();
    c2.print();
    c3.print();
    // Car c4;   // error: once any constructor is declared, no default one is generated
    return 0;
}
