# Smart Library System

A console-based library management application written in C++ to practice Object-Oriented Programming principles, modular multi-file organization, and console input validation.

## Overview

The system manages a collection of books through an interactive command-line menu. It separates data representation from collection management across dedicated header and implementation files.

## Features

- **Add Books:** Register new books with a title, author, and publication year.
- **Display Inventory:** View all stored books and their availability.
- **Search by Title:** Find a book by its title and display its details.
- **Borrow and Return:** Update a book's availability when it is borrowed or returned.
- **Input Validation:** Handle non-numeric menu and year input, and reject years that are zero or negative.

## Project Structure

```text
Smart_Library_System/
├── Book.h          # Book class interface
├── Book.cpp        # Book class implementation
├── Library.h       # Library class interface
├── Library.cpp     # Search, borrow, and return logic
├── main.cpp        # Menu loop and user input handling
├── .gitignore      # Excludes compiled binaries and IDE files
└── LICENSE         # MIT License
```

## Build and Run

Requires a C++ compiler such as `g++`.

1. **Clone the repository:**
   ```bash
   git clone https://github.com/Mohammed-Etman-CS/Smart_Library_System.git
   cd Smart_Library_System
   ```

2. **Compile:**
   ```bash
   g++ main.cpp Book.cpp Library.cpp -o SmartLibrary
   ```

3. **Run:**
   - **Windows (PowerShell):**
     ```powershell
     .\SmartLibrary.exe
     ```
   - **Linux / macOS:**
     ```bash
     ./SmartLibrary
     ```

## Planned Improvements

- Assign unique IDs to books to support multiple copies with the same title.
- Save and load library records using files.

## License

This project is licensed under the MIT License. See the `LICENSE` file for details.
