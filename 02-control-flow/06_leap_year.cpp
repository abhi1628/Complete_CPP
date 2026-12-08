// A year is a leap year if it is divisible by 4 but not by 100,
// unless it is also divisible by 400 (so 2000 is, 1900 is not).
#include <iostream>

int main() {
    int year = 0;
    std::cout << "Enter the year: ";
    std::cin >> year;

    bool leap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    if (leap)
        std::cout << year << " is a leap year\n";
    else
        std::cout << year << " is not a leap year\n";
    return 0;
}
