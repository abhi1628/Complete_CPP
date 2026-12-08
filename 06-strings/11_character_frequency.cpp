// Character frequency using a fixed array and using std::map.
#include <cctype>
#include <iostream>
#include <map>
#include <string>

int main() {
    std::string text = "mississippi river";

    // Letters only: index 0 is 'a', 25 is 'z'.
    int counts[26] = {};
    for (unsigned char c : text)
        if (std::isalpha(c))
            ++counts[std::tolower(c) - 'a'];

    std::cout << "array:   ";
    for (int i = 0; i < 26; ++i)
        if (counts[i] > 0)
            std::cout << static_cast<char>('a' + i) << '=' << counts[i] << ' ';

    // std::map keeps keys sorted and works for any character.
    std::map<char, int> freq;
    for (char c : text)
        ++freq[c];
    std::cout << "\nmap:     ";
    for (const auto& [ch, n] : freq)   // structured bindings, C++17
        std::cout << '\'' << ch << "'=" << n << ' ';

    // First character that appears only once.
    for (char c : text) {
        if (freq[c] == 1) {
            std::cout << "\nfirst non-repeating character: " << c << '\n';
            break;
        }
    }
    return 0;
}
