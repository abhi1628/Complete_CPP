// Container adaptors restrict another container to a specific interface.
//   stack           LIFO: push, pop, top
//   queue           FIFO: push, pop, front, back
//   priority_queue  pop always removes the largest (by default)
#include <functional>
#include <iostream>
#include <queue>
#include <stack>
#include <string>
#include <vector>

bool balanced(const std::string& expr) {
    std::stack<char> open;
    for (char c : expr) {
        if (c == '(' || c == '[' || c == '{') {
            open.push(c);
        } else if (c == ')' || c == ']' || c == '}') {
            if (open.empty())
                return false;
            char o = open.top();
            open.pop();
            if ((c == ')' && o != '(') || (c == ']' && o != '[') || (c == '}' && o != '{'))
                return false;
        }
    }
    return open.empty();
}

int main() {
    std::cout << std::boolalpha << "balanced(\"{[()]}\") = " << balanced("{[()]}")
              << ", balanced(\"([)]\") = " << balanced("([)]") << '\n';

    std::queue<std::string> printer;
    printer.push("report.pdf");
    printer.push("photo.png");
    printer.push("notes.txt");
    while (!printer.empty()) {
        std::cout << "printing " << printer.front() << '\n';
        printer.pop();
    }

    std::priority_queue<int> max_heap;
    for (int x : {5, 1, 8, 3, 9})
        max_heap.push(x);
    std::cout << "max-heap order: ";
    while (!max_heap.empty()) {
        std::cout << max_heap.top() << ' ';
        max_heap.pop();
    }

    std::priority_queue<int, std::vector<int>, std::greater<int>> min_heap;
    for (int x : {5, 1, 8, 3, 9})
        min_heap.push(x);
    std::cout << "\nmin-heap order: ";
    while (!min_heap.empty()) {
        std::cout << min_heap.top() << ' ';
        min_heap.pop();
    }
    std::cout << '\n';
    return 0;
}
