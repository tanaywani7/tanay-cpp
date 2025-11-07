#include <iostream>
using namespace std;

class Student {
    string name;
    float percentage;

public:
    // Constructor to initialize data members
    Student(string n, float p) {
        name = n;
        percentage = p;
    }

    // Function to display student details
    void display() {
        cout << "\n--- Student Details ---\n";
        cout << "Name: " << name << endl;
        cout << "Percentage: " << percentage << "%" << endl;
    }
};

int main() {
    string name;
    float percentage;

    cout << "Enter student name: ";
    cin >> name;
    cout << "Enter percentage: ";
    cin >> percentage;

    // Creating object and passing values to constructor
    Student s(name, percentage);

    s.display();

    return 0;
}
