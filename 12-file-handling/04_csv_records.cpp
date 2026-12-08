// Writing structured records as CSV and parsing them back into objects.
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

struct Student {
    std::string name;
    int roll;
    double cgpa;
};

void save(const std::string& path, const std::vector<Student>& students) {
    std::ofstream out(path);
    out << "name,roll,cgpa\n";
    for (const auto& s : students)
        out << s.name << ',' << s.roll << ',' << s.cgpa << '\n';
}

std::vector<Student> load(const std::string& path) {
    std::vector<Student> result;
    std::ifstream in(path);
    std::string line;
    std::getline(in, line);   // skip the header
    while (std::getline(in, line)) {
        std::istringstream row(line);
        std::string name, roll, cgpa;
        std::getline(row, name, ',');
        std::getline(row, roll, ',');
        std::getline(row, cgpa, ',');
        result.push_back({name, std::stoi(roll), std::stod(cgpa)});
    }
    return result;
}

int main() {
    const std::string path = "sample_students.csv";
    save(path, {{"Asha Rao", 1, 8.9}, {"Ravi Kumar", 2, 7.6}, {"Meera Das", 3, 9.3}});

    auto students = load(path);
    double sum = 0;
    for (const auto& s : students) {
        std::cout << s.roll << '\t' << s.name << '\t' << s.cgpa << '\n';
        sum += s.cgpa;
    }
    std::cout << "average CGPA: " << sum / students.size() << '\n';
    return 0;
}
