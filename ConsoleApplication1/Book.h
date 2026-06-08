#pragma once // Защита от повторного включения файла при сборке
#include <string> // Подключаем библиотеку для работы с текстом

// Класс, который описывает одну книгу в библиотеке
class Book {
private:
    std::string title;       // Название книги (скрытое поле)
    std::string author;      // Автор книги (скрытое поле)
    bool isAvailable;        // Статус: свободна книга (true) или выдана (false)

public:
    // Конструктор для создания книги по названию и автору
    Book(std::string t, std::string a);

    // Методы-геттеры для получения информации о книге
    std::string getTitle() const;      // Получить название
    std::string getAuthor() const;     // Получить автора
    bool checkAvailability() const;    // Проверить, свободна ли книга

    // Метод-сеттер для изменения статуса книги
    void setAvailability(bool status); // Изменить статус (доступна/выдана)
};
