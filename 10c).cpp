#include <iostream>
using namespace std;

// Class template for Calculator
template <class T>
class Calculator {
    T num1, num2;

public:
    // Constructor to initialize numbers
    Calculator(T n1, T n2) {
        num1 = n1;
        num2 = n2;
    }

    void displayResults() {
        cout << "Numbers: " << num1 << " and " << num2 << endl;
        cout << "Addition: " << num1 + num2 << endl;
        cout << "Subtraction: " << num1 - num2 << endl;
        cout << "Multiplication: " << num1 * num2 << endl;

        if (num2 != 0)
            cout << "Division: " << num1 / num2 << endl;
        else
            cout << "Division: Error! Division by zero." << endl;
    }
};

int main() {
    cout << "--- Simple Calculator using Class Template ---" << endl;

    Calculator<int> intCalc(10, 5);
    cout << "\nFor Integer values:\n";
    intCalc.displayResults();

    Calculator<float> floatCalc(7.5, 2.5);
    cout << "\nFor Float values:\n";
    floatCalc.displayResults();

    Calculator<double> doubleCalc(12.6, 3.2);
    cout << "\nFor Double values:\n";
    doubleCalc.displayResults();

    return 0;
}
