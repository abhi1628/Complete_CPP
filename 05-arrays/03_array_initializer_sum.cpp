// Initialise an array with a brace list; the size is deduced from it.
#include <iostream>

int main() {
    int marks[] = {95, 85, 75, 100, 88};
    int sum = 0;
    for (int m : marks)
        sum += m;
    std::cout << "The total is: " << sum << '\n';

    int partial[5] = {1, 2};   // remaining elements become 0
    std::cout << "partial: ";
    for (int x : partial)
        std::cout << x << ' ';
    std::cout << '\n';
    return 0;
}
