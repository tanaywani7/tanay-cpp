#include <iostream>
using namespace std;

class Book {
    string title;
    string author;
    float price;

public:
    void getData() {
        cout << "Enter Book Title: ";
        getline(cin, title);
        cout << "Enter Author Name: ";
        getline(cin, author);
        cout << "Enter Price: ";
        cin >> price;
    }

    void displayData() {
        cout << "\nBook Details:\n";
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Price: " << price << endl;
    }
};

int main() {
    Book b;            // create object
    Book *ptr = &b;    // create pointer to object

    cout << "Enter book details:\n";
    ptr->getData();    // use pointer to call member function

    cout << "\nDisplaying book details:\n";
    ptr->displayData(); // use pointer to display details

    return 0;
}
