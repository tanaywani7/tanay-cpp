#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream fin("Sample.txt");  // Open file in read mode

    if (!fin) {
        cout << "Error: Cannot open file 'Sample.txt'!" << endl;
        return 0;
    }

    string word, target;
    int count = 0;

    cout << "Enter the word to count: ";
    cin >> target;

    // Read each word from file
    while (fin >> word) {
        if (word == target)
            count++;
    }

    cout << "\nThe word '" << target << "' occurs " << count << " time(s) in the file." << endl;

    fin.close();  // Close file

    return 0;
}
