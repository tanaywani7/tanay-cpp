#include <iostream>
using namespace std;

// Class declaration
class Student {
    int roll_no;
    string name;
    string student_class;

public:
    // Function to accept data
    void inputData() {
        cout << "Enter Roll Number: ";
        cin >> roll_no;
        cin.ignore(); // to clear input buffer before getline
        cout << "Enter Name: ";
        getline(cin, name);
        cout << "Enter Class: ";
        getline(cin, student_class);
    }

    // Function to display data
    void displayData() {
        cout << "\n--- Student Details ---\n";
        cout << "Roll Number: " << roll_no << endl;
        cout << "Name: " << name << endl;
        cout << "Class: " << student_class << endl;
    }
};

// Main function
int main() {
    Student s1; // Create object of Student class

    s1.inputData();    // Accept data
    s1.displayData();  // Display data

    return 0;
}
