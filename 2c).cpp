#include <iostream>
using namespace std;

class Staff {
    string name;
    string post;

public:
    void getData() {
        cout << "Enter staff name: ";
        cin >> name;
        cout << "Enter post: ";
        cin >> post;
    }

    string getPost() {
        return post;
    }

    string getName() {
        return name;
    }
};

int main() {
    Staff s[5];

    cout << "Enter details of 5 staff members:\n";
    for (int i = 0; i < 5; i++) {
        cout << "\nStaff " << i + 1 << ":\n";
        s[i].getData();
    }

    cout << "\nList of staff members with post 'HOD':\n";
    bool found = false;
    for (int i = 0; i < 5; i++) {
        if (s[i].getPost() == "HOD" || s[i].getPost() == "hod" || s[i].getPost() == "Hod") {
            cout << s[i].getName() << endl;
            found = true;
        }
    }

    if (!found)
        cout << "No staff member with post 'HOD' found.\n";

    return 0;
}
