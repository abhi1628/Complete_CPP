// Open modes: std::ios::app appends to the end instead of truncating.
// Running this program repeatedly keeps adding lines to the same log.
#include <ctime>
#include <fstream>
#include <iostream>
#include <string>

int main() {
    const std::string path = "sample_log.txt";

    std::ofstream log(path, std::ios::app);
    std::time_t now = std::time(nullptr);
    log << "run at epoch " << now << '\n';
    log.close();

    std::ifstream in(path);
    std::string line, last;
    int lines = 0;
    while (std::getline(in, line)) {
        ++lines;
        last = line;
    }
    std::cout << path << " now has " << lines << " line(s); last: " << last << '\n';
    return 0;
}
