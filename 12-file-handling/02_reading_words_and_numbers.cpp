// Reading formatted data with >>. The loop condition `while (in >> x)` stops
// at end of file or at the first value that cannot be parsed.
#include <fstream>
#include <iostream>
#include <string>

int main() {
    const std::string path = "sample_scores.txt";
    {
        std::ofstream out(path);
        out << "Asha 91\nRavi 78\nMeera 85\nKaran 66\n";
    }

    std::ifstream in(path);
    std::string name;
    int score = 0, total = 0, count = 0;
    std::string top_name;
    int top_score = -1;

    while (in >> name >> score) {
        total += score;
        ++count;
        if (score > top_score) {
            top_score = score;
            top_name = name;
        }
    }
    std::cout << count << " records, average " << static_cast<double>(total) / count
              << ", top: " << top_name << " (" << top_score << ")\n";

    // Re-reading from the start: clear the EOF flag, then seek.
    in.clear();
    in.seekg(0);
    std::string word;
    int words = 0;
    while (in >> word)
        ++words;
    std::cout << "token count: " << words << '\n';
    return 0;
}
