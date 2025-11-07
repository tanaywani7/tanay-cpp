#include <iostream>
using namespace std;

class Number {
    int value;

public:
    // Function to accept data
    void getData() {
        cout << "Enter a number: ";
        cin >> value;
    }

    // Overloading unary minus (-) operator
    void operator-() {
        value = -value; // Negate the number
    }

    // Function to display data
    void display() {
        cout << "Value = " << value << endl;
    }
};

int main() {
    Number n;

    n.getData();  // Input number
    cout << "\nBefore Negation: ";
    n.display();

    -n;  // Using unary minus operator on object

    cout << "After Negation: ";
    n.display();

    return 0;
}
