# Classes and Objects

```cpp
class Rectangle {
public:                              // access specifier
    double width = 0, height = 0;    // data members, with default values
    double area() const;             // member function declaration
};

double Rectangle::area() const {     // definition outside the class
    return width * height;
}

Rectangle r;                         // object (instance)
r.width = 3;                         // member access with .
```

## Access specifiers

| Specifier | Accessible from |
|-----------|-----------------|
| `public` | anywhere |
| `protected` | the class, its friends, and derived classes |
| `private` | the class and its friends only |

## Member functions

- Defined inside the class body they are implicitly `inline`. Defined outside, they use `ClassName::` to say which class they belong to.
- A `const` member function (`double area() const`) promises not to modify the object. Only `const` functions can be called on `const` objects or through `const&` parameters, so mark every function that only reads as `const`.
- A `mutable` data member may be changed even inside a `const` function; use it only for things like caches or counters that are not part of the object's logical value.

## Objects in practice

Objects can be stored in arrays and `std::vector`s, passed to functions by value (copied), by reference, or by `const` reference, and returned from functions. Pass by `const&` unless the function needs its own copy.

## Programs

| File | Topic |
|------|-------|
| [01_first_class.cpp](01_first_class.cpp) | A class with only public data members |
| [02_member_functions.cpp](02_member_functions.cpp) | Methods defined inside and outside the class |
| [03_access_specifiers.cpp](03_access_specifiers.cpp) | `public`, `private`, `protected`; `struct` versus `class` |
| [04_array_of_objects.cpp](04_array_of_objects.cpp) | Arrays and vectors of objects |
| [05_objects_as_parameters.cpp](05_objects_as_parameters.cpp) | Passing and returning objects |
| [06_const_member_functions.cpp](06_const_member_functions.cpp) | `const` objects, `const` methods, `mutable` |
