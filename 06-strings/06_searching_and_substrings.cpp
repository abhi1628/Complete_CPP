// find-family functions return an index, or std::string::npos if nothing matches.
#include <iostream>
#include <string>

int main() {
    std::string s = "the quick brown fox jumps over the lazy dog";

    std::cout << "find(\"the\")      = " << s.find("the") << '\n';
    std::cout << "rfind(\"the\")     = " << s.rfind("the") << '\n';
    std::cout << "find('q')        = " << s.find('q') << '\n';
    std::cout << "find(\"the\", 1)   = " << s.find("the", 1) << "  (search starts at index 1)\n";
    std::cout << "find_first_of(\"aeiou\") = " << s.find_first_of("aeiou") << '\n';
    std::cout << "find_last_not_of(\"dog\") = " << s.find_last_not_of("dog") << '\n';

    if (s.find("cat") == std::string::npos)
        std::cout << "\"cat\" not found\n";

    // substr(pos, count) copies part of the string.
    std::size_t start = s.find("brown");
    std::cout << "substr: " << s.substr(start, 9) << '\n';
    std::cout << "suffix: " << s.substr(s.rfind(' ') + 1) << '\n';

    // Count every occurrence of a pattern.
    std::string pattern = "o";
    int count = 0;
    for (std::size_t pos = s.find(pattern); pos != std::string::npos; pos = s.find(pattern, pos + 1))
        ++count;
    std::cout << "'o' occurs " << count << " times\n";

    // starts_with / ends_with are C++20; compare does the job in C++17.
    std::string file = "report.pdf";
    bool is_pdf = file.size() >= 4 && file.compare(file.size() - 4, 4, ".pdf") == 0;
    std::cout << file << " ends with .pdf: " << std::boolalpha << is_pdf << '\n';
    return 0;
}
