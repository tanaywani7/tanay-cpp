#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream fin("Sample.txt");  // Open file in read mode

    if (!fin) {
        cout << "Error: Cannot open file 'Sample.txt'!" << endl;
        return 0;
    }

    char ch;
    int digitCount = 0, spaceCount = 0;

    // Read file character by character
    while (fin.get(ch)) {
        if (isdigit(ch))         // Check if character is a digit
            digitCount++;
        else if (isspace(ch))    // Check if character is a space or newline
            spaceCount++;
    }

    cout << "--- File Analysis ---" << endl;
    cout << "Total Digits: " << digitCount << endl;
    cout << "Total Spaces: " << spaceCount << endl;

    fin.close();  // Close the file

    return 0;
}
