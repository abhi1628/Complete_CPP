// A const member function promises not to modify the object. Only const
// member functions can be called on a const object or through a const reference.
// mutable members are the exception: they may change even in const functions.
#include <iostream>
#include <string>
#include <utility>

class Book {
    std::string title_;
    int pages_;
    mutable int times_viewed_ = 0;   // bookkeeping, not part of the logical state

public:
    Book(std::string title, int pages) : title_(std::move(title)), pages_(pages) {}

    const std::string& title() const {
        ++times_viewed_;
        return title_;
    }
    int pages() const { return pages_; }
    int views() const { return times_viewed_; }

    void add_pages(int n) { pages_ += n; }   // non-const: modifies the object
};

void describe(const Book& b) {
    std::cout << b.title() << " (" << b.pages() << " pages)\n";
    // b.add_pages(10);   // error: add_pages is not const
}

int main() {
    Book b("The C++ Programming Language", 1376);
    describe(b);
    b.add_pages(8);
    describe(b);

    const Book reference("Effective Modern C++", 334);
    describe(reference);
    std::cout << "title() was called " << b.views() << " times on b\n";
    return 0;
}
