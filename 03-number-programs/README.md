# 03. Number Programs

Most problems on integers reduce to two operations:

- `n % 10` gives the last digit.
- `n / 10` removes the last digit.

Looping `while (n > 0)` with those two steps visits every digit, which is how digit sums, reversals, palindrome checks and Armstrong numbers work. The same idea with `% 2` and `/ 2` converts a number to binary.

## Useful facts

- **Digital root** (repeated digit sum until one digit remains) equals `1 + (n - 1) % 9` for positive `n`, so it can be computed without a loop.
- **GCD** by Euclid's algorithm: `gcd(a, b) = gcd(b, a % b)`, ending when `b` is 0. It runs in O(log min(a, b)).
- **LCM** follows from the GCD: `lcm(a, b) = a / gcd(a, b) * b` (divide first to avoid overflow). C++17 provides `std::gcd` and `std::lcm` in `<numeric>`.
- **Primality**: if `n` has a divisor greater than `sqrt(n)` it also has one smaller, so trial division only needs to go up to `sqrt(n)`. Write the bound as `d * d <= n` to stay in integers.
- **Overflow**: `int` overflows past about 2.1 billion and signed overflow is undefined behaviour. `13!` already exceeds `int`; `unsigned long long` holds up to `20!`.

## Programs

| File | Topic |
|------|-------|
| [01_digital_root_modulo.cpp](01_digital_root_modulo.cpp) | Digital root with `% 9` and `if` |
| [02_digital_root_ternary.cpp](02_digital_root_ternary.cpp) | Same formula with the ternary operator |
| [03_sum_of_digits.cpp](03_sum_of_digits.cpp) | Sum of digits with a loop |
| [04_reverse_number.cpp](04_reverse_number.cpp) | Reverse the digits |
| [05_factorial.cpp](05_factorial.cpp) | Iterative factorial with range check |
| [06_lcm.cpp](06_lcm.cpp) | LCM by counting up |
| [07_gcd.cpp](07_gcd.cpp) | Euclid's GCD, iterative and recursive, `std::gcd`/`std::lcm` |
| [08_binary_to_decimal.cpp](08_binary_to_decimal.cpp) | Binary to decimal with input validation |
| [09_decimal_to_binary.cpp](09_decimal_to_binary.cpp) | Decimal to binary, and `std::bitset` |
| [10_prime_check.cpp](10_prime_check.cpp) | Trial division up to the square root |
| [11_palindrome_number.cpp](11_palindrome_number.cpp) | Palindrome numbers |
| [12_fibonacci.cpp](12_fibonacci.cpp) | Fibonacci series |
| [13_armstrong_number.cpp](13_armstrong_number.cpp) | Armstrong numbers |
