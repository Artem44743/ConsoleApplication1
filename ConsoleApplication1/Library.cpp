#include "Library.h" // Подключаем заголовочный файл с описанием класса библиотеки
#include <iostream>  // Подключаем библиотеку для вывода текста в консоль (std::cout)

// Конструктор класса Library: принимает имя филиала и объект библиотекаря, сохраняет их в переменные класса
Library::Library(std::string name, Librarian lib) : branchName(name), librarian(lib) {}

// Метод для добавления новой книги в каталог этого филиала
void Library::addBook(const Book& book) {
    books.push_back(book); // Кладем копию книги в конец динамического массива (вектора) books
}

// Метод поиска книги по строковому запросу (автор или название)
void Library::searchBook(const std::string& query) const {
    // Выводим заголовок поиска с названием текущего филиала и самим запросом
    std::cout << "\n[" << branchName << "] Poisk po zaprosu \"" << query << "\":\n";
    bool found = false; // Переменная-флаг: станет true, если найдем хотя бы одно совпадение

    // Цикл "for-each" проходит по всем книгам, которые лежат в массиве books
    for (const auto& book : books) {
        // Проверяем: совпадает ли запрос пользователя с названием книги ИЛИ с ее автором
        if (book.getTitle() == query || book.getAuthor() == query) {
            // Если совпало, выводим название книги и автора на экран
            std::cout << "- \"" << book.getTitle() << "\" avtor: " << book.getAuthor();
            // Проверяем доступность: если true — пишем Dostupna, если false — Uze vydana
            std::cout << (book.checkAvailability() ? " (Dostupna)" : " (Uze vydana)") << "\n";
            found = true; // Отмечаем, что книга успешно найдена
        }
    }
    // Если после проверки всех книг флаг остался false (ничего не нашли)
    if (!found) {
        // Вежливо сообщаем об этом пользователю от лица конкретного библиотекаря
        std::cout << "K sozaleniju, bibliotekar " << librarian.getName() << " ne nashel takuju knigu u nas.\n";
    }
}

// Метод оформления выдачи книги читателю домой
void Library::rentBook(const std::string& title) {
    // Пишем, какой именно библиотекарь сейчас занят оформлением документов
    std::cout << "\n[" << branchName << "] Bibliotekar " << librarian.getName() << " obrabatyvaet vydachu...\n";

    // Бежим циклом по всему вектору книг, чтобы найти книгу с нужным названием
    for (auto& book : books) {
        if (book.getTitle() == title) { // Если нашли книгу с точно таким же названием
            if (book.checkAvailability()) { // Проверяем, свободна ли она на полке (true)
                book.setAvailability(false); // Меняем статус книги на false (теперь она занята)
                std::cout << "Uspeh! Kniga \"" << title << "\" vydana vam domoj. Prijatnogo chtenija!\n";
                return; // Немедленно выходим из метода, так как задача выполнена
            }
            else { // Если книга в базе есть, но её статус false (её уже кто-то забрал)
                std::cout << "Oj, kniga \"" << title << "\" sejchas zanjata drugim chitatelem.\n";
                return; // Выходим из метода
            }
        }
    }
    // Если цикл завершился, а условие (book.getTitle() == title) ни разу не сработало
    std::cout << "Izvinite, v nashem filiale net knigi s nazvaniem \"" << title << "\".\n";
}

// Метод возврата книги обратно на полку библиотеки
void Library::returnBook(const std::string& title) {
    // Выводим имя библиотекаря, который принимает книгу у посетителя
    std::cout << "\n[" << branchName << "] Bibliotekar " << librarian.getName() << " prinimaet knigu...\n";

    // Ищем книгу среди всех книг этого филиала
    for (auto& book : books) {
        if (book.getTitle() == title) { // Нашли книгу по названию
            if (!book.checkAvailability()) { // Проверяем, была ли она выдана (статус равен false)
                book.setAvailability(true); // Возвращаем ей статус доступности true (снова на полке)
                std::cout << "Spasibo! Kniga \"" << title << "\" uspeshno vozvraschena na polku.\n";
                return; // Завершаем работу метода
            }
            else { // Если человек пытается вернуть книгу, которая и так со статусом true (лежит на полке)
                std::cout << "Hm, eta kniga i tak byla v biblioteke.\n";
                return; // Выходим
            }
        }
    }
    // Если книги с таким названием вообще нет в списке этого филиала
    std::cout << "Esta kniga ne prinadlezit nashemu filialu.\n";
}

// Простой метод-геттер, который возвращает название текущего филиала
std::string Library::getBranchName() const { return branchName; }
