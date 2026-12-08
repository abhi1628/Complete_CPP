// Ternary operator returning a string.
#include <iostream>
#include <string>

int main() {
    int temp = 25;
    std::cout << "Enter a temperature: ";
    std::cin >> temp;

    std::string weather = (temp < 25) ? "Cool" : "Hot";
    std::cout << "The weather is " << weather << '\n';
    return 0;
}
