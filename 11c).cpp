#include <iostream>
using namespace std;

// Template class for Generic Vector
template <class T>
class Vector {
    T v[10];   // Array to store elements
    int size;  // Number of elements in the vector

public:
    // Function to create the vector
    void createVector() {
        cout << "Enter number of elements (max 10): ";
        cin >> size;
        cout << "Enter " << size << " elements:\n";
        for (int i = 0; i < size; i++) {
            cin >> v[i];
        }
    }

    // Function to display the vector in the form (10,20,30,...)
    void displayVector() {
        cout << "(";
        for (int i = 0; i < size; i++) {
            cout << v[i];
            if (i != size - 1)
                cout << ", ";
        }
        cout << ")" << endl;
    }
};

// Main function
int main() {
    cout << "--- Display Vector using Class Template ---\n";

    Vector<int> vec;  // Create an integer vector
    vec.createVector();

    cout << "\nVector elements are: ";
    vec.displayVector();

    return 0;
}
