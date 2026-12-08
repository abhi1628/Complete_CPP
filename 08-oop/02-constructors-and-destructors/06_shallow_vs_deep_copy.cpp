// When a class owns heap memory through a raw pointer, the compiler's default
// copy constructor copies the pointer, not the data (a shallow copy). Both
// objects then point at the same buffer and both destructors delete it.
// A user-defined copy constructor that allocates new memory makes a deep copy.
#include <cstring>
#include <iostream>

class Text {
    char* data_;

public:
    explicit Text(const char* s) : data_(new char[std::strlen(s) + 1]) {
        std::strcpy(data_, s);
    }

    // Deep copy: give the new object its own buffer.
    Text(const Text& other) : data_(new char[std::strlen(other.data_) + 1]) {
        std::strcpy(data_, other.data_);
    }

    Text& operator=(const Text& other) {
        if (this != &other) {
            char* fresh = new char[std::strlen(other.data_) + 1];
            std::strcpy(fresh, other.data_);
            delete[] data_;
            data_ = fresh;
        }
        return *this;
    }

    ~Text() { delete[] data_; }

    void set_first(char c) { data_[0] = c; }
    const char* get() const { return data_; }
};

int main() {
    Text original("hello");
    Text copy = original;    // deep copy
    copy.set_first('J');

    std::cout << "original: " << original.get() << '\n';
    std::cout << "copy:     " << copy.get() << '\n';
    // Without the user-defined copy constructor both would print "Jello",
    // and the program would crash on the second delete[] at exit.
    return 0;
}
