#include <iostream>
#include <fstream>
using namespace std;

int main() {
    char ch;

    // Open "First.txt" in read mode
    ifstream fin("First.txt", ios::in);

    // Open "Second.txt" in write mode
    ofstream fout("Second.txt", ios::out);

    if (!fin) {
        cout << "Error: Cannot open First.txt for reading!" << endl;
        return 0;
    }

    if (!fout) {
        cout << "Error: Cannot open Second.txt for writing!" << endl;
        return 0;
    }

    // Copy character by character
    while (fin.get(ch)) {
        fout.put(ch);
    }

    cout << "File copied successfully from First.txt to Second.txt!" << endl;

    // Close both files
    fin.close();
    fout.close();

    return 0;
}
