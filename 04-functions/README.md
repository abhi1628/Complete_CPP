# 04. Functions

A function has a return type, a name, a parameter list and a body. A **declaration** (prototype) such as `int square(int);` tells the compiler the signature so the function can be called before its **definition** appears.

## Passing arguments

| Style | Signature | Copies the argument | Can modify the caller's variable |
|-------|-----------|---------------------|----------------------------------|
| By value | `void f(int x)` | yes | no |
| By pointer | `void f(int* x)` | copies the address | yes, through `*x` |
| By reference | `void f(int& x)` | no | yes |
| By const reference | `void f(const std::string& s)` | no | no |

Use by value for small types (`int`, `double`, `char`), `const&` for larger objects you only read (`std::string`, `std::vector`), and `&` when the function's job is to modify the argument. Pointers are for parameters that may legitimately be "nothing" (`nullptr`).

## Other features

- **Default arguments** fill in trailing parameters the caller leaves out. They go in the declaration, not repeated in the definition.
- **Overloading**: functions may share a name if their parameter lists differ. The return type alone is not enough.
- **inline** today mainly allows a function to be defined in a header; the optimiser decides about actual inlining. `constexpr` functions can be evaluated at compile time.
- **Recursion** needs a base case that stops the calls, and each call must move toward it. Deep recursion uses stack space for every pending call.
- **Lambdas** are unnamed function objects: `[captures](params) { body }`. `[x]` captures by value, `[&x]` by reference, `[=]` and `[&]` capture everything used.

## Programs

| File | Topic |
|------|-------|
| [01_function_basics.cpp](01_function_basics.cpp) | Declaration, definition, `void` and returning functions |
| [02_call_by_value.cpp](02_call_by_value.cpp) | Swap that does not affect the caller |
| [03_call_by_pointer.cpp](03_call_by_pointer.cpp) | Swap through pointers |
| [04_call_by_reference.cpp](04_call_by_reference.cpp) | Swap through references, `const&` parameters |
| [05_default_arguments.cpp](05_default_arguments.cpp) | Default parameter values |
| [06_function_overloading.cpp](06_function_overloading.cpp) | Overloads by type and count |
| [07_inline_functions.cpp](07_inline_functions.cpp) | `inline`, `constexpr`, `static_assert` |
| [08_recursion.cpp](08_recursion.cpp) | Factorial, fast power, digit sum, Tower of Hanoi |
| [09_lambda_expressions.cpp](09_lambda_expressions.cpp) | Lambdas, captures, use with `std::sort` and `std::count_if` |
