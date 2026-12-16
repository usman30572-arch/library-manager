
#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Book structure
struct Book {
    int id;
    string title;
    string author;
    bool available;
};

// Store books
vector<Book> books;

// Function 1: Add Book
void addBook() {
    Book b;

    cout << "\nEnter Book ID: ";
    cin >> b.id;

    // Check duplicate ID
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

// Function 2: Display All Books
void displayBooks() {
    if (books.empty()) {
        cout << "\nNo books available.\n";
        return;
    }

    cout << "\n========== LIBRARY BOOKS ==========\n";

    for (const Book& b : books) {
        cout << "\nBook ID: " << b.id;
        cout << "\nTitle: " << b.title;
        cout << "\nAuthor: " << b.author;

        cout << "\nStatus: "
             << (b.available ? "Available" : "Issued");

        cout << "\n----------------------------------\n";
    }
}

// Function 3: Search Book by ID
void searchBook() {
    int searchID;

    cout << "\nEnter Book ID to search: ";
    cin >> searchID;

    for (const Book& b : books) {
        if (b.id == searchID) {
            cout << "\n========== BOOK FOUND ==========\n";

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

// Main Function
int main() {
    int choice;

    do {
        cout << "\n====== LIBRARY MANAGER ======\n";

        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book by ID\n";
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

            case 0:
                cout << "\nThank you for using Library Manager!\n";
                break;

            default:
                cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 0);

    return 0;
}
