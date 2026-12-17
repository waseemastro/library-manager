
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

// Add Book
void addBook() {
    Book b;

    cout << "\nEnter Book ID: ";
    cin >> b.id;

    for (const Book& book : books) {
        if (book.id == b.id) {
            cout << "Error: Book ID already exists!\n";
            return;
        }
    }

    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, b.title);

    cout << "Enter Author: ";
    getline(cin, b.author);

    b.available = true;
    books.push_back(b);

    cout << "Book added successfully!\n";
}

// Display Books
void displayBooks() {
    if (books.empty()) {
        cout << "\nNo books available.\n";
        return;
    }

    for (const Book& b : books) {
        cout << "\nBook ID: " << b.id
             << "\nTitle: " << b.title
             << "\nAuthor: " << b.author
             << "\nAvailability: "
             << (b.available ? "Available" : "Issued")
             << "\n----------------------\n";
    }
}

// Search Book
void searchBook() {
    int id;

    cout << "\nEnter Book ID to search: ";
    cin >> id;

    for (const Book& b : books) {
        if (b.id == id) {
            cout << "\nBook Found!\n";
            cout << "ID: " << b.id << "\n";
            cout << "Title: " << b.title << "\n";
            cout << "Author: " << b.author << "\n";
            cout << "Availability: "
                 << (b.available ? "Available" : "Issued") << "\n";
            return;
        }
    }

    cout << "Book not found!\n";
}

// Issue Book
void issueBook() {
    int id;

    cout << "\nEnter Book ID to issue: ";
    cin >> id;

    for (Book& b : books) {
        if (b.id == id) {
            if (!b.available) {
                cout << "Book is already issued!\n";
                return;
            }

            b.available = false;
            cout << "Book issued successfully!\n";
            return;
        }
    }

    cout << "Book not found!\n";
}

// Return Book
void returnBook() {
    int id;

    cout << "\nEnter Book ID to return: ";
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
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "0. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                searchBook();
                break;

            case 4:
                issueBook();
                break;

            case 5:
                returnBook();
                break;

            case 0:
                cout << "Goodbye!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}
