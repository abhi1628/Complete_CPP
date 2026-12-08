# Inheritance

Inheritance creates a new class (derived, child) from an existing one (base, parent). The derived class gets the base's members and can add new ones or redefine behaviour. Use it for genuine is-a relationships.

```cpp
class Dog : public Animal { ... };
```

## Forms of inheritance

| Form | Shape | Example |
|------|-------|---------|
| Single | A <- B | `Dog : Animal` |
| Multilevel | A <- B <- C | `ElectricCar : Car : Vehicle` |
| Multiple | A, B <- C | `Smartphone : Camera, Phone` |
| Hierarchical | A <- B, A <- C | `Rectangle : Shape`, `Triangle : Shape` |
| Hybrid | any combination | see `06_hybrid_inheritance.cpp` |

## Access modes

| Base member | `public` inheritance | `protected` inheritance | `private` inheritance |
|-------------|----------------------|-------------------------|-----------------------|
| `public` | public | protected | private |
| `protected` | protected | protected | private |
| `private` | not accessible | not accessible | not accessible |

Public inheritance is the only one that models is-a. Private inheritance means "implemented in terms of" and is usually better replaced by composition.

## The diamond problem

When `B` and `C` both derive from `A` and `D` derives from both, `D` contains two `A` sub-objects. Any use of an `A` member through `D` is ambiguous. Declaring the inheritance `virtual` (`class B : virtual public A`) makes `B` and `C` share a single `A`. The most-derived class is then responsible for constructing `A`, and each object carries an extra hidden pointer, which shows up in `sizeof`.

## Constructors, destructors and name hiding

- Base constructors run before derived ones; destructors run in the reverse order. A derived constructor passes arguments to the base in its initializer list: `Dog(std::string n) : Animal(n) {}`.
- `using Base::Base;` inherits the base constructors.
- Declaring a function in the derived class hides every base function with the same name, including other overloads. `using Base::name;` brings them back, and `Base::name()` calls the base version explicitly.

## Programs

| File | Topic |
|------|-------|
| [01_single_inheritance.cpp](01_single_inheritance.cpp) | Base constructor call, `protected` member access |
| [02_access_modes.cpp](02_access_modes.cpp) | Public, protected and private inheritance |
| [03_multilevel_inheritance.cpp](03_multilevel_inheritance.cpp) | A chain of three classes |
| [04_multiple_inheritance.cpp](04_multiple_inheritance.cpp) | Two bases and resolving name clashes |
| [05_hierarchical_inheritance.cpp](05_hierarchical_inheritance.cpp) | Several classes from one base, inherited constructors |
| [06_hybrid_inheritance.cpp](06_hybrid_inheritance.cpp) | All forms together, object sizes |
| [07_diamond_problem.cpp](07_diamond_problem.cpp) | Duplicate base sub-objects and ambiguity |
| [08_virtual_inheritance.cpp](08_virtual_inheritance.cpp) | Solving the diamond with virtual bases |
| [09_constructor_order.cpp](09_constructor_order.cpp) | Base, member and derived construction order |
| [10_name_hiding.cpp](10_name_hiding.cpp) | Hidden overloads, `using`, calling the base version |
