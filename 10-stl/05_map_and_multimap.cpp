// std::map stores key -> value pairs sorted by key, with unique keys.
#include <iostream>
#include <map>
#include <stdexcept>
#include <string>

int main() {
    std::map<std::string, int> marks;
    marks["Maths"] = 92;
    marks["Physics"] = 85;
    marks.insert({"Chemistry", 78});
    marks.emplace("English", 88);
    marks["Maths"] = 95;   // [] overwrites an existing key

    for (const auto& [subject, score] : marks)
        std::cout << subject << ": " << score << '\n';

    // operator[] inserts a default value if the key is missing; find does not.
    if (auto it = marks.find("Biology"); it == marks.end())
        std::cout << "Biology not found (map size still " << marks.size() << ")\n";

    try {
        std::cout << marks.at("History") << '\n';
    } catch (const std::out_of_range&) {
        std::cout << "at(\"History\") throws out_of_range\n";
    }

    marks.erase("English");
    std::cout << "after erase, size = " << marks.size() << '\n';

    std::multimap<std::string, std::string> phone_book;
    phone_book.insert({"Ravi", "98xxxx0001"});
    phone_book.insert({"Ravi", "98xxxx0002"});
    phone_book.insert({"Asha", "99xxxx1234"});
    auto [first, last] = phone_book.equal_range("Ravi");
    std::cout << "Ravi's numbers:";
    for (auto it = first; it != last; ++it)
        std::cout << ' ' << it->second;
    std::cout << '\n';
    return 0;
}
