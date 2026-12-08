// Three ways to walk a string, and the <cctype> character tests.
#include <cctype>
#include <iostream>
#include <string>

int main() {
    std::string text = "C++17 is Fun!";

    std::cout << "index loop:  ";
    for (std::size_t i = 0; i < text.size(); ++i)
        std::cout << text[i] << ' ';

    std::cout << "\nrange-for:   ";
    for (char c : text)
        std::cout << c << ' ';

    std::cout << "\niterators:   ";
    for (auto it = text.rbegin(); it != text.rend(); ++it)   // reverse iterators
        std::cout << *it;
    std::cout << '\n';

    int letters = 0, digits = 0, spaces = 0, others = 0;
    for (unsigned char c : text) {   // cctype functions expect unsigned char values
        if (std::isalpha(c)) ++letters;
        else if (std::isdigit(c)) ++digits;
        else if (std::isspace(c)) ++spaces;
        else ++others;
    }
    std::cout << "letters " << letters << ", digits " << digits
              << ", spaces " << spaces << ", others " << others << '\n';

    std::string upper = text, lower = text;
    for (char& c : upper) c = static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
    for (char& c : lower) c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
    std::cout << upper << " / " << lower << '\n';

    // Characters are small integers, so arithmetic works on them.
    char d = '7';
    std::cout << "'7' - '0' = " << d - '0' << ", 'a' + 2 = " << static_cast<char>('a' + 2) << '\n';
    return 0;
}
