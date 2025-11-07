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

// Derived class 1 (virtual inheritance)
class Academic : virtual public Student {
protected:
    int marks;

public:
    void getAcademicData() {
        cout << "Enter Academic Marks: ";
        cin >> marks;
    }

    void displayAcademicData() {
        cout << "Academic Marks: " << marks << endl;
    }
};

// Derived class 2 (virtual inheritance)
class Sports : virtual public Student {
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

// Derived class (inherits from both Academic and Sports)
class Result : public Academic, public Sports {
    float total;

public:
    void calculate() {
        total = marks + score;
    }

    void displayResult() {
        cout << "\n--- Final Result ---" << endl;
        displayStudentData();
        displayAcademicData();
        displaySportsData();
        cout << "Total Marks: " << total << endl;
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
