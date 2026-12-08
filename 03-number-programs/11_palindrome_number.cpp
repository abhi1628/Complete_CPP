// A number is a palindrome if it reads the same reversed (121, 1331).
#include <iostream>

bool is_palindrome(int n) {
    if (n < 0)
        return false;
    int original = n, rev = 0;
    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev == original;
}

int main() {
    for (int n : {121, 1331, 123, 7, 1001})
        std::cout << n << (is_palindrome(n) ? " is" : " is not") << " a palindrome\n";
    return 0;
}
