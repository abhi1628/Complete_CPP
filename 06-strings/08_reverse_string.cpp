// Reversing a string, and reversing the order of words in a sentence.
#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

std::string reverse_manual(std::string s) {
    for (std::size_t i = 0, j = s.size(); i < j--; ++i)
        std::swap(s[i], s[j]);
    return s;
}

std::string reverse_words(const std::string& sentence) {
    std::istringstream in(sentence);
    std::vector<std::string> words;
    std::string w;
    while (in >> w)
        words.push_back(w);

    std::string result;
    for (auto it = words.rbegin(); it != words.rend(); ++it) {
        if (!result.empty())
            result += ' ';
        result += *it;
    }
    return result;
}

int main() {
    std::string s = "programming";
    std::cout << "manual:       " << reverse_manual(s) << '\n';

    std::string t = s;
    std::reverse(t.begin(), t.end());
    std::cout << "std::reverse: " << t << '\n';

    std::cout << "constructor:  " << std::string(s.rbegin(), s.rend()) << '\n';
    std::cout << "words:        " << reverse_words("learn C++ one step at a time") << '\n';
    return 0;
}
