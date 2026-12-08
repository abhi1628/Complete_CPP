// Iterators are the glue between containers and algorithms. begin() points to
// the first element and end() to one past the last.
#include <iostream>
#include <iterator>
#include <list>
#include <map>
#include <string>
#include <vector>

int main() {
    std::vector<int> v = {10, 20, 30, 40, 50};

    std::cout << "forward:  ";
    for (auto it = v.begin(); it != v.end(); ++it)
        std::cout << *it << ' ';

    std::cout << "\nreverse:  ";
    for (auto it = v.rbegin(); it != v.rend(); ++it)
        std::cout << *it << ' ';

    for (auto it = v.begin(); it != v.end(); ++it)
        *it += 1;   // modify through a non-const iterator
    std::cout << "\nmodified: ";
    for (auto it = v.cbegin(); it != v.cend(); ++it)   // const iterators: read only
        std::cout << *it << ' ';

    // Random-access iterators support arithmetic; list iterators do not.
    auto mid = v.begin() + v.size() / 2;
    std::cout << "\nmiddle: " << *mid << ", distance from begin: " << std::distance(v.begin(), mid) << '\n';

    std::list<char> letters = {'a', 'b', 'c', 'd'};
    auto lit = letters.begin();
    std::advance(lit, 2);   // works for any iterator category
    std::cout << "third letter: " << *lit << '\n';

    std::map<std::string, int> m = {{"x", 1}, {"y", 2}};
    for (auto it = m.begin(); it != m.end(); ++it)
        std::cout << it->first << '=' << it->second << ' ';
    std::cout << '\n';

    // Erasing while iterating: use the iterator erase() returns.
    for (auto it = v.begin(); it != v.end();) {
        if (*it % 20 == 1)
            it = v.erase(it);
        else
            ++it;
    }
    std::copy(v.begin(), v.end(), std::ostream_iterator<int>(std::cout, " "));
    std::cout << '\n';
    return 0;
}
