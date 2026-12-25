#pragma once
#include <string>

class Book {
private:
    std::string title;
    std::string author;
    int year;
    bool available;

public:
    Book();
    Book(std::string t, std::string a, int y, bool avail);

    std::string getTitle() const;
    std::string getAuthor() const;
    int getYear() const;
    bool getAvailable() const;

    void setTitle(std::string t);
    void setAuthor(std::string a);
    void setYear(int y);
    void setAvailable(bool avail);

    void display() const;
};