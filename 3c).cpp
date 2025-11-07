#include <iostream>
using namespace std;

class Student {
    int roll_no;
    string name;

public:
    // Nested class inside Student
    class Address {
        string city;
        string state;
    public:
        void getAddress() {
            cout << "Enter City: ";
            cin >> city;
            cout << "Enter State: ";
            cin >> state;
        }
        void displayAddress() {
            cout << "City: " << city << endl;
            cout << "State: " << state << endl;
        }
    };

    Address addr; // Object of nested class

    void getData() {
        cout << "Enter Roll Number: ";
        cin >> roll_no;
        cout << "Enter Name: ";
        cin >> name;
        addr.getAddress(); // calling nested class function
    }

    void displayData() {
        cout << "\n--- Student Details ---\n";
        cout << "Roll Number: " << roll_no << endl;
        cout << "Name: " << name << endl;
        addr.displayAddress(); // calling nested class display function
    }
};

int main() {
    Student s;  // create object of outer class
    s.getData();
    s.displayData();
    return 0;
}
