// Putting the STL together: count word frequencies in a paragraph and print
// the most common words. Uses string streams, unordered_map, vector, sort.
#include <algorithm>
#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
#include <unordered_map>
#include <vector>

int main() {
    const std::string text =
        "The quick brown fox jumps over the lazy dog. The dog sleeps; the fox runs. "
        "A quick fox is a happy fox.";

    std::unordered_map<std::string, int> freq;
    std::istringstream in(text);
    std::string word;
    while (in >> word) {
        std::string clean;
        for (unsigned char c : word)
            if (std::isalpha(c))
                clean += static_cast<char>(std::tolower(c));
        if (!clean.empty())
            ++freq[clean];
    }

    std::vector<std::pair<std::string, int>> ranked(freq.begin(), freq.end());
    std::sort(ranked.begin(), ranked.end(), [](const auto& a, const auto& b) {
        return a.second != b.second ? a.second > b.second : a.first < b.first;
    });

    std::cout << freq.size() << " distinct words. Top 5:\n";
    for (std::size_t i = 0; i < ranked.size() && i < 5; ++i)
        std::cout << "  " << ranked[i].first << ' ' << ranked[i].second << '\n';
    return 0;
}
