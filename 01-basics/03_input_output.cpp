// Reading values with std::cin and printing with std::cout.
#include <iostream>
#include <string>

int main() {
    std::string name;
    int age = 0;

    std::cout << "Enter your first name: ";
    std::cin >> name;                  // stops at the first whitespace
    std::cout << "Enter your age: ";
    std::cin >> age;

    if (!std::cin) {
        std::cout << "That was not a number.\n";
        return 1;
    }
    std::cout << "Hello " << name << ", next year you will be " << age + 1 << ".\n";
    return 0;
}
