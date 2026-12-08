// Binary I/O writes the raw bytes of an object with write() and reads them
// back with read(). It is compact and fast, but the file is tied to this
// struct layout and platform, so it only suits trivially copyable types.
#include <fstream>
#include <iostream>
#include <type_traits>

struct Record {
    int id;
    double price;
    char code[8];
};
static_assert(std::is_trivially_copyable_v<Record>, "binary I/O needs a trivially copyable type");

int main() {
    const char* path = "sample_records.dat";
    Record items[] = {{1, 49.5, "PEN"}, {2, 120.0, "BOOK"}, {3, 15.25, "ERASER"}};

    {
        std::ofstream out(path, std::ios::binary);
        out.write(reinterpret_cast<const char*>(items), sizeof(items));
    }

    std::ifstream in(path, std::ios::binary);
    in.seekg(0, std::ios::end);
    auto bytes = in.tellg();
    std::cout << "file size " << bytes << " bytes = " << bytes / static_cast<long>(sizeof(Record)) << " records\n";

    // Jump straight to the third record without reading the first two.
    in.seekg(2 * sizeof(Record), std::ios::beg);
    Record r{};
    in.read(reinterpret_cast<char*>(&r), sizeof(r));
    std::cout << "record 3: " << r.id << ' ' << r.code << ' ' << r.price << '\n';
    return 0;
}
