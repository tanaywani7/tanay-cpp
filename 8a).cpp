#include <iostream>
#include <string>
using namespace std;

class AddString {
    string str;

public:
    // Constructor to initialize string
    AddString(string s = "") {
        str = s;
    }

    // Overload '+' operator to concatenate two strings
    AddString operator+(AddString obj) {
        AddString temp;
        temp.str = str + obj.str;   // Concatenate strings
        return temp;
    }

    // Display function
    void display() {
        cout << str;
    }
};

int main() {
    AddString s1("xyz");
    AddString s2("pqr");
    AddString s3;

    s3 = s1 + s2;   // Calls overloaded '+' operator

    cout << "--- String Concatenation Using Operator Overloading ---" << endl;
    cout << "First String : ";
    s1.display();
    cout << "\nSecond String: ";
    s2.display();
    cout << "\nConcatenated String: ";
    s3.display();

    cout << endl;
    return 0;
}
