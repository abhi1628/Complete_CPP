# Operator Overloading

Operator overloading gives user-defined types the same syntax as built-in ones: `a + b` for complex numbers, `std::cout << point`, `v[i]` for a custom container. An overloaded operator is just a function named `operator+`, `operator<<`, and so on.

## Member or free function

| Write as | When |
|----------|------|
| Member | The left operand is always your type and the operator changes it: `=`, `+=`, `[]`, `()`, `->`, unary operators, `++`/`--`. `=`, `[]`, `()` and `->` must be members. |
| Free function (often `friend`) | Symmetric binary operators (`+`, `==`, `<`) so that conversions work on both sides (`1 + f` as well as `f + 1`), and stream operators, whose left operand is a stream. |

## Conventions

- Implement `+=` as a member returning `*this` by reference, then define `+` as a free function that copies its left argument and uses `+=`.
- Return streams by reference from `<<` and `>>` so calls chain.
- Prefix `++x` returns a reference to the updated object; postfix `x++` takes a dummy `int` parameter and returns the old value by copy.
- Define `==` and `<`, then write `!=`, `>`, `<=`, `>=` in terms of them so they cannot disagree. (C++20 can generate them with `operator<=>`.)
- Provide `const` and non-`const` versions of `operator[]`.
- A class with `operator()` is a **functor** and can be passed to algorithms like a function.
- Keep the meaning unsurprising: `+` should add, not print.

## Cannot be overloaded

`::`, `.`, `.*`, `?:`, `sizeof`, `typeid`. Operator precedence and the number of operands cannot be changed, and you cannot invent new operators.

## Programs

| File | Topic |
|------|-------|
| [01_arithmetic_operators.cpp](01_arithmetic_operators.cpp) | Complex numbers: `+ - *`, unary minus, mixed operands |
| [02_stream_operators.cpp](02_stream_operators.cpp) | `<<` and `>>` as friends |
| [03_comparison_operators.cpp](03_comparison_operators.cpp) | Version numbers, sorting with `operator<` |
| [04_increment_decrement.cpp](04_increment_decrement.cpp) | Prefix and postfix forms |
| [05_subscript_and_call_operators.cpp](05_subscript_and_call_operators.cpp) | Bounds-checked `[]`, functors |
| [06_compound_assignment_operators.cpp](06_compound_assignment_operators.cpp) | `+=` as the basis for `+` |
| [07_fraction_class.cpp](07_fraction_class.cpp) | A complete value type with conversion to `double` |
