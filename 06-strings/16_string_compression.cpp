// Run-length encoding: "aaabccdddd" -> "a3b1c2d4", and decoding it back.
#include <cctype>
#include <iostream>
#include <string>

std::string compress(const std::string& s) {
    std::string out;
    for (std::size_t i = 0; i < s.size();) {
        std::size_t j = i;
        while (j < s.size() && s[j] == s[i])
            ++j;
        out += s[i];
        out += std::to_string(j - i);
        i = j;
    }
    return out;
}

std::string decompress(const std::string& s) {
    std::string out;
    for (std::size_t i = 0; i < s.size();) {
        char c = s[i++];
        int count = 0;
        while (i < s.size() && std::isdigit(static_cast<unsigned char>(s[i])))
            count = count * 10 + (s[i++] - '0');
        out.append(count, c);
    }
    return out;
}

int main() {
    std::string original = "aaabccddddddddddde";
    std::string packed = compress(original);
    std::cout << original << " -> " << packed << " -> " << decompress(packed) << '\n';
    return 0;
}
