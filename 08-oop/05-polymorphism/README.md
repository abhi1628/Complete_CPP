# Polymorphism

Polymorphism lets one interface work with many types.

## Compile-time (static) polymorphism

The compiler picks the function from the static types of the arguments. Function overloading, operator overloading and templates all work this way. There is no run-time cost.

## Run-time (dynamic) polymorphism

A call through a base-class pointer or reference runs the version that matches the object's actual (dynamic) type. Three things are required:

1. The function is declared `virtual` in the base class.
2. The derived class overrides it with the same signature.
3. The call goes through a pointer or reference to the base, not through a base object by value (copying a derived object into a base object "slices" off the derived part).

Without `virtual`, the call is bound at compile time to the base version even if the object is derived (`02_static_binding_problem.cpp`).

## override and final

- `override` on a derived function asks the compiler to verify that it really overrides a base virtual function. A mismatched signature becomes an error instead of a silent new function. Always use it.
- `final` on a function stops further overriding; on a class it stops further derivation.

## Virtual destructors

If an object may be deleted through a base pointer, the base destructor must be `virtual`. Otherwise only the base destructor runs and the derived part is never cleaned up (undefined behaviour). Rule of thumb: a class with any virtual function should have a virtual destructor.

## How it works: the vtable

Each class with virtual functions has a table of function pointers (the vtable). Each object of such a class stores a hidden pointer to its class's table (the vptr). A virtual call loads the vptr, looks up the slot and calls through it. The cost is one pointer per object and one indirect call; the number of virtual functions does not change object size.

## RTTI: dynamic_cast and typeid

- `dynamic_cast<Derived*>(base_ptr)` returns a `Derived*` if the object really is a `Derived` (or derived from it), otherwise `nullptr`. With references it throws `std::bad_cast`.
- `typeid(*ptr)` gives the dynamic type. Both require a polymorphic base (at least one virtual function).

Needing many `dynamic_cast`s is often a sign the behaviour should be a virtual function instead.

## Programs

| File | Topic |
|------|-------|
| [01_compile_time_polymorphism.cpp](01_compile_time_polymorphism.cpp) | Overloaded member functions and a function template |
| [02_static_binding_problem.cpp](02_static_binding_problem.cpp) | Why a non-virtual call ignores the real type |
| [03_virtual_functions.cpp](03_virtual_functions.cpp) | Virtual dispatch through references and smart pointers |
| [04_override_and_final.cpp](04_override_and_final.cpp) | `override` and `final` |
| [05_virtual_destructor.cpp](05_virtual_destructor.cpp) | Correct cleanup through a base pointer |
| [06_vtable_and_object_size.cpp](06_vtable_and_object_size.cpp) | The cost of the vptr |
| [07_dynamic_cast_and_typeid.cpp](07_dynamic_cast_and_typeid.cpp) | Safe downcasting and dynamic type checks |
| [08_shapes_example.cpp](08_shapes_example.cpp) | A full shape hierarchy used through one interface |
