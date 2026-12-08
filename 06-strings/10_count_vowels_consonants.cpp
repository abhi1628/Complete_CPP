// Count vowels, consonants, digits and words in a line of text.
#include <cctype>
#include <iostream>
#include <string>

int main() {
    std::string line = "C++ was created by Bjarne Stroustrup in 1985";
    int vowels = 0, consonants = 0, digits = 0, words = 0;
    bool in_word = false;

    for (unsigned char c : line) {
        if (std::isalpha(c)) {
            char lower = static_cast<char>(std::tolower(c));
            if (std::string("aeiou").find(lower) != std::string::npos)
                ++vowels;
            else
                ++consonants;
        } else if (std::isdigit(c)) {
            ++digits;
        }
        // A word starts on a non-space that follows a space (or the start).
        if (!std::isspace(c) && !in_word) {
            ++words;
            in_word = true;
        } else if (std::isspace(c)) {
            in_word = false;
        }
    }
    std::cout << '"' << line << "\"\n";
    std::cout << "vowels " << vowels << ", consonants " << consonants
              << ", digits " << digits << ", words " << words << '\n';
    return 0;
}
