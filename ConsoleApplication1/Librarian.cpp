#include "Librarian.h" // Подключаем заголовочный файл библиотекаря

// Конструктор: сохраняем имя библиотекаря в приватное поле
Librarian::Librarian(std::string n) : name(n) {}

// Возвращает имя библиотекаря для вежливого вывода на экран
std::string Librarian::getName() const { return name; }
