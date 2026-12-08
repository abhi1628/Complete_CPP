// Read marks of 5 subjects into an array and compute the total.
#include <iostream>

int main() {
    const int subjects = 5;
    int marks[subjects];
    int sum = 0;

    std::cout << "Enter marks of " << subjects << " subjects:\n";
    for (int i = 0; i < subjects; ++i)
        std::cin >> marks[i];

    std::cout << "The numbers are: ";
    for (int i = 0; i < subjects; ++i) {
        std::cout << marks[i] << ' ';
        sum += marks[i];
    }
    std::cout << "\nThe total is: " << sum << '\n';
    return 0;
}
