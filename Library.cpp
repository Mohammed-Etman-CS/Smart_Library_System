#include "Library.h"
#include <iostream>
using namespace std;

void Library::addBook(Book B) {
    books.push_back(B);
}

void Library::showBooks() {
    if (books.empty()) {
        cout << "No books in the library." << endl;
        return;
    }

    for (int i = 0; i < books.size(); i++) {
        books[i].display();
        cout << endl;
    }
}

void Library::searchByTitle(string title) {
   for (int i = 0; i < books.size(); i++) {
        if (books[i].getTitle() == title) {
            books[i].display();
            return;
        }
    }
    cout << "Book not found." << endl;
}

void Library::borrowBook(string title) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getTitle() == title) {
            if (books[i].getAvailable()) {
                books[i].setAvailable(false);
                cout << "You have borrowed the book: " << title << endl;
            } else {
                cout << "The book is currently not available." << endl;
            }
            return;
        }
    }
    cout << "Book not found." << endl;
}

void Library::returnBook(string title) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getTitle() == title) {
            if (!books[i].getAvailable()) {
                books[i].setAvailable(true);
                cout << "You have returned the book: " << title << endl;
            } else {
                cout << "The book was not borrowed." << endl;
            }
            return;
        }
    }
    cout << "Book not found." << endl;
}

