// Two strings are anagrams if they contain the same letters the same number
// of times. Two approaches: sort both, or count letters.
#include <algorithm>
#include <iostream>
#include <string>

bool anagram_by_sorting(std::string a, std::string b) {
    std::sort(a.begin(), a.end());
    std::sort(b.begin(), b.end());
    return a == b;
}

bool anagram_by_counting(const std::string& a, const std::string& b) {
    if (a.size() != b.size())
        return false;
    int count[256] = {};
    for (unsigned char c : a) ++count[c];
    for (unsigned char c : b) --count[c];
    return std::all_of(std::begin(count), std::end(count), [](int n) { return n == 0; });
}

int main() {
    std::pair<std::string, std::string> tests[] = {
        {"listen", "silent"}, {"triangle", "integral"}, {"apple", "paple"}, {"rat", "car"}};
    for (const auto& [a, b] : tests)
        std::cout << a << " / " << b << ": sorting says " << std::boolalpha << anagram_by_sorting(a, b)
                  << ", counting says " << anagram_by_counting(a, b) << '\n';
    return 0;
}
