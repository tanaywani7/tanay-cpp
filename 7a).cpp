#include <iostream>
using namespace std;

class Area {
public:
    // Function to calculate area of a rectangle (Laboratory)
    float calculateArea(float length, float breadth) {
        return length * breadth;
    }

    // Function to calculate area of a square (Classroom)
    float calculateArea(float side) {
        return side * side;
    }
};

int main() {
    Area a;
    float l, b, s;

    cout << "--- Area Calculation ---" << endl;

    // Input for Laboratory (Rectangle)
    cout << "\nEnter length and breadth of Laboratory: ";
    cin >> l >> b;

    // Input for Classroom (Square)
    cout << "Enter side of Classroom: ";
    cin >> s;

    // Display Results
    cout << "\nArea of Laboratory (Rectangle): " << a.calculateArea(l, b) << " sq. units" << endl;
    cout << "Area of Classroom (Square): " << a.calculateArea(s) << " sq. units" << endl;

    return 0;
}
