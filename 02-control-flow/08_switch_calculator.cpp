// switch on a char. Each case ends with break, otherwise control falls through.
#include <iostream>

int main() {
    double x = 0, y = 0;
    char op = '+';
    std::cout << "Enter an expression (e.g. 12 * 3): ";
    std::cin >> x >> op >> y;

    switch (op) {
        case '+':
            std::cout << x + y << '\n';
            break;
        case '-':
            std::cout << x - y << '\n';
            break;
        case '*':
        case 'x':  // two labels sharing one body
            std::cout << x * y << '\n';
            break;
        case '/':
            if (y == 0)
                std::cout << "Cannot divide by zero\n";
            else
                std::cout << x / y << '\n';
            break;
        default:
            std::cout << "Unknown operator '" << op << "'\n";
    }
    return 0;
}
