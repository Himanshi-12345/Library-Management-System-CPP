#include <iostream>
#include <vector>
#include <string>

using namespace std;

// 1. Blueprint of a Book (Structure)
struct Book {
    int id;
    string title;
    string author;
    bool isAvailable; // true = present in library, false = borrowed/issued
};

// Global list to store all the books (Dynamic Array)
vector<Book> libraryBooks;

// Feature 1: Add a new book to the library
void addBook() {
    Book newBook;
    
    cout << "\n--- ADD NEW BOOK ---\n";
    cout << "Enter Book ID (Number): ";
    cin >> newBook.id;
    
    cin.ignore(); // Clears input buffer so getline() doesn't get skipped
    cout << "Enter Book Title: ";
    getline(cin, newBook.title);
    
    cout << "Enter Author Name: ";
    getline(cin, newBook.author);
    
    newBook.isAvailable = true; // By default, a new book is available in the library
    
    // Add the book object to our global vector list
    libraryBooks.push_back(newBook);
    cout << "Book Added Successfully!\n";
}

// Feature 2: View all books currently in the library
void viewBooks() {
    cout << "\n--- ALL BOOKS IN LIBRARY ---\n";
    
    // Check if the library list is empty
    if (libraryBooks.empty()) {
        cout << "The library is empty! Please add a book first.\n";
        return;
    }
    
    // Loop through the list and print each book's details
    for (int i = 0; i < libraryBooks.size(); i++) {
        cout << "ID: " << libraryBooks[i].id 
             << " | Title: " << libraryBooks[i].title 
             << " | Author: " << libraryBooks[i].author;
             
        if (libraryBooks[i].isAvailable) {
            cout << " | Status: Available\n";
        } else {
            cout << " | Status: Issued (Borrowed)\n";
        }
    }
}

// Feature 3: Search for a specific book using its ID
void searchBook() {
    int searchId;
    cout << "\n--- SEARCH BOOK ---\n";
    cout << "Enter Book ID to search: ";
    cin >> searchId;
    
    // Linear search: check every book one by one
    for (int i = 0; i < libraryBooks.size(); i++) {
        if (libraryBooks[i].id == searchId) {
            cout << "Book Found!\n";
            cout << "Title: " << libraryBooks[i].title << " | Author: " << libraryBooks[i].author << endl;
            return; // Exit the function early since we found the book
        }
    }
    cout << "Sorry, no book found with this ID.\n";
}

// Feature 4: Issue/Borrow a book
void issueBook() {
    int targetId;
    cout << "\n--- ISSUE BOOK ---\n";
    cout << "Enter Book ID to issue: ";
    cin >> targetId;
    
    for (int i = 0; i < libraryBooks.size(); i++) {
        if (libraryBooks[i].id == targetId) {
            if (libraryBooks[i].isAvailable == true) {
                libraryBooks[i].isAvailable = false; // Mark it as unavailable now
                cout << "Book issued successfully!\n";
            } else {
                cout << "This book is already issued to someone else!\n";
            }
            return;
        }
    }
    cout << "Book not found!\n";
}

// Main Controller / Menu Interface
int main() {
    int choice;
    
    // This loop runs infinitely until the user explicitly chooses to exit
    while (true) {
        cout << "\n==============================\n";
        cout << "    SMART LIBRARY SYSTEM      \n";
        cout << "==============================\n";
        cout << "1. Add Book\n";
        cout << "2. View All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Exit\n";
        cout << "Enter your choice (1-5): ";
        cin >> choice;
        
        if (choice == 1) {
            addBook();
        } else if (choice == 2) {
            viewBooks();
        } else if (choice == 3) {
            searchBook();
        } else if (choice == 4) {
            issueBook();
        } else if (choice == 5) {
            cout << "Shutting down the Library System. Goodbye!\n";
            break; // Breaks the while loop to terminate the program
        } else {
            cout << "Invalid choice! Please select an option between 1 and 5.\n";
        }
    }
    
    return 0;
}