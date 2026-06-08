#include "Book.h" // Подключаем заголовочный файл книги

// Конструктор: записываем имя, автора и ставим статус "свободна" (true)
Book::Book(std::string t, std::string a) : title(t), author(a), isAvailable(true) {}

// Возвращает название книги
std::string Book::getTitle() const { return title; }

// Возвращает имя автора книги
std::string Book::getAuthor() const { return author; }

// Возвращает true, если книга на полке, и false, если её забрали
bool Book::checkAvailability() const { return isAvailable; }

// Меняет статус книги на переданный в параметре status
void Book::setAvailability(bool status) { isAvailable = status; }
