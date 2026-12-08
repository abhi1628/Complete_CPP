// Templates can take several type parameters, default arguments, and
// non-type parameters (compile-time constants such as sizes).
#include <cstddef>
#include <iostream>
#include <string>

template <typename K, typename V>
struct Pair {
    K key;
    V value;
    void print() const { std::cout << key << " -> " << value << '\n'; }
};

template <typename T, std::size_t N>
class FixedArray {
    T data_[N]{};

public:
    T& operator[](std::size_t i) { return data_[i]; }
    constexpr std::size_t size() const { return N; }
};

template <typename T = int>
T zero() { return T{}; }

int main() {
    Pair<std::string, int> age{"Abhishek", 24};
    Pair<int, double> score{7, 9.25};
    age.print();
    score.print();

    FixedArray<char, 5> letters;
    for (std::size_t i = 0; i < letters.size(); ++i)
        letters[i] = static_cast<char>('a' + i);
    for (std::size_t i = 0; i < letters.size(); ++i)
        std::cout << letters[i];
    std::cout << " (size known at compile time: " << letters.size() << ")\n";

    std::cout << zero() << ' ' << zero<double>() << '\n';
    return 0;
}
