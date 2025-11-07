#include <iostream>
using namespace std;

class B;  // Forward declaration

class A {
    int num1;

public:
    void getData() {
        cout << "Enter number from class A: ";
        cin >> num1;
    }

    // Declare friend function
    friend void greatest(A, B);
};

class B {
    int num2;

public:
    void getData() {
        cout << "Enter number from class B: ";
        cin >> num2;
    }

    // Declare friend function
    friend void greatest(A, B);
};

// Friend function definition
void greatest(A obj1, B obj2) {
    cout << "\nGreatest number is: ";
    if (obj1.num1 > obj2.num2)
        cout << obj1.num1 << endl;
    else if (obj2.num2 > obj1.num1)
        cout << obj2.num2 << endl;
    else
        cout << "Both are equal." << endl;
}

int main() {
    A a;
    B b;

    a.getData();
    b.getData();

    greatest(a, b);  // Call friend function

    return 0;
}
