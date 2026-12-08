// A constructor has the class name and no return type. It runs automatically
// when an object is created. A default constructor takes no arguments.
#include <iostream>
#include <string>

class Counter {
public:
    int value;
    std::string label;

    Counter() {
        value = 0;
        label = "unnamed";
        std::cout << "default constructor called\n";
    }
};

// If a class declares no constructor at all, the compiler generates one.
// Default member initialisers give its members sensible values.
class Settings {
public:
    int volume = 50;
    bool muted = false;
};

int main() {
    Counter c;
    std::cout << c.label << " = " << c.value << '\n';

    Settings s;
    std::cout << "volume " << s.volume << ", muted " << std::boolalpha << s.muted << '\n';
    return 0;
}
