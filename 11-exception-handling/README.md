# 11. Exception Handling

Exceptions separate error detection from error handling. A function that cannot do its job `throw`s; the nearest enclosing `try` block with a matching `catch` handles it, however many calls up the stack that is.

```cpp
try {
    risky();
} catch (const std::out_of_range& e) {   // most specific first
    std::cerr << e.what() << '\n';
} catch (const std::exception& e) {      // then more general
    ...
} catch (...) {                          // anything else
    ...
}
```

## Guidelines

- Throw by value, catch by `const` reference. Catching by value copies the exception and can slice a derived type.
- Order `catch` blocks from most derived to least derived; the first match wins.
- Derive your own exceptions from a standard type (`std::runtime_error`, `std::invalid_argument`, ...) so callers can catch them generically as `std::exception`.
- `throw;` with no operand inside a `catch` rethrows the current exception unchanged.
- Use exceptions for exceptional conditions (missing file, invalid argument), not for ordinary control flow.

## Standard exception hierarchy (partial)

```
std::exception
├── std::logic_error       (invalid_argument, domain_error, length_error, out_of_range)
├── std::runtime_error     (range_error, overflow_error, underflow_error)
├── std::bad_alloc         (new failed)
└── std::bad_cast          (dynamic_cast on a reference failed)
```

## Stack unwinding and RAII

When an exception propagates out of a scope, the destructors of all fully constructed local objects in that scope run. If resources are owned by objects (RAII: Resource Acquisition Is Initialisation), such as `std::unique_ptr`, `std::vector`, `std::fstream` or a lock guard, they are released automatically and nothing leaks. Raw `new` without a matching owner is what leaks.

## noexcept

`noexcept` promises a function will not throw; if it does, `std::terminate` ends the program. Destructors are `noexcept` by default. Mark move constructors and move assignment `noexcept` so containers such as `std::vector` will use them. The `noexcept(expr)` operator checks the property at compile time.

## Programs

| File | Topic |
|------|-------|
| [01_try_catch_throw.cpp](01_try_catch_throw.cpp) | The basic mechanism |
| [02_standard_exceptions.cpp](02_standard_exceptions.cpp) | Catch ordering, standard types, `catch (...)` |
| [03_custom_exceptions.cpp](03_custom_exceptions.cpp) | An exception class carrying extra data |
| [04_stack_unwinding_and_raii.cpp](04_stack_unwinding_and_raii.cpp) | Destructors during unwinding, rethrowing |
| [05_noexcept_and_function_try.cpp](05_noexcept_and_function_try.cpp) | `noexcept` and constructor function-try-blocks |
