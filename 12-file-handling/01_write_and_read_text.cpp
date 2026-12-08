// ofstream writes, ifstream reads, fstream does both. Streams close
// automatically when they go out of scope.
#include <fstream>
#include <iostream>
#include <string>

int main() {
    const std::string path = "sample_notes.txt";

    {
        std::ofstream out(path);   // creates the file, or truncates an existing one
        if (!out) {
            std::cerr << "could not open " << path << " for writing\n";
            return 1;
        }
        out << "Line one\n";
        out << "Pi is roughly " << 3.14159 << '\n';
        out << 42 << ' ' << 7 << '\n';
    }   // out is flushed and closed here

    std::ifstream in(path);
    if (!in.is_open()) {
        std::cerr << "could not open " << path << " for reading\n";
        return 1;
    }
    std::string line;
    while (std::getline(in, line))
        std::cout << "read: " << line << '\n';
    return 0;
}
