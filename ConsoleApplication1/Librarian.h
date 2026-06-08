#pragma once // Защита от повторного включения
#include <string> // Подключаем работу со строками

// Класс, который описывает библиотекаря
class Librarian {
private:
    std::string name; // Имя библиотекаря (скрытое поле)

public:
    // Конструктор, принимающий имя сотрудника
    Librarian(std::string n);

    // Геттер для получения имени сотрудника
    std::string getName() const;
};
