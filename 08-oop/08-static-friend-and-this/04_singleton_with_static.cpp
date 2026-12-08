// A common use of static members: a class with exactly one instance.
// A function-local static is created on first use and is thread-safe since C++11.
#include <iostream>
#include <string>

class Config {
    std::string environment_ = "development";

    Config() { std::cout << "Config created\n"; }   // private: no outside construction

public:
    Config(const Config&) = delete;             // no copies
    Config& operator=(const Config&) = delete;

    static Config& instance() {
        static Config the_one;
        return the_one;
    }

    const std::string& environment() const { return environment_; }
    void set_environment(const std::string& env) { environment_ = env; }
};

int main() {
    std::cout << "before first use\n";
    Config::instance().set_environment("production");
    std::cout << Config::instance().environment() << '\n';
    std::cout << std::boolalpha << "same object: " << (&Config::instance() == &Config::instance()) << '\n';
    return 0;
}
