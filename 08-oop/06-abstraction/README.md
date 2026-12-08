# Abstraction

Abstraction means exposing only what an object does and hiding how it does it. Encapsulation hides data inside one class; abstraction defines an interface that many classes can implement, so calling code depends on the idea rather than on any particular implementation.

## Pure virtual functions and abstract classes

```cpp
class Shape {
public:
    virtual double area() const = 0;   // pure virtual: no implementation required here
    virtual ~Shape() = default;
};
```

- A class with at least one pure virtual function is **abstract** and cannot be instantiated.
- A derived class that implements all of them is **concrete**. One that leaves any unimplemented is still abstract.
- Abstract classes can still have constructors, data members and ordinary member functions. This allows the template method pattern: the base class fixes the overall algorithm and leaves individual steps to subclasses.
- Pointers and references to an abstract class are allowed and are how it is used.

## Interfaces

C++ has no `interface` keyword. By convention an interface is a class with only pure virtual functions and a virtual destructor. A class may implement several interfaces through multiple inheritance, and functions can accept exactly the interface they need (`void save(const Serializable&)`).

## Benefit

New implementations can be added without touching the code that uses the interface. In `04_payment_system_example.cpp`, `checkout()` works for any payment method, including ones written later.

## Programs

| File | Topic |
|------|-------|
| [01_pure_virtual_functions.cpp](01_pure_virtual_functions.cpp) | Abstract base class and a concrete subclass |
| [02_interfaces.cpp](02_interfaces.cpp) | Implementing two interfaces |
| [03_abstract_class_with_state.cpp](03_abstract_class_with_state.cpp) | Shared state and the template method pattern |
| [04_payment_system_example.cpp](04_payment_system_example.cpp) | Code that depends only on an interface |
