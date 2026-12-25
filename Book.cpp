#include "Book.h"
#include <iostream>
using namespace std;

Book::Book() {
    title = "Unknown";
    author = "Unknown";
    year = 0;
    available = true;
}

//! Parameterized constructor
Book::Book(string t, string a, int y, bool avail) {
    title = t;
    author = a;
    year = 0;
    setYear(y);
    available = avail;
}

//! Getter methods
string Book::getTitle() const {
    return title;
}
string Book::getAuthor() const {
    return author;
}
int Book::getYear() const {
    return year;
}
bool Book::getAvailable() const {
    return available;
}

//! Setter methods
void Book::setTitle(string t) {
    title = t;
}
void Book::setAuthor(string a) {
    author = a;
}
void Book::setYear(int y) {
    if (y > 0) {
        year = y;
    } else {
        cout << "Invalid year. Year must be a positive integer." << endl;
    }
}
void Book::setAvailable(bool avail) {
    available = avail;
}

void Book::display() const {
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Year: " << year << endl;
    cout << "Available: " << (available ? "Yes" : "No") << endl;
}
