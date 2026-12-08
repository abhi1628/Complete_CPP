# Constructors and Destructors

A **constructor** has the same name as the class and no return type. It runs when an object is created and is responsible for putting the object in a valid state. A **destructor** (`~ClassName()`) runs when the object's lifetime ends and releases whatever the object acquired.

## Kinds of constructors

| Kind | Example | Notes |
|------|---------|-------|
| Default | `Box()` | Generated automatically only if you declare no constructor at all |
| Parameterized | `Box(double l, double w, double h)` | Lets the caller choose initial values |
| Copy | `Box(const Box& other)` | Called for `Box b = a;`, pass by value, return by value |
| Move | `Box(Box&& other) noexcept` | Steals resources from a temporary instead of copying them |
| Delegating | `Box() : Box(1, 1, 1) {}` | Reuses another constructor of the same class |
| Converting | `Celsius(double)` | Any single-argument constructor; mark it `explicit` to stop implicit conversions |

`= default` requests the compiler-generated version; `= delete` forbids an operation (for example copying).

## Member initializer list

```cpp
Account(int id, double opening) : id_(id), balance_(opening) {}
```

The list initialises members directly, before the constructor body runs. It is required for `const` members, reference members, members without a default constructor, and base classes. Members are initialised in the order they are declared in the class, regardless of the order written in the list.

## Copying: shallow versus deep

The compiler-generated copy constructor copies each member. If a member is a raw pointer to heap memory, only the address is copied (a **shallow copy**), so two objects share one buffer and both try to free it. A user-written copy constructor that allocates new memory and copies the contents makes a **deep copy**.

## Rule of three, five and zero

- **Three**: if a class needs a custom destructor, copy constructor or copy assignment operator, it almost certainly needs all three.
- **Five**: add the move constructor and move assignment operator so that temporaries are moved, not copied. Mark them `noexcept`.
- **Zero**: better still, hold resources in members that already manage themselves (`std::string`, `std::vector`, `std::unique_ptr`) and write none of the five.

## Order of construction and destruction

Base classes are constructed first, then members in declaration order, then the constructor body runs. Destruction happens in exactly the reverse order. Local objects are destroyed in reverse order of their creation when their scope ends.

## Programs

| File | Topic |
|------|-------|
| [01_default_constructor.cpp](01_default_constructor.cpp) | Default constructor, default member initialisers |
| [02_parameterized_constructor.cpp](02_parameterized_constructor.cpp) | Constructor parameters, ways to initialise |
| [03_constructor_overloading.cpp](03_constructor_overloading.cpp) | Several constructors, `= default` |
| [04_member_initializer_list.cpp](04_member_initializer_list.cpp) | `const` and reference members |
| [05_copy_constructor.cpp](05_copy_constructor.cpp) | When the copy constructor runs |
| [06_shallow_vs_deep_copy.cpp](06_shallow_vs_deep_copy.cpp) | Deep copy of an owned buffer |
| [07_destructor.cpp](07_destructor.cpp) | Lifetime of global, local, nested and heap objects |
| [08_delegating_constructors.cpp](08_delegating_constructors.cpp) | Constructor delegation |
| [09_explicit_constructors.cpp](09_explicit_constructors.cpp) | Preventing implicit conversions |
| [10_rule_of_three_and_five.cpp](10_rule_of_three_and_five.cpp) | Copy and move operations, copy-and-swap |
