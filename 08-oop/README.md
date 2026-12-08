# 08. Object-Oriented Programming

Object-oriented programming organises code around **objects**: bundles of data (member variables) and the operations on that data (member functions). A **class** is the definition; an **object** is an instance of it with its own copy of the data.

## The four pillars

| Pillar | Idea | C++ tools |
|--------|------|-----------|
| Encapsulation | Keep data and the code that maintains it together; hide internal state | `private` / `public`, member functions, invariants |
| Abstraction | Expose what an object does, not how | abstract classes, pure virtual functions, interfaces |
| Inheritance | Build a new class from an existing one (is-a relationship) | `class Derived : public Base` |
| Polymorphism | One interface, many implementations | overloading and templates (compile time), `virtual` functions (run time) |

## Suggested order

| Folder | Covers |
|--------|--------|
| [01-classes-and-objects](01-classes-and-objects) | Classes, member functions, access specifiers, `const` members |
| [02-constructors-and-destructors](02-constructors-and-destructors) | All constructor kinds, initializer lists, copy semantics, destructors, rule of three/five |
| [03-encapsulation](03-encapsulation) | Getters and setters, invariants, hiding the representation |
| [04-inheritance](04-inheritance) | All five inheritance forms, access modes, diamond problem, virtual inheritance |
| [05-polymorphism](05-polymorphism) | Static versus dynamic binding, `virtual`, `override`, `final`, vtables, RTTI |
| [06-abstraction](06-abstraction) | Pure virtual functions, abstract classes, interfaces |
| [07-operator-overloading](07-operator-overloading) | Arithmetic, stream, comparison, increment, subscript and call operators |
| [08-static-friend-and-this](08-static-friend-and-this) | `this`, static members, friends, singleton |

## Class versus struct

The two keywords are identical except for defaults: members and base classes are `private` by default in a `class` and `public` in a `struct`. By convention `struct` is used for plain data with no invariants, and `class` for types that protect their state.

## Relationships between classes

- **Inheritance (is-a)**: a `Car` is a `Vehicle`.
- **Composition (has-a)**: a `Car` has an `Engine` member whose lifetime it owns.
- **Aggregation / association (uses-a)**: a `Driver` refers to a `Car` it does not own (a pointer or reference).

Prefer composition when the relationship is not truly is-a; it keeps classes loosely coupled.
