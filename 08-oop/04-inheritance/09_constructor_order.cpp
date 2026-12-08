// Construction runs base first, then members, then the derived body.
// Destruction runs in exactly the reverse order.
#include <iostream>

class Engine {
public:
    Engine() { std::cout << "  Engine()\n"; }
    ~Engine() { std::cout << "  ~Engine()\n"; }
};

class Vehicle {
public:
    explicit Vehicle(int wheels) { std::cout << "  Vehicle(" << wheels << ")\n"; }
    ~Vehicle() { std::cout << "  ~Vehicle()\n"; }
};

class Truck : public Vehicle {
    Engine engine_;   // member object

public:
    Truck() : Vehicle(6) { std::cout << "  Truck()\n"; }
    ~Truck() { std::cout << "  ~Truck()\n"; }
};

int main() {
    std::cout << "creating:\n";
    {
        Truck t;
        std::cout << "destroying:\n";
    }
    return 0;
}
