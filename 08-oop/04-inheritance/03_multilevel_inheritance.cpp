// Multilevel inheritance: a chain, Vehicle -> Car -> ElectricCar.
#include <iostream>

class Vehicle {
public:
    int wheels = 0;
    void start() const { std::cout << "Vehicle starting\n"; }
};

class Car : public Vehicle {
public:
    Car() { wheels = 4; }
    void drive() const { std::cout << "Car driving on " << wheels << " wheels\n"; }
};

class ElectricCar : public Car {
public:
    int battery_kwh = 60;
    void charge() const { std::cout << "Charging " << battery_kwh << " kWh battery\n"; }
};

int main() {
    ElectricCar ev;
    ev.start();    // from Vehicle
    ev.drive();    // from Car
    ev.charge();   // own
    return 0;
}
