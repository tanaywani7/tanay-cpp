#include <iostream>
#include <vector>
#include <algorithm>  
#include <string>
using namespace std;


class Person {
public:
    string name;
    string birthDate;
    string phone;

    void accept() {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Birth Date (DD/MM/YYYY): ";
        cin >> birthDate;
        cout << "Enter Telephone No: ";
        cin >> phone;
    }

    void display() const {
        cout << name << "\t" << birthDate << "\t" << phone << endl;
    }
};


class Item {
public:
    int code;
    string name;
    int quantity;
    float cost;

    void accept() {
        cout << "Enter Item Code: ";
        cin >> code;
        cout << "Enter Item Name: ";
        cin >> name;
        cout << "Enter Quantity: ";
        cin >> quantity;
        cout << "Enter Cost: ";
        cin >> cost;
    }

    void display() const {
        cout << code << "\t" << name << "\t" << quantity << "\t" << cost << endl;
    }
};


bool comparePerson(const Person &a, const Person &b) {
    return a.name < b.name;
}

bool compareItem(const Item &a, const Item &b) {
    return a.cost < b.cost;  // Sort items by cost
}


int main() {
    int choice;
    cout << "----- Sorting and Searching Program -----\n";
    cout << "1. Person Record\n2. Item Record\nEnter your choice: ";
    cin >> choice;

    if (choice == 1) {
        vector<Person> persons;
        int n;
        cout << "Enter number of persons: ";
        cin >> n;

        for (int i = 0; i < n; i++) {
            cout << "\nEnter details of person " << i + 1 << ":\n";
            Person p;
            p.accept();
            persons.push_back(p);
        }

        
        sort(persons.begin(), persons.end(), comparePerson);

        cout << "\n--- Sorted Person List (by Name) ---\n";
        cout << "Name\tBirth Date\tPhone\n";
        for (auto &p : persons)
            p.display();

        
        string searchName;
        cout << "\nEnter name to search: ";
        cin >> searchName;

        bool found = false;
        for (auto &p : persons) {
            if (p.name == searchName) {
                cout << "\nRecord Found:\n";
                cout << "Name\tBirth Date\tPhone\n";
                p.display();
                found = true;
                break;
            }
        }

        if (!found)
            cout << "Record not found!\n";
    }

    else if (choice == 2) {
        vector<Item> items;
        int n;
        cout << "Enter number of items: ";
        cin >> n;

        for (int i = 0; i < n; i++) {
            cout << "\nEnter details of item " << i + 1 << ":\n";
            Item it;
            it.accept();
            items.push_back(it);
        }

        
        sort(items.begin(), items.end(), compareItem);

        cout << "\n--- Sorted Item List (by Cost) ---\n";
        cout << "Code\tName\tQty\tCost\n";
        for (auto &it : items)
            it.display();

        
        int searchCode;
        cout << "\nEnter Item Code to search: ";
        cin >> searchCode;

        bool found = false;
        for (auto &it : items) {
            if (it.code == searchCode) {
                cout << "\nRecord Found:\n";
                cout << "Code\tName\tQty\tCost\n";
                it.display();
                found = true;
                break;
            }
        }

        if (!found)
            cout << "Record not found!\n";
    }

    else {
        cout << "Invalid choice!\n";
    }

    return 0;
}
