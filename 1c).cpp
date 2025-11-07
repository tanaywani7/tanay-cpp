#include <iostream>
using namespace std;

// Class declaration
class Time {
    int hours, minutes, seconds;

public:
    // Function to accept time
    void inputTime() {
        cout << "Enter time in HH:MM:SS format: ";
        char colon; // to read ':' between HH, MM, and SS
        cin >> hours >> colon >> minutes >> colon >> seconds;
    }

    // Function to convert into total seconds
    int toSeconds() {
        return (hours * 3600) + (minutes * 60) + seconds;
    }

    // Function to display total seconds
    void displayTotalSeconds() {
        cout << "\nTotal time in seconds = " << toSeconds() << " seconds." << endl;
    }
};

// Main function
int main() {
    Time t1; // create object

    t1.inputTime();         // Accept time from user
    t1.displayTotalSeconds(); // Display total seconds

    return 0;
}
