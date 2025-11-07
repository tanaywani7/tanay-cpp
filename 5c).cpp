#include <iostream>
using namespace std;

class College {
    int roll_no;
    string name;
    string course;

public:
    // Constructor with default value for 'course'
    College(int r, string n, string c = "Computer Engineering") {
        roll_no = r;
        name = n;
        course = c;
    }

    // Function to display student details
    void display() {
        cout << "\n--- Student Details ---\n";
        cout << "Roll No: " << roll_no << endl;
        cout << "Name: " << name << endl;
        cout << "Course: " << course << endl;
    }
};

int main() {
    int roll;
    string name;

    cout << "Enter details for Student 1:\n";
    cout << "Roll No: ";
    cin >> roll;
    cout << "Name: ";
    cin >> name;

    // Object 1 (uses default course)
    College s1(roll, name);

    cout << "\nEnter details for Student 2:\n";
    cout << "Roll No: ";
    cin >> roll;
    cout << "Name: ";
    cin >> name;

    // Object 2 (custom course entered by user)
    string course;
    cout << "Enter Course: ";
    cin >> course;
    College s2(roll, name, course);

    // Display data
    s1.display();
    s2.display();

    return 0;
}
