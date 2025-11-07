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

// Derived class 1
class Academic : public Student {
    float marks1, marks2;

public:
    void getAcademicData() {
        cout << "Enter marks for Subject 1: ";
        cin >> marks1;
        cout << "Enter marks for Subject 2: ";
        cin >> marks2;
    }

    void displayAcademicData() {
        cout << "Subject 1 Marks: " << marks1 << endl;
        cout << "Subject 2 Marks: " << marks2 << endl;
    }
};

// Derived class 2
class Sports : public Student {
    int score;

public:
    void getSportsData() {
        cout << "Enter Sports Score: ";
        cin >> score;
    }

    void displaySportsData() {
        cout << "Sports Score: " << score << endl;
    }
};

int main() {
    Academic a;
    Sports s;

    cout << "--- Enter Academic Student Details ---" << endl;
    a.getStudentData();
    a.getAcademicData();

    cout << "\n--- Enter Sports Student Details ---" << endl;
    s.getStudentData();
    s.getSportsData();

    cout << "\n--- Academic Student Information ---" << endl;
    a.displayStudentData();
    a.displayAcademicData();

    cout << "\n--- Sports Student Information ---" << endl;
    s.displayStudentData();
    s.displaySportsData();

    return 0;
}
