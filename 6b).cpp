#include <iostream>
using namespace std;

// Base class 1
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
};

// Base class 2
class Sports {
protected:
    int score;

public:
    void getSportsData() {
        cout << "Enter Sports Score: ";
        cin >> score;
    }
};

// Derived class (inherits from both Student and Sports)
class Result : public Student, public Sports {
    int marks;
    float total;

public:
    void getMarks() {
        cout << "Enter Academic Marks: ";
        cin >> marks;
    }

    void calculate() {
        total = marks + score;
    }

    void display() {
        cout << "\n--- Student Result ---\n";
        cout << "Roll Number: " << roll_no << endl;
        cout << "Name: " << name << endl;
        cout << "Academic Marks: " << marks << endl;
        cout << "Sports Score: " << score << endl;
        cout << "Total (Marks + Sports): " << total << endl;
    }
};

int main() {
    Result r;

    cout << "--- Enter Student Details ---" << endl;
    r.getStudentData();

    cout << "\n--- Enter Academic and Sports Details ---" << endl;
    r.getMarks();
    r.getSportsData();

    r.calculate();
    r.display();

    return 0;
}
