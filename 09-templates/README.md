# 09. Templates

Templates let you write code once and have the compiler generate a version for each type it is used with. This is generic programming, and it is how the whole Standard Template Library is built.

## Function templates

```cpp
template <typename T>
T maximum(T a, T b) { return a > b ? a : b; }

maximum(3, 9);          // T deduced as int
maximum<double>(3, 4.5) // T given explicitly
```

The compiler deduces `T` from the arguments. Each distinct `T` produces a separate function (an **instantiation**). Templates are normally defined entirely in headers because the compiler needs the full definition at the point of use.

## Class templates

`template <typename T> class Stack { ... };` is used as `Stack<int>`, `Stack<std::string>`. Member functions defined outside the class repeat the template header: `template <typename T> T Stack<T>::pop() { ... }`. Since C++17 the arguments can often be deduced from the constructor (`std::pair p{1, 2.0};`).

## Template parameters

- **Type parameters**: `typename T` (or `class T`, which means the same).
- **Non-type parameters**: compile-time values, such as `std::size_t N` in `std::array<int, N>`.
- **Defaults**: `template <typename T = int>`.
- **Parameter packs**: `typename... Args` accepts any number of types; `sizeof...(Args)` counts them, and C++17 fold expressions such as `(args + ...)` combine them.

## Specialization

A **full specialization** (`template <>`) supplies a different implementation for one exact type, for example comparing `const char*` by content instead of by address. A **partial specialization** (class templates only) covers a family of types, for example all pointer types `T*`.

## if constexpr

`if constexpr (condition)` is evaluated at compile time, and the branch that is not taken is discarded. Combined with type traits from `<type_traits>` (`std::is_integral_v<T>`, `std::is_same_v<T, U>`) it lets one template handle different kinds of types without specializations.

## Programs

| File | Topic |
|------|-------|
| [01_function_templates.cpp](01_function_templates.cpp) | Deduction, explicit arguments, generic sum |
| [02_class_templates.cpp](02_class_templates.cpp) | A generic stack, members defined outside the class |
| [03_multiple_and_non_type_parameters.cpp](03_multiple_and_non_type_parameters.cpp) | Two type parameters, a size parameter, defaults |
| [04_template_specialization.cpp](04_template_specialization.cpp) | Full and partial specialization |
| [05_variadic_templates.cpp](05_variadic_templates.cpp) | Recursive packs and fold expressions |
| [06_if_constexpr.cpp](06_if_constexpr.cpp) | Compile-time branching with type traits |
