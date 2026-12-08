// cin >> reads one word; std::getline reads the whole line.
// Mixing them needs care: cin >> leaves the newline in the input buffer.
#include <iostream>
#include <limits>
#include <string>

int main() {
    int age = 0;
    std::string full_name, city;

    std::cout << "Enter your age: ";
    std::cin >> age;
    // Discard the rest of the line, including '\n', before calling getline.
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

    std::cout << "Enter your full name: ";
    std::getline(std::cin, full_name);

    std::cout << "Enter your city: ";
    std::cin >> city;   // only the first word is read

    std::cout << "Name: " << full_name << " | Age: " << age << " | City: " << city << '\n';
    return 0;
}
