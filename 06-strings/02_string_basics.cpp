// std::string manages its own memory, knows its length, and supports
// operators for concatenation and comparison.
#include <iostream>
#include <string>

int main() {
    std::string empty;
    std::string first = "Abhishek";
    std::string repeated(5, '-');          // "-----"
    std::string copy = first;              // independent copy
    std::string part(first, 0, 4);         // "Abhi"

    std::cout << "empty.empty() = " << std::boolalpha << empty.empty() << '\n';
    std::cout << "repeated = " << repeated << ", part = " << part << '\n';

    std::string full = first + " " + "Singh";
    full += '!';
    std::cout << full << " has length " << full.length() << '\n';

    std::cout << "first char: " << full[0] << ", last char: " << full.back() << '\n';
    std::cout << "at(3): " << full.at(3) << "  (at() throws std::out_of_range if invalid)\n";

    copy[0] = 'a';
    std::cout << "copy = " << copy << ", first is unchanged: " << first << '\n';

    // Comparison is lexicographic, character by character.
    std::string a = "apple", b = "apricot";
    std::cout << "\"apple\" < \"apricot\" is " << (a < b) << '\n';
    std::cout << "\"apple\" == \"apple\" is " << (a == "apple") << '\n';
    std::cout << "a.compare(b) = " << a.compare(b) << '\n';

    std::cout << "size = " << full.size() << ", capacity = " << full.capacity() << '\n';
    const char* c_str = full.c_str();       // for APIs that need a C string
    std::cout << "c_str(): " << c_str << '\n';
    return 0;
}
