// Splitting on whitespace with istringstream, on any delimiter with getline,
// and joining the pieces back together.
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

std::vector<std::string> split(const std::string& s, char delimiter) {
    std::vector<std::string> parts;
    std::istringstream in(s);
    std::string token;
    while (std::getline(in, token, delimiter))
        parts.push_back(token);
    return parts;
}

std::string join(const std::vector<std::string>& parts, const std::string& sep) {
    std::string out;
    for (std::size_t i = 0; i < parts.size(); ++i) {
        if (i > 0)
            out += sep;
        out += parts[i];
    }
    return out;
}

int main() {
    std::istringstream words("  multiple   spaces are   skipped  ");
    std::string w;
    int count = 0;
    while (words >> w) {
        std::cout << '[' << w << "] ";
        ++count;
    }
    std::cout << "-> " << count << " words\n";

    auto fields = split("name,age,,city", ',');
    std::cout << fields.size() << " CSV fields:";
    for (const auto& f : fields)
        std::cout << " '" << f << '\'';
    std::cout << '\n';

    std::cout << join({"2026", "12", "08"}, "-") << '\n';
    return 0;
}
