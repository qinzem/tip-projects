#include <iostream>
#include <string>
#include <windows.h> // <-- Добавили это

int main() {
    SetConsoleOutputCP(65001); // <-- Добавили это
    SetConsoleCP(65001);       // <-- Добавили это

    std::string name;
    std::cout << "Привет! Как тебя зовут? ";
    std::cin >> name;
    std::cout << "Добро пожаловать в C++, " << name << "!" << std::endl;
    return 0;
}