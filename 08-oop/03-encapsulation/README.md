# Encapsulation

Encapsulation means bundling data with the functions that operate on it and restricting direct access to that data. Members are `private`; the class offers a small `public` interface, and every change to the data goes through code that can check it.

## Why it matters

- **Validity**: an `Account` can refuse a negative deposit; a `Fraction` can refuse a zero denominator. If the data were public, any code could break those rules.
- **Invariants**: a class invariant is a condition that holds for every object at all times, for example "the fraction is stored in lowest terms with a positive denominator". The constructor establishes it and each public member function preserves it.
- **Freedom to change**: callers depend on the interface, not the representation. A `Temperature` can store Kelvin internally and still offer Celsius and Fahrenheit; switching the internal unit later breaks no caller.

## Getters and setters

Provide a getter only when callers really need the value, and a setter only when changing it independently makes sense. A setter that does no validation is often a sign the member could simply be public, or that the operation should be expressed differently (`deposit` and `withdraw` instead of `set_balance`).

## Programs

| File | Topic |
|------|-------|
| [01_getters_and_setters.cpp](01_getters_and_setters.cpp) | A bank account that validates every change |
| [02_class_invariants.cpp](02_class_invariants.cpp) | A fraction that always stays normalised |
| [03_hiding_implementation.cpp](03_hiding_implementation.cpp) | A temperature class whose storage callers never see |
