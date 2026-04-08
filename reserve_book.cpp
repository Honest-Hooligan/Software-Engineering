#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Book {
public:
    string isbn;
    string title;
    bool isAvail;

    Book(string id, string name) {
        isbn = id;
        title = name;
        isAvail = true;
    }
};

class Library {
public:
    vector<Book> inventory;

    void addBook(string isbn, string title) {
        inventory.push_back(Book(isbn, title));
    }

    bool reserveBook(string isbn) {
        for (int i = 0; i < inventory.size(); i++) {
            if (inventory[i].isbn == isbn) {
                if (inventory[i].isAvail) {
                    inventory[i].isAvail = false;
                    cout << "Success: " << inventory[i].title << " reserved.\n";
                    return true;
                } else {
                    cout << "Error: " << inventory[i].title << " is currently unavailable.\n";
                    return false;
                }
            }
        }
        cout << "Error: Book not found in system.\n";
        return false;
    }
};

int main() {
    Library libSys;

    libSys.addBook("101", "Data Structures");
    libSys.addBook("102", "Operating Systems");

    libSys.reserveBook("101");
    libSys.reserveBook("101");
    libSys.reserveBook("999");

    return 0;
}
