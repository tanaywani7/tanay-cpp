#include <iostream>
using namespace std;

class Account {
    int acc_no;
    float balance;

public:
    void getData() {
        cout << "Enter Account Number: ";
        cin >> acc_no;
        cout << "Enter Balance: ";
        cin >> balance;
    }

    void addInterest() {
        if (balance >= 5000) {
            balance = balance + (0.10 * balance); // add 10% interest
        }
    }

    void display() {
        if (balance >= 5500) { // after adding interest, min will be 5500 if >=5000 before
            cout << "Account No: " << acc_no << "\tBalance (with interest): " << balance << endl;
        }
    }

    float getBalance() {
        return balance;
    }
};

int main() {
    Account a[10];

    cout << "Enter details for 10 accounts:\n";
    for (int i = 0; i < 10; i++) {
        cout << "\nAccount " << i + 1 << ":\n";
        a[i].getData();
        a[i].addInterest();
    }

    cout << "\nAccounts with balance >= 5000 (after interest):\n";
    for (int i = 0; i < 10; i++) {
        if (a[i].getBalance() >= 5500) {
            a[i].display();
        }
    }

    return 0;
}
