// A derived class function with the same name hides every base overload of
// that name, even ones with different parameters. A using-declaration brings
// them back. The base version can always be called explicitly as Base::f().
#include <iostream>

class Printer {
public:
    void print(int x) const { std::cout << "Printer::print(int) " << x << '\n'; }
    void print(double x) const { std::cout << "Printer::print(double) " << x << '\n'; }
    void header() const { std::cout << "== report ==\n"; }
};

class HidingPrinter : public Printer {
public:
    void print(const char* s) const { std::cout << "HidingPrinter::print(const char*) " << s << '\n'; }
};

class FixedPrinter : public Printer {
public:
    using Printer::print;   // keep the base overloads visible
    void print(const char* s) const { std::cout << "FixedPrinter::print(const char*) " << s << '\n'; }
    void header() const {
        Printer::header();  // extend the base behaviour
        std::cout << "(fixed edition)\n";
    }
};

int main() {
    HidingPrinter h;
    h.print("text");
    // h.print(42);   // error: Printer::print(int) is hidden
    h.Printer::print(42);

    FixedPrinter f;
    f.header();
    f.print("text");
    f.print(42);
    f.print(2.5);
    return 0;
}
