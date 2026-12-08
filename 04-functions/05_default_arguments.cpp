// Default arguments are filled in from the right when the caller omits them.
#include <iostream>
#include <string>

double area(double length, double width = 1.0) {
    return length * width;
}

void log_message(const std::string& msg, const std::string& level = "INFO", int indent = 0) {
    std::cout << std::string(indent, ' ') << '[' << level << "] " << msg << '\n';
}

int main() {
    std::cout << "area(5, 3) = " << area(5, 3) << '\n';
    std::cout << "area(5)    = " << area(5) << '\n';

    log_message("server started");
    log_message("disk almost full", "WARN");
    log_message("retrying", "DEBUG", 4);
    return 0;
}
