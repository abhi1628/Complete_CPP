# CPP_AIML_Branch

C++ programs and notes, arranged from first principles to object-oriented programming and the standard library. Each topic folder has a README with the theory and a set of small, self-contained programs that build on each other in numbered order.

All 160 programs compile without warnings under `g++ -std=c++17 -Wall -Wextra -pedantic`.

## Contents

| # | Topic | Programs | Covers |
|---|-------|---------:|--------|
| 01 | [Basics](01-basics) | 7 | Program structure, data types, operators, type conversion, swapping |
| 02 | [Control flow](02-control-flow) | 13 | `if`/`else`, ternary, `switch`, loops, `break`/`continue`, patterns |
| 03 | [Number programs](03-number-programs) | 13 | Digits, reverse, factorial, GCD/LCM, primes, base conversion |
| 04 | [Functions](04-functions) | 9 | Parameter passing, default arguments, overloading, recursion, lambdas |
| 05 | [Arrays](05-arrays) | 12 | 1D and 2D arrays, searching, sorting, `std::array`, `std::vector` |
| 06 | [Strings](06-strings) | 18 | C strings, `std::string` in depth, parsing, classic string problems, `string_view` |
| 07 | [Pointers and references](07-pointers-and-references) | 9 | Pointer arithmetic, references, dynamic memory, smart pointers |
| 08 | [Object-oriented programming](08-oop) | 52 | See below |
| 09 | [Templates](09-templates) | 6 | Function and class templates, specialization, variadic templates |
| 10 | [STL](10-stl) | 10 | Containers, iterators, algorithms |
| 11 | [Exception handling](11-exception-handling) | 5 | `try`/`catch`, standard and custom exceptions, RAII, `noexcept` |
| 12 | [File handling](12-file-handling) | 6 | Text, CSV and binary files, `std::filesystem` |

### Object-oriented programming

| Section | Programs | Covers |
|---------|---------:|--------|
| [Classes and objects](08-oop/01-classes-and-objects) | 6 | Members, access specifiers, `const` member functions |
| [Constructors and destructors](08-oop/02-constructors-and-destructors) | 10 | Every constructor kind, initializer lists, deep copy, rule of three/five |
| [Encapsulation](08-oop/03-encapsulation) | 3 | Validation, class invariants, hiding the representation |
| [Inheritance](08-oop/04-inheritance) | 10 | Single, multilevel, multiple, hierarchical, hybrid, diamond problem |
| [Polymorphism](08-oop/05-polymorphism) | 8 | Static vs dynamic binding, `virtual`, `override`, vtables, RTTI |
| [Abstraction](08-oop/06-abstraction) | 4 | Pure virtual functions, abstract classes, interfaces |
| [Operator overloading](08-oop/07-operator-overloading) | 7 | Arithmetic, stream, comparison, increment, `[]` and `()` operators |
| [this, static and friend](08-oop/08-static-friend-and-this) | 4 | `this`, static members, friends, singleton |

## Building and running

You need a C++17 compiler: GCC 9 or newer, Clang 10 or newer, or MSVC 2019 or newer.

Compile and run a single program:

```sh
g++ -std=c++17 -Wall 06-strings/09_palindrome_string.cpp -o palindrome
./palindrome
```

On Windows with MinGW the output file is `palindrome.exe`; run it as `palindrome` or `.\palindrome.exe`.

Build everything with the Makefile (Linux, macOS, or Windows with MSYS2/WSL). Binaries go to `build/`, mirroring the source tree:

```sh
make                 # build all programs
make list            # print every source file
./build/08-oop/05-polymorphism/08_shapes_example
make clean
```

A few programs read from standard input and print a prompt first, for example `02-control-flow/06_leap_year.cpp`. The rest run without input. The file-handling programs create `sample_*` files in the current directory.

## Conventions

- One concept per file, numbered in the order the topic is best read.
- Names are `snake_case`, describing what the program shows rather than a generic `program1`.
- Standard library names are written with `std::` instead of `using namespace std;`, so it is always clear where a name comes from.
- Each file starts with a short comment explaining the idea it demonstrates. Lines that would not compile are left in as comments to show the compiler error they produce.

## License

[MIT](LICENSE)
