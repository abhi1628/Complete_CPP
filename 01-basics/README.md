# 01. Basics

## Structure of a program

```cpp
#include <iostream>        // preprocessor: paste in the iostream header

int main() {               // execution starts here
    std::cout << "Hi\n";   // std:: is the standard library namespace
    return 0;              // 0 tells the OS the program succeeded
}
```

Compilation has three stages: the preprocessor handles `#include` and `#define`, the compiler turns each source file into object code, and the linker joins object files and libraries into an executable.

## Fundamental types

| Type | Typical size | Notes |
|------|--------------|-------|
| `bool` | 1 byte | `true` / `false` |
| `char` | 1 byte | a single character, stored as a small integer |
| `int` | 4 bytes | about plus or minus 2.1 billion |
| `long long` | 8 bytes | at least 64 bits |
| `float` | 4 bytes | about 7 significant digits |
| `double` | 8 bytes | about 15 significant digits; the default for decimals |

Sizes are platform dependent; `sizeof` reports them and `<limits>` gives the ranges. `auto` lets the compiler deduce the type from the initialiser. `const` makes a variable read-only, and `constexpr` additionally requires the value to be known at compile time.

## Operators

- Arithmetic: `+ - * / %`. Integer division truncates toward zero, so `7 / 2` is `3`.
- Relational: `== != < > <= >=` produce a `bool`.
- Logical: `&& || !`, with short-circuit evaluation.
- Bitwise: `& | ^ ~ << >>` work on individual bits.
- Assignment: `= += -= *= /= %=`.
- Increment: `++i` changes `i` and then yields it; `i++` yields the old value.

## Type conversion

Mixed expressions promote the smaller type (an `int` divided by a `double` becomes `double`). Converting a wider type to a narrower one (`double` to `int`) silently drops information, so write it explicitly with `static_cast<int>(x)`. Brace initialisation `int n{x};` refuses narrowing conversions at compile time.

## Programs

| File | Topic |
|------|-------|
| [01_hello_world.cpp](01_hello_world.cpp) | Minimal program |
| [02_variables_and_data_types.cpp](02_variables_and_data_types.cpp) | Types, `sizeof`, limits, `const`, `constexpr`, `auto` |
| [03_input_output.cpp](03_input_output.cpp) | `std::cin`, `std::cout`, checking for bad input |
| [04_operators.cpp](04_operators.cpp) | All operator families, pre/post increment |
| [05_type_conversion.cpp](05_type_conversion.cpp) | Implicit conversion, `static_cast`, narrowing |
| [06_swap_using_temp.cpp](06_swap_using_temp.cpp) | Swap with a temporary variable |
| [07_swap_without_temp.cpp](07_swap_without_temp.cpp) | Swap with `+`/`-`, XOR and `std::swap` |
