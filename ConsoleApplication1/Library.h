#pragma once // Защита от повторного включения
#include <string> 
#include <vector> // Подключаем динамический массив (вектор) для хранения списка книг
#include "Book.h" // Подключаем класс книги
#include "Librarian.h" // Подключаем класс библиотекаря

// Класс, который описывает саму библиотеку (филиал)
class Library {
private:
    std::string branchName;        // Название филиала
    Librarian librarian;           // Библиотекарь, который тут работает (один на филиал)
    std::vector<Book> books;       // Список всех книг, которые хранятся в этом филиале

public:
    // Конструктор: создаем филиал с названием и назначаем туда библиотекаря
    Library(std::string name, Librarian lib);

    // Метод для добавления новой книги в этот филиал
    void addBook(const Book& book);

    // Метод для поиска книги по названию или по автору
    void searchBook(const std::string& query) const;

    // Метод для выдачи книги читателю на руки
    void rentBook(const std::string& title);

    // Метод для возврата книги обратно в библиотеку
    void returnBook(const std::string& title);

    // Геттер для получения названия филиала
    std::string getBranchName() const;
};
