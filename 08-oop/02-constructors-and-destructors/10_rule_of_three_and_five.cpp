// Rule of three: a class that needs a custom destructor, copy constructor or
// copy assignment usually needs all three.
// Rule of five: add a move constructor and move assignment so temporaries can
// hand over their resources instead of being copied.
// Rule of zero: prefer members like std::vector or std::unique_ptr that manage
// themselves, and write none of these.
#include <algorithm>
#include <iostream>
#include <utility>

class Buffer {
    int* data_ = nullptr;
    std::size_t size_ = 0;

public:
    explicit Buffer(std::size_t n) : data_(new int[n]()), size_(n) {
        std::cout << "  construct (" << size_ << ")\n";
    }

    ~Buffer() { delete[] data_; }

    Buffer(const Buffer& other) : data_(new int[other.size_]), size_(other.size_) {
        std::copy(other.data_, other.data_ + size_, data_);
        std::cout << "  copy construct\n";
    }

    Buffer& operator=(const Buffer& other) {
        std::cout << "  copy assign\n";
        if (this != &other) {
            Buffer temp(other);   // copy-and-swap: strong exception safety
            swap(temp);
        }
        return *this;
    }

    // noexcept matters: std::vector only moves elements on resize if the
    // move constructor cannot throw.
    Buffer(Buffer&& other) noexcept
        : data_(std::exchange(other.data_, nullptr)), size_(std::exchange(other.size_, 0)) {
        std::cout << "  move construct\n";
    }

    Buffer& operator=(Buffer&& other) noexcept {
        std::cout << "  move assign\n";
        if (this != &other) {
            delete[] data_;
            data_ = std::exchange(other.data_, nullptr);
            size_ = std::exchange(other.size_, 0);
        }
        return *this;
    }

    void swap(Buffer& other) noexcept {
        std::swap(data_, other.data_);
        std::swap(size_, other.size_);
    }

    std::size_t size() const { return size_; }
};

Buffer make_buffer(std::size_t n) {
    return Buffer(n);   // guaranteed copy elision in C++17: no copy or move
}

int main() {
    std::cout << "a\n";
    Buffer a(4);
    std::cout << "b = a\n";
    Buffer b = a;
    std::cout << "c = std::move(a)\n";
    Buffer c = std::move(a);
    std::cout << "b = c\n";
    b = c;
    std::cout << "b = make_buffer(8)\n";
    b = make_buffer(8);
    std::cout << "sizes: a " << a.size() << ", b " << b.size() << ", c " << c.size() << '\n';
    return 0;
}
