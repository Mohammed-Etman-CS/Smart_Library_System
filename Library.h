#pragma once
#include <string>
#include <vector>
#include "Book.h"

class Library {
private:
    std::vector<Book> books;

public:
    void addBook(Book B);
    void showBooks();
    void searchByTitle(std::string title);
    void borrowBook(std::string title);
    void returnBook(std::string title);
};