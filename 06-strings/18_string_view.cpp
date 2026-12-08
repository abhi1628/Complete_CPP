// std::string_view (C++17) is a non-owning view of characters: a pointer and
// a length. Passing it avoids copies, and substr on a view does not allocate.
// The viewed text must stay alive as long as the view is used.
#include <iostream>
#include <string>
#include <string_view>

std::size_t count_char(std::string_view text, char target) {
    std::size_t n = 0;
    for (char c : text)
        if (c == target)
            ++n;
    return n;
}

int main() {
    std::string owned = "string_view avoids copies";
    const char* literal = "works with literals too";

    // Both calls create a view without copying any characters.
    std::cout << count_char(owned, 'o') << ' ' << count_char(literal, 'o') << '\n';

    std::string_view view = owned;
    std::string_view first_word = view.substr(0, view.find(' '));
    std::cout << "first word: " << first_word << " (length " << first_word.size() << ")\n";

    view.remove_prefix(12);
    std::cout << "after remove_prefix: " << view << '\n';

    // Convert back to std::string when you need ownership.
    std::string copy(first_word);
    std::cout << "owned copy: " << copy << '\n';
    return 0;
}
