#include <iostream>
using namespace std;

class Sum {
    int n;
    int total;

public:
    // Parameterized constructor
    Sum(int num) {
        n = num;
        total = 0;
        for (int i = 1; i <= n; i++) {
            total += i;
        }
    }

    void display() {
        cout << "Sum of numbers from 1 to " << n << " = " << total << endl;
    }
};

int main() {
    int num;
    cout << "Enter the value of n: ";
    cin >> num;

    Sum s(num);  // Passing n to constructor
    s.display();

    return 0;
}
