// Multiple inheritance: a class derives from more than one base.
// If both bases have a member with the same name, the call is ambiguous and
// must be qualified with the base class name.
#include <iostream>

class Camera {
public:
    void take_photo() const { std::cout << "Photo taken\n"; }
    void power_on() const { std::cout << "Camera on\n"; }
};

class Phone {
public:
    void call(const char* number) const { std::cout << "Calling " << number << '\n'; }
    void power_on() const { std::cout << "Phone on\n"; }
};

class Smartphone : public Camera, public Phone {
public:
    void power_on() const {   // resolve the ambiguity by defining our own
        Phone::power_on();
        Camera::power_on();
    }
};

int main() {
    Smartphone s;
    s.power_on();
    s.take_photo();
    s.call("100");
    s.Camera::power_on();   // a specific base version can still be called
    return 0;
}
