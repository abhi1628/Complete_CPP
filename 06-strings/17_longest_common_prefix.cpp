// Longest common prefix of a list of words, and a simple substring search
// written by hand (what std::string::find does for you).
#include <iostream>
#include <string>
#include <vector>

std::string longest_common_prefix(const std::vector<std::string>& words) {
    if (words.empty())
        return "";
    std::string prefix = words[0];
    for (const auto& w : words) {
        std::size_t i = 0;
        while (i < prefix.size() && i < w.size() && prefix[i] == w[i])
            ++i;
        prefix.resize(i);
    }
    return prefix;
}

// Returns the first index where pattern occurs in text, or -1.
int naive_search(const std::string& text, const std::string& pattern) {
    if (pattern.size() > text.size())
        return -1;
    for (std::size_t i = 0; i + pattern.size() <= text.size(); ++i) {
        std::size_t j = 0;
        while (j < pattern.size() && text[i + j] == pattern[j])
            ++j;
        if (j == pattern.size())
            return static_cast<int>(i);
    }
    return -1;
}

int main() {
    std::cout << '"' << longest_common_prefix({"interview", "internet", "interval", "internal"}) << "\"\n";
    std::cout << '"' << longest_common_prefix({"dog", "racecar", "car"}) << "\"\n";
    std::cout << naive_search("hello there, general", "there") << '\n';
    std::cout << naive_search("hello", "xyz") << '\n';
    return 0;
}
