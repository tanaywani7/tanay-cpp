#include <iostream>
#include <string>
using namespace std;

// Base Class
class ILogin {
protected:
    string name;
    string password;

public:
    // Virtual function for accepting data
    virtual void accept() {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Password: ";
        cin >> password;
    }

    // Virtual function for displaying data
    virtual void display() {
        cout << "Name: " << name << endl;
        cout << "Password: " << password << endl;
    }
};

// Derived Class 1: Email Login
class EmailLogin : public ILogin {
    string emailID;

public:
    void accept() override {
        cout << "\n--- Email Login ---" << endl;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Password: ";
        cin >> password;
        cout << "Enter Email ID: ";
        cin >> emailID;
    }

    void display() override {
        cout << "\n--- Email Login Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Password: " << password << endl;
        cout << "Email ID: " << emailID << endl;
    }
};

// Derived Class 2: Membership Login
class MembershipLogin : public ILogin {
    int memberID;

public:
    void accept() override {
        cout << "\n--- Membership Login ---" << endl;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Password: ";
        cin >> password;
        cout << "Enter Membership ID: ";
        cin >> memberID;
    }

    void display() override {
        cout << "\n--- Membership Login Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Password: " << password << endl;
        cout << "Membership ID: " << memberID << endl;
    }
};

int main() {
    ILogin *login; // Base class pointer

    EmailLogin e;
    MembershipLogin m;

    // Email login details
    login = &e;
    login->accept();
    login->display();

    // Membership login details
    login = &m;
    login->accept();
    login->display();

    return 0;
}
