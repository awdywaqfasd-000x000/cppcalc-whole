#include <iostream>
#include <cmath>
int main() {
    std::cout << "Calculator\n" << std::endl;
    std:: cout << R"(
        [+] Addition
        [-] Subtraction
        [x] Multiplication
        [/] Division
        [^] Power / Exponent
    )";
    char op;
    std::cin >> op;
    if (op == '+') {
        int a;
        int b;
        std::cout << "number one: ";
        std::cin >> a;
        std::cout << "number two: ";
        std::cin >> b;
        std::cout << a + b;
        std::cout << "" << std::endl;
    }
    else if (op == '-') {
        int a;
        int b;
        std::cout << "number one: ";
        std::cin >> a;
        std::cout << "number two: ";
        std::cin >> b;
        std::cout << a - b;
        std::cout << "" << std::endl;
    }
    else if (op == 'x') {
        int a;
        int b;
        std::cout << "number one: ";
        std::cin >> a;
        std::cout << "number two: ";
        std::cin >> b;
        std::cout << a * b;
        std::cout << "" << std::endl;
    }
    else if (op == '/') {
        int a;
        int b;
        std::cout << "number one: ";
        std::cin >> a;
        std::cout << "number two: ";
        std::cin >> b;
        std::cout << a / b;
        std::cout << "" << std::endl;
    }
    else if (op == '^') {
        int a;
        int b;
        std::cout << "number one: ";
        std::cin >> a;
        std::cout << "number two: ";
        std::cin >> b;
        std::cout << std::pow(a, b);
        std::cout << "" << std::endl;
    }
}
