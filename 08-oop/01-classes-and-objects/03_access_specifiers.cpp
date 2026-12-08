// public:    accessible from anywhere
// private:   accessible only inside the class (and its friends)
// protected: like private, but also accessible in derived classes
// The only difference between struct and class is the default:
// struct members are public by default, class members are private.
#include <iostream>
#include <string>

class Student {
    int roll_no = 0;            // private by default in a class

public:
    std::string name;

    void set_roll_no(int r) {
        if (r > 0)
            roll_no = r;
    }
    int get_roll_no() const { return roll_no; }

protected:
    double cgpa = 0.0;          // visible to classes that inherit from Student
};

struct Point {
    int x;                      // public by default in a struct
    int y;
};

int main() {
    Student s;
    s.name = "Riya";
    s.set_roll_no(17);
    // s.roll_no = 5;   // error: 'roll_no' is private
    // s.cgpa = 9.1;    // error: 'cgpa' is protected
    std::cout << s.name << " has roll number " << s.get_roll_no() << '\n';

    Point p{3, 4};
    p.x = 10;
    std::cout << "Point(" << p.x << ", " << p.y << ")\n";
    return 0;
}
