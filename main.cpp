
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool available;
};

vector<Book> books;

void addBook() {
    Book b;

    cout << "Enter Book ID: ";
    cin >> b.id;
<<<<<<< HEAD

    for (const Book& book : books) {
        if (book.id == b.id) {
            cout << "Book ID already exists!\n";
            return;
        }
    }

=======
>>>>>>> main
    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, b.title);

    cout << "Enter Author: ";
    getline(cin, b.author);

    b.available = true;
    books.push_back(b);

    cout << "Book added successfully!\n";
}

void displayBooks() {
    if (books.empty()) {
        cout << "No books available.\n";
        return;
    }

    for (const Book& b : books) {
        cout << "\nID: " << b.id
             << "\nTitle: " << b.title
             << "\nAuthor: " << b.author
<<<<<<< HEAD
             << "\nStatus: "
=======
             << "\nAvailability: "
>>>>>>> main
             << (b.available ? "Available" : "Issued")
             << "\n";
    }
}

<<<<<<< HEAD
void searchBook() {
    int id;
    cout << "Enter Book ID to search: ";
    cin >> id;

    for (const Book& b : books) {
        if (b.id == id) {
            cout << "Book Found!\n";
            cout << "Title: " << b.title << "\n";
            cout << "Author: " << b.author << "\n";
            cout << "Status: "
                 << (b.available ? "Available" : "Issued") << "\n";
            return;
        }
    }

    cout << "Book not found!\n";
}

=======
>>>>>>> main


void issueBook() {
    int id;
    cout << "Enter Book ID to issue: ";
    cin >> id;

    for (Book& b : books) {
        if (b.id == id) {
            if (!b.available) {
                cout << "Book already issued!\n";
                return;
            }
            b.available = false;
            cout << "Book issued successfully!\n";
            return;
        }
    }
    cout << "Book not found!\n";
}

void returnBook() {
    int id;
    cout << "Enter Book ID to return: ";
    cin >> id;

    for (Book& b : books) {
        if (b.id == id) {
            if (b.available) {
                cout << "Book is already available!\n";
                return;
            }
            b.available = true;
            cout << "Book returned successfully!\n";
            return;
        }
    }
    cout << "Book not found!\n";
}


int main() {
    int choice;

    do {
        cout << "\n===== LIBRARY MANAGER =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
<<<<<<< HEAD
        cout << "3. Search Book\n";
=======
>>>>>>> main
        cout << "0. Exit\n";
        cout << "Enter choice: ";

        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
<<<<<<< HEAD
            case 3: searchBook(); break;
=======
>>>>>>> main
            case 0: cout << "Goodbye!\n"; break;
            default: cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}
