# this, static and friend

## The this pointer

Every non-static member function receives a hidden pointer, `this`, to the object it was called on. Uses:

- Distinguishing a member from a parameter with the same name: `this->name = name;`
- Returning `*this` by reference so calls can be chained: `q.from("t").where("x").take(10)`.
- Checking for self-assignment in `operator=`: `if (this != &other)`.

## Static members

- A **static data member** belongs to the class, not to any object. There is one copy shared by all objects, which suits counters, IDs and shared configuration. It must be defined once outside the class (`int Student::count_ = 0;`) unless it is declared `inline static` (C++17) or `static constexpr`.
- A **static member function** has no `this`, so it can only use static members. It is called on the class: `Student::count()`.
- A function-local `static` variable is initialised the first time control reaches it and lives until the program ends. Since C++11 that initialisation is thread-safe, which makes it the simplest way to write a singleton.

## Friends

A class can grant a non-member function, or another class, access to its private members by declaring it `friend`. Friendship is given, not taken; it is not inherited and not mutual. It is the standard way to implement stream operators and symmetric binary operators, but frequent use elsewhere usually means the class boundary is in the wrong place.

## Programs

| File | Topic |
|------|-------|
| [01_this_pointer.cpp](01_this_pointer.cpp) | `this->`, method chaining |
| [02_static_members.cpp](02_static_members.cpp) | Shared counters, auto IDs, `inline static`, static functions |
| [03_friend_functions_and_classes.cpp](03_friend_functions_and_classes.cpp) | Friend function and friend class |
| [04_singleton_with_static.cpp](04_singleton_with_static.cpp) | Singleton using a function-local static |
