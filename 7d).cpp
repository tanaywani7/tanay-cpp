#include <iostream>
using namespace std;

class Number {
    int value;

public:
    // Constructor
    Number(int v = 0) {
        value = v;
    }

    // Display function
    void display() {
        cout << "Value = " << value << endl;
    }

    // Overload pre-increment (++x)
    Number operator++() {
        ++value;            // Increment first
        return *this;       // Return updated object
    }

    // Overload post-increment (x++)
    Number operator++(int) {
        Number temp = *this;  // Store old value
        value++;              // Increment after returning old value
        return temp;          // Return old object
    }
};

int main() {
    Number n(5);

    cout << "--- Unary ++ Operator Overloading ---\n";
    cout << "Initial ";
    n.display();

    cout << "\nUsing Pre-Increment (++n):\n";
    ++n;     // Calls operator++()
    n.display();

    cout << "\nUsing Post-Increment (n++):\n";
    n++;     // Calls operator++(int)
    n.display();

    return 0;
}
