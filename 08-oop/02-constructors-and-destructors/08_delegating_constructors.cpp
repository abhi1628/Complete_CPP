// A constructor can delegate to another constructor of the same class (C++11),
// so the validation logic lives in one place.
#include <iostream>
#include <string>

class Time {
    int hours_, minutes_, seconds_;

public:
    Time(int h, int m, int s) : hours_(h % 24), minutes_(m % 60), seconds_(s % 60) {
        std::cout << "  main constructor\n";
    }
    Time(int h, int m) : Time(h, m, 0) {}
    Time() : Time(0, 0, 0) {}

    void print() const {
        std::cout << "  " << hours_ << ':' << (minutes_ < 10 ? "0" : "") << minutes_ << ':'
                  << (seconds_ < 10 ? "0" : "") << seconds_ << '\n';
    }
};

int main() {
    Time midnight;
    midnight.print();
    Time lunch(13, 5);
    lunch.print();
    Time precise(23, 59, 59);
    precise.print();
    return 0;
}
