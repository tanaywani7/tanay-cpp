#include <iostream>
using namespace std;

// Class declaration
class Book {
    string book_name;
    float price;
    int pages;

public:
    // Function to accept data
    void inputData() {
        cout << "Enter Book Name: ";
        cin.ignore(); // clear input buffer
        getline(cin, book_name);
        cout << "Enter Price: ";
        cin >> price;
        cout << "Enter Number of Pages: ";
        cin >> pages;
    }

    // Function to display data
    void displayData() {
        cout << "\nBook Name: " << book_name;
        cout << "\nPrice: " << price;
        cout << "\nNumber of Pages: " << pages << endl;
    }

    // Function to get price (for comparison)
    float getPrice() {
        return price;
    }

    // Function to get name (for display)
    string getName() {
        return book_name;
    }
};

// Main function
int main() {
    Book b1, b2;

    cout << "Enter details for Book 1:\n";
    b1.inputData();

    cout << "\nEnter details for Book 2:\n";
    b2.inputData();

    cout << "\n--- Book Details ---";
    b1.displayData();
    b2.displayData();

    cout << "\n--- Book with Greater Price ---\n";
    if (b1.getPrice
