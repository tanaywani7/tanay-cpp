#include <iostream>
using namespace std;

// Template class for Generic Vector
template <class T>
class Vector {
    T v[10];   // Array to store elements
    int size;  // Number of elements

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

    // Function to multiply the vector by a scalar value
    void multiplyByScalar(T scalar) {
        for (int i = 0; i < size; i++) {
            v[i] *= scalar;
        }
        cout << "Vector multiplied by " << scalar << " successfully!\n";
    }

    // Function to display the vector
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

    Vector<int> vec; // Integer vector
    vec.createVector();

    cout << "\nOriginal Vector: ";
    vec.displayVector();

    int scalar;
    cout << "\nEnter scalar value to multiply: ";
    cin >> scalar;

    vec.multiplyByScalar(scalar);

    cout << "After scalar multiplication: ";
    vec.displayVector();

    return 0;
}
