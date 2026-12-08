// Palindrome check that ignores case, spaces and punctuation.
#include <cctype>
#include <iostream>
#include <string>

bool is_palindrome(const std::string& s) {
    std::size_t i = 0, j = s.size();
    while (i < j) {
        unsigned char left = s[i], right = s[j - 1];
        if (!std::isalnum(left)) { ++i; continue; }
        if (!std::isalnum(right)) { --j; continue; }
        if (std::tolower(left) != std::tolower(right))
            return false;
        ++i;
        --j;
    }
    return true;
}

int main() {
    for (std::string s : {"madam", "racecar", "hello", "A man, a plan, a canal: Panama", ""})
        std::cout << '"' << s << "\" -> " << (is_palindrome(s) ? "palindrome" : "not a palindrome") << '\n';
    return 0;
}
