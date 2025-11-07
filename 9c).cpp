#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream fin("Sample.txt");  // Open the file in read mode

    if (!fin) {
        cout << "Error: Cannot open file 'Sample.txt'!" << endl;
        return 0;
    }

    string word;
    int wordCount = 0;

    // Read word by word
    while (fin >> word) {
        wordCount++;
    }

    cout << "--- File Analysis ---" << endl;
    cout << "Total Words: " << wordCount << endl;

    fin.close();  // Close the file

    return 0;
}
