// Upper case, lower case, toggle case and title case.
#include <algorithm>
#include <cctype>
#include <iostream>
#include <string>

std::string to_upper(std::string s) {
    std::transform(s.begin(), s.end(), s.begin(),
                   [](unsigned char c) { return static_cast<char>(std::toupper(c)); });
    return s;
}

std::string toggle_case(std::string s) {
    for (char& ch : s) {
        unsigned char c = ch;
        ch = static_cast<char>(std::isupper(c) ? std::tolower(c) : std::toupper(c));
    }
    return s;
}

std::string title_case(std::string s) {
    bool start_of_word = true;
    for (char& ch : s) {
        unsigned char c = ch;
        if (std::isspace(c)) {
            start_of_word = true;
        } else {
            ch = static_cast<char>(start_of_word ? std::toupper(c) : std::tolower(c));
            start_of_word = false;
        }
    }
    return s;
}

// Case-insensitive comparison without changing either string.
bool equals_ignore_case(const std::string& a, const std::string& b) {
    return a.size() == b.size() &&
           std::equal(a.begin(), a.end(), b.begin(), [](unsigned char x, unsigned char y) {
               return std::tolower(x) == std::tolower(y);
           });
}

int main() {
    std::string s = "object ORIENTED programming";
    std::cout << to_upper(s) << '\n';
    std::cout << toggle_case(s) << '\n';
    std::cout << title_case(s) << '\n';
    std::cout << std::boolalpha << "\"Hello\" == \"hELLO\" ignoring case: "
              << equals_ignore_case("Hello", "hELLO") << '\n';
    return 0;
}
