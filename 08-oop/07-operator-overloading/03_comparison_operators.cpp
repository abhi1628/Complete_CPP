// Comparison operators. Define == and <, then express the others in terms of
// them so they cannot disagree. (C++20 adds operator<=> to generate them.)
#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

class Version {
    int major_, minor_, patch_;

public:
    Version(int ma, int mi, int pa) : major_(ma), minor_(mi), patch_(pa) {}

    bool operator==(const Version& o) const {
        return major_ == o.major_ && minor_ == o.minor_ && patch_ == o.patch_;
    }
    bool operator<(const Version& o) const {
        if (major_ != o.major_) return major_ < o.major_;
        if (minor_ != o.minor_) return minor_ < o.minor_;
        return patch_ < o.patch_;
    }
    bool operator!=(const Version& o) const { return !(*this == o); }
    bool operator>(const Version& o) const { return o < *this; }
    bool operator<=(const Version& o) const { return !(o < *this); }
    bool operator>=(const Version& o) const { return !(*this < o); }

    std::string str() const {
        return std::to_string(major_) + '.' + std::to_string(minor_) + '.' + std::to_string(patch_);
    }
};

int main() {
    Version a(1, 4, 2), b(1, 10, 0);
    std::cout << std::boolalpha;
    std::cout << a.str() << " < " << b.str() << " : " << (a < b) << '\n';
    std::cout << a.str() << " == 1.4.2 : " << (a == Version(1, 4, 2)) << '\n';
    std::cout << a.str() << " >= " << b.str() << " : " << (a >= b) << '\n';

    std::vector<Version> releases = {{2, 0, 0}, {1, 10, 0}, {1, 4, 2}, {1, 4, 10}};
    std::sort(releases.begin(), releases.end());   // uses operator<
    for (const auto& v : releases)
        std::cout << v.str() << ' ';
    std::cout << '\n';
    return 0;
}
