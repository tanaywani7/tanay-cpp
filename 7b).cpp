#include <iostream>
using namespace std;

class Sum {
public:
    // Function to calculate sum of 5 float values
    float calculateSum(float a, float b, float c, float d, float e) {
        return a + b + c + d + e;
    }

    // Function to calculate sum of 10 integer values
    int calculateSum(int a1, int a2, int a3, int a4, int a5,
                     int a6, int a7, int a8, int a9, int a10) {
        return a1 + a2 + a3 + a4 + a5 + a6 + a7 + a8 + a9 + a10;
    }
};

int main() {
    Sum s;
    float f1, f2, f3, f4, f5;
    int i1, i2, i3, i4, i5, i6, i7, i8, i9, i10;

    cout << "--- Sum Calculation Using Function Overloading ---" << endl;

    // Input 5 float values
    cout << "\nEnter 5 float values: ";
    cin >> f1 >> f2 >> f3 >> f4 >> f5;

    // Input 10 integer values
    cout << "\nEnter 10 integer values: ";
    cin >> i1 >> i2 >> i3 >> i4 >> i5 >> i6 >> i7 >> i8 >> i9 >> i10;

    // Display results
    cout << "\nSum of 5 float values = " << s.calculateSum(f1, f2, f3, f4, f5);
    cout << "\nSum of 10 integer values = " << s.calculateSum(i1, i2, i3, i4, i5, i6, i7, i8, i9, i10);

    return 0;
}
