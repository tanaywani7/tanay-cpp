#include <iostream>
using namespace std;

class Result1 {
    float marks1;

public:
    void getData() {
        cout << "Enter marks for Result 1: ";
        cin >> marks1;
    }

    float getMarks() {
        return marks1;
    }
};

class Result2 {
    float marks2;

public:
    void getData() {
        cout << "Enter marks for Result 2: ";
        cin >> marks2;
    }

    float getMarks() {
        return marks2;
    }
};

int main() {
    Result1 r1;
    Result2 r2;

    // Input marks for both objects
    r1.getData();
    r2.getData();

    // Compute average
    float average = (r1.getMarks() + r2.getMarks()) / 2;

    cout << "\nAverage of two results = " << average << endl;

    return 0;
}
