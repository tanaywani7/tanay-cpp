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

// Derived class 1 (inherits from Student)
class Academic : public Student {
protected:
    int marks1, marks2;

public:
    void getAcademicData() {
        cout << "Enter Marks for Subject 1: ";
        cin >> marks1;
        cout << "Enter Marks for Subject 2: ";
        cin >> marks2;
    }

    void displayAcademicData() {
        cout << "Marks 1: " << marks1 << endl;
        cout << "Marks 2: " << marks2 << endl;
    }
};

// Another base class
class Sports {
protected:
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

// Derived class from Academic and Sports (Hybrid Inheritance)
class Result : public Academic, public Sports {
    float total, average;

public:
    void calculate() {
        total = marks1 + marks2 + score;
        average = total / 3;
    }

    void displayResult() {
        cout << "\n--- Final Result ---" << endl;
        displayStudentData();
        displayAcademicData();
        displaySportsData();
        cout << "Total Marks: " << total << endl;
        cout << "Average: " << average << endl;
    }
};

int main() {
    Result r;

    cout << "--- Enter Student Details ---" << endl;
    r.getStudentData();

    cout << "\n--- Enter Academic Details ---" << endl;
    r.getAcademicData();

    cout << "\n--- Enter Sports Details ---" << endl;
    r.getSportsData();

    r.calculate();
    r.displayResult();

    return 0;
}
