#include <iostream>
using namespace std;

class Student {
    int roll_no;
    float percentage;

public:
    void getData() {
        cout << "Enter Roll Number: ";
        cin >> this->roll_no;  // using 'this' pointer
        cout << "Enter Percentage: ";
        cin >> this->percentage;
    }

    void displayData() {
        cout << "\nStudent Details:\n";
        cout << "Roll Number: " << this->roll_no << endl;
        cout << "Percentage: " << this->percentage << "%" << endl;
    }
};

int main() {
    Student s;  // create object
    s.getData();
    s.displayData();
    return 0;
}
