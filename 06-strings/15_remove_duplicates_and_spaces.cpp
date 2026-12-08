// Trimming, collapsing spaces, removing characters and duplicates.
// Uses the erase-remove idiom: std::remove shifts kept elements forward and
// returns the new logical end; erase then drops the leftover tail.
#include <algorithm>
#include <iostream>
#include <string>

std::string trim(const std::string& s) {
    const char* ws = " \t\n";
    std::size_t first = s.find_first_not_of(ws);
    if (first == std::string::npos)
        return "";
    std::size_t last = s.find_last_not_of(ws);
    return s.substr(first, last - first + 1);
}

std::string remove_duplicates(const std::string& s) {
    bool seen[256] = {};
    std::string out;
    for (unsigned char c : s) {
        if (!seen[c]) {
            seen[c] = true;
            out += static_cast<char>(c);
        }
    }
    return out;
}

int main() {
    std::string padded = "   hello world   ";
    std::cout << '[' << trim(padded) << "]\n";

    std::string no_spaces = padded;
    no_spaces.erase(std::remove(no_spaces.begin(), no_spaces.end(), ' '), no_spaces.end());
    std::cout << '[' << no_spaces << "]\n";

    std::string messy = "too    many     spaces";
    auto both_spaces = [](char a, char b) { return a == ' ' && b == ' '; };
    messy.erase(std::unique(messy.begin(), messy.end(), both_spaces), messy.end());
    std::cout << '[' << messy << "]\n";

    std::cout << remove_duplicates("programming") << '\n';
    return 0;
}
