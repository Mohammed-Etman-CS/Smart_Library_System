#include <iostream>
#include <string>
#include "Library.h"
#include <limits>

using namespace std;

int main() {
    Library lib;
    int choice;

    while (true) {
        cout << endl;
        cout << "=== Smart Library System ===" << endl;
        cout << "1. Add Book" << endl;
        cout << "2. Show All Books" << endl;
        cout << "3. Search Book by Title" << endl;
        cout << "4. Borrow Book" << endl;
        cout << "5. Return Book" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        while (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number: ";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (choice == 6) {
            cout << "Exiting system. Goodbye!" << endl;
            break;
        }

        switch (choice) {
            case 1: {
                string title, author;
                int year;
                cout << "Enter book title: ";
                getline(cin >> ws, title);
                cout << "Enter author name: ";
                getline(cin >> ws, author);
                cout << "Enter publication year: ";
                while (!(cin >> year) || year <= 0) {
                    cout << "Invalid input. Enter a valid year: ";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                }

                Book newBook(title, author, year, true);
                lib.addBook(newBook);
                cout << "Book added successfully!" << endl;
                break;
            }
            case 2:
                lib.showBooks();
                break;
            case 3: {
                string title;
                cout << "Enter title to search: ";
                getline(cin >> ws, title);
                lib.searchByTitle(title);
                break;
            }
            case 4: {
                string title;
                cout << "Enter title to borrow: ";
                getline(cin >> ws, title);
                lib.borrowBook(title);
                break;
            }
            case 5: {
                string title;
                cout << "Enter title to return: ";
                getline(cin >> ws, title);
                lib.returnBook(title);
                break;
            }
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }

    return 0;
}