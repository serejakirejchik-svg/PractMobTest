#include <iostream>
#include <windows.h>
#include "input.hpp"
#include "calculation.hpp"
#include "output.hpp"

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    double a = ReadNumber("Введите 1 число: ");
    double b = ReadNumber("Введите 2 число: ");
    char x = ReadOperation();

    double result;
    
        if (x == '+') 
        {
            result = Add(a, b); 
        }
        else if (x == '-')
        {
            result = Min(a, b);
        }
        else if (x == '*')
        {
            result = Umn(a, b);
        }
        else if (x == '/')
        {
            result = Del(a, b);
        }
        else
        {
            std::cout << "Неизвестная операция\n";
            return 1;
        }
    

    PrintResult(result);
    return 0;
}