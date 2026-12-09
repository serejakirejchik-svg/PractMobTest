#include "input.hpp"
#include <iostream>

double ReadNumber(const std::string& prompt) {
    std::cout << prompt;
    double x;
    std::cin >> x;
    return x;
}

char ReadOperation() {
    std::cout << "Выберите действие (+ - * /): ";
    char op;
    std::cin >> op;
    return op;
}