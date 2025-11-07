#include <iostream>
using namespace std;

class Rectangle {
    int length, breadth;

public:
    // Default constructor
    Rectangle() {
        length = 0;
        breadth = 0;
    }

    // Parameterized constructor with one argument (square)
    Rectangle(int side) {
        length = breadth = side;
    }

    // Parameterized constructor with two arguments (rectangle)
    Rectangle(int l, int b) {
        length = l;
        breadth = b;
    }

    void display() {
        cout << "Length: " << length << ", Breadth: " << breadth
             << ", Area: " << length * breadth << endl;
    }
};

int main() {
    Rectangle r1;          // calls default constructor
    Rectangle r2(5);       // calls 1-argument constructor
    Rectangle r3(4, 6);    // calls 2-argument constructor

    cout << "--- Constructor Overloading Example ---\n";
    cout << "\nDefault Constructor: ";
    r1.display();

    cout << "Single Parameter Constructor (Square): ";
    r2.display();

    cout << "Two Parameter Constructor (Rectangle): ";
    r3.display();

    return 0;
}
