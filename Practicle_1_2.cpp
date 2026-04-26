#include <iostream>
using namespace std;

class Book {
    int bookID;
    char title[30];
    char author[30];
    int copies;

public:
    void addBook() {
        cout << "Enter Book ID: ";
        cin >> bookID;
        cout << "Enter Title: ";
        cin >> title;
        cout << "Enter Author: ";
        cin >> author;
        cout << "Enter Number of Copies: ";
        cin >> copies;
    }

    void issueBook() {
        if (copies > 0) {
            copies--;
            cout << "Book issued successfully\n";
        } else {
            cout << "No copies available\n";
        }
    }

    void returnBook() {
        copies++;
        cout << "Book returned successfully\n";
    }

    void displayBook() {
        cout << "\nBook ID: " << bookID;
        cout << "\nTitle: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nAvailable Copies: " << copies << endl;
    }
};

int main() {
    Book b;
    int choice;

    do {
        cout << "\n1.Add Book";
        cout << "\n2.Issue Book";
        cout << "\n3.Return Book";
        cout << "\n4.Display Book";
        cout << "\n5.Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: b.addBook(); break;
            case 2: b.issueBook(); break;
            case 3: b.returnBook(); break;
            case 4: b.displayBook(); break;
            case 5: cout << "Exit\n"; break;
            default: cout << "Invalid choice\n";
        }
    } while (choice != 5);

    return 0;
}
