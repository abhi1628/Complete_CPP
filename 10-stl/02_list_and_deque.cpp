// std::list: doubly linked list. Insert or erase anywhere in O(1) given an
//   iterator, but no random access.
// std::deque: double-ended queue. Fast insertion at both ends and random access.
#include <deque>
#include <iostream>
#include <list>

int main() {
    std::list<int> lst = {3, 1, 4};
    lst.push_front(0);
    lst.push_back(5);
    auto it = lst.begin();
    ++it;
    ++it;
    lst.insert(it, 99);     // inserts before the element at it
    lst.remove(4);          // removes every 4
    lst.sort();
    std::cout << "list:  ";
    for (int x : lst)
        std::cout << x << ' ';
    std::cout << '\n';

    std::deque<int> dq;
    dq.push_back(10);
    dq.push_back(20);
    dq.push_front(5);
    dq.push_front(1);
    std::cout << "deque: ";
    for (int x : dq)
        std::cout << x << ' ';
    std::cout << "| dq[2] = " << dq[2] << '\n';
    dq.pop_front();
    dq.pop_back();
    std::cout << "after pops: front " << dq.front() << ", back " << dq.back() << '\n';
    return 0;
}
