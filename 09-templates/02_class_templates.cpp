// A class template: one Stack definition that works for any element type.
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

template <typename T>
class Stack {
    std::vector<T> items_;

public:
    void push(const T& value) { items_.push_back(value); }

    T pop() {
        if (items_.empty())
            throw std::underflow_error("pop from empty stack");
        T top = items_.back();
        items_.pop_back();
        return top;
    }

    const T& peek() const;   // defined outside the class below
    bool empty() const { return items_.empty(); }
    std::size_t size() const { return items_.size(); }
};

// Outside the class, the template header and Stack<T>:: are both required.
template <typename T>
const T& Stack<T>::peek() const {
    if (items_.empty())
        throw std::underflow_error("peek on empty stack");
    return items_.back();
}

int main() {
    Stack<int> numbers;
    for (int i = 1; i <= 4; ++i)
        numbers.push(i * 10);
    std::cout << "peek " << numbers.peek() << ", size " << numbers.size() << '\n';
    while (!numbers.empty())
        std::cout << numbers.pop() << ' ';
    std::cout << '\n';

    Stack<std::string> words;
    words.push("templates");
    words.push("class");
    std::cout << words.pop() << ' ' << words.pop() << '\n';

    try {
        words.pop();
    } catch (const std::underflow_error& e) {
        std::cout << "error: " << e.what() << '\n';
    }
    return 0;
}
