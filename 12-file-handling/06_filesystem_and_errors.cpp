// Checking for errors when opening files, and the C++17 <filesystem> library
// for working with paths, sizes and directories.
#include <filesystem>
#include <fstream>
#include <iostream>

namespace fs = std::filesystem;

int main() {
    std::ifstream missing("does_not_exist.txt");
    if (!missing)
        std::cout << "opening does_not_exist.txt failed, as expected\n";

    fs::path dir = "sample_dir";
    fs::create_directories(dir);
    fs::path file = dir / "hello.txt";   // operator/ joins paths portably
    {
        std::ofstream(file) << "hello filesystem\n";
    }

    std::cout << "exists: " << std::boolalpha << fs::exists(file) << '\n';
    std::cout << "filename: " << file.filename() << ", extension: " << file.extension() << '\n';
    std::cout << "size: " << fs::file_size(file) << " bytes\n";

    for (const auto& entry : fs::directory_iterator(dir))
        std::cout << "entry: " << entry.path().filename() << '\n';

    auto removed = fs::remove_all(dir);
    std::cout << "removed " << removed << " item(s)\n";
    return 0;
}
