#include <iostream>
using namespace std;

// Template class for Generic Vector
template <class T>
class Vector {
    T v[10];   // Array to store elements
    int size;  // Number of elements in the vector

public:
    // Function to create vector
    void createVector() {
        cout << "Enter the number of elements (max 10): ";
        cin >> size;

        cout << "Enter " << size << " elements:\n";
        for (int i = 0; i < size; i++) {
            cin >> v[i];
        }
    }

    // Function to modify a given element
    void modifyValue(int index, T newValue) {
        if (index >= 0 && index < size) {
            v[index] = newValue;
            cout << "Value at index " << index << " modified successfully!\n";
        } else {
            cout << "Invalid index!\n";
        }
    }

    // Function to display vector
    void displayVector() {
        cout << "(";
        for (int i = 0; i < size; i++) {
            cout << v[i];
            if (i != size - 1)
                cout << ", ";
        }
        cout << ")\n";
    }
};

// Main function
int main() {
    cout << "--- Generic Vector Implementation using Class Template ---\n";

    Vector<int> vec;   // Create integer vector
    vec.createVector();

    cout << "\nOriginal Vector: ";
    vec.displayVector();

    int index, newVal;
    cout << "\nEnter index to modify (0-based): ";
    cin >> index;
    cout << "Enter new value: ";
    cin >> newVal;

    vec.modifyValue(index, newVal);

    cout << "Updated Vector: ";
    vec.displayVector();

    return 0;
}
