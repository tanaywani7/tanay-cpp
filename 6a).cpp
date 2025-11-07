#include <iostream>
using namespace std;

// Base class
class Student {
protected:
    int roll_no;
    string name;

public:
    void getStudentData() {
        cout << "Enter Roll Number: ";
        cin >> roll_no;
        cout << "Enter Name: ";
        cin >> name;
    }

    void displayStudentData() {
        cout << "Roll Number: " << roll_no << endl;
        cout << "Name: " << name << endl;
    }
};

// Derived class from Student
class Marks : public Student {
protected:
    float subject1, subject2;

public:
    void getMarks() {
        cout << "Enter marks for Subject 1: ";
        cin >> subject1;
        cout << "Enter marks for Subject 2: ";
        cin >> subject2;
    }

    void displayMarks() {
        cout << "Subject 1 Marks: " << subject1 << endl;
        cout << "Subject 2 Marks: " << subject2 << endl;
    }
};

// Derived class from Marks (Multilevel inheritance)
class Result : public Marks {
    float total, percentage;

public:
    void calculate() {
        total = subject1 + subject2;
        percentage = total / 2;
    }

    void displayResult() {
        cout << "Total Marks: " << total << endl;
        cout << "Percentage: " << percentage << "%" << endl;
    }
};

int main() {
    Result r;

    cout << "--- Enter Student Details ---" << endl;
    r.getStudentData();

    cout << "\n--- Enter Marks ---" << endl;
    r.getMarks();

    r.calculate();

    cout << "\n--- Student Result ---" << endl;
    r.displayStudentData();
    r.displayMarks();
    r.displayResult();

    return 0;
}
