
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
            cout << "\nBook ID already exists!\n";
            return;
        }
    }

    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, b.title);

    cout << "Enter Author Name: ";
    getline(cin, b.author);

    b.available = true;
    books.push_back(b);

    cout << "\nBook added successfully!\n";
}

// Display Books
void displayBooks() {
    if (books.empty()) {
        cout << "\nNo books available.\n";
        return;
    }

    for (const Book& b : books) {
        cout << "\nBook ID: " << b.id;
        cout << "\nTitle: " << b.title;
        cout << "\nAuthor: " << b.author;
        cout << "\nStatus: "
             << (b.available ? "Available" : "Issued");
        cout << "\n--------------------------\n";
    }
}

// Search Book
void searchBook() {
    int id;

    cout << "\nEnter Book ID to search: ";
    cin >> id;

    for (const Book& b : books) {
        if (b.id == id) {
            cout << "\nBOOK FOUND!\n";
            cout << "Book ID: " << b.id << "\n";
            cout << "Title: " << b.title << "\n";
            cout << "Author: " << b.author << "\n";
            cout << "Status: "
                 << (b.available ? "Available" : "Issued")
                 << "\n";
            return;
        }
    }

    cout << "\nBook not found!\n";
}

// Issue Book
void issueBook() {
    int id;

    cout << "\nEnter Book ID to issue: ";
    cin >> id;

    for (Book& b : books) {
        if (b.id == id) {
            if (b.available) {
                b.available = false;
                cout << "\nBook issued successfully!\n";
            } else {
                cout << "\nBook is already issued!\n";
            }
            return;
        }
    }

    cout << "\nBook not found!\n";
}

// Return Book
void returnBook() {
    int id;

    cout << "\nEnter Book ID to return: ";
    cin >> id;

    for (Book& b : books) {
        if (b.id == id) {
            if (!b.available) {
                b.available = true;
                cout << "\nBook returned successfully!\n";
            } else {
                cout << "\nBook is already available!\n";
            }
            return;
        }
    }

    cout << "\nBook not found!\n";
}

// Main Function
int main() {
    int choice;

    do {
        cout << "\n====== LIBRARY MANAGER ======\n";
        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book by ID\n";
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
                cout << "\nThank you for using Library Manager!\n";
                break;

            default:
                cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 0);

    return 0;
}
