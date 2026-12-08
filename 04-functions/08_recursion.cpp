// A recursive function calls itself on a smaller input until it reaches a base case.
#include <iostream>

unsigned long long factorial(int n) {
    return n <= 1 ? 1 : n * factorial(n - 1);
}

long long power(long long base, int exp) {
    if (exp == 0)
        return 1;
    long long half = power(base, exp / 2);   // fast exponentiation, O(log n)
    return (exp % 2 == 0) ? half * half : half * half * base;
}

int sum_digits(int n) {
    return n == 0 ? 0 : n % 10 + sum_digits(n / 10);
}

void hanoi(int disks, char from, char to, char via) {
    if (disks == 0)
        return;
    hanoi(disks - 1, from, via, to);
    std::cout << "Move disk " << disks << " from " << from << " to " << to << '\n';
    hanoi(disks - 1, via, to, from);
}

int main() {
    std::cout << "10! = " << factorial(10) << '\n';
    std::cout << "2^20 = " << power(2, 20) << '\n';
    std::cout << "sum_digits(98765) = " << sum_digits(98765) << '\n';
    std::cout << "Tower of Hanoi with 3 disks:\n";
    hanoi(3, 'A', 'C', 'B');
    return 0;
}
