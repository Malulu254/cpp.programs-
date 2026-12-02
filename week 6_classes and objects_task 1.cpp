//NGUGI FRANCIS KARANJA
//CT101/G/26611/25

// This is a simple program to manage book records and track borrowing


#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    int copies;

public:
    // Function to input book details
    void inputDetails() {
        cout << "Enter book title: ";
        getline(cin, title);

        cout << "Enter author name: ";
        getline(cin, author);

        cout << "Enter number of available copies: ";
        cin >> copies;
    }

    // Function to borrow a book
    void borrowBook() {
        if (copies > 0) {
            copies--;
            cout << "\nBook borrowed successfully!\n";
        } else {
            cout << "\nSorry, no copies are available.\n";
        }
    }

    // Function to display book details
    void displayDetails() {
        cout << "\n--- BOOK DETAILS ---" << endl;
        cout << "Book Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Available Copies: " << copies << endl;
    }
};

int main() {
    Book book1;

    // Input book details
    book1.inputDetails();

    // Borrow a book
    book1.borrowBook();

    // Display updated details
    book1.displayDetails();

    return 0;
}

