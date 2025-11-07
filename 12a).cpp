#include <iostream>
#include <stack>  // Header file for stack
using namespace std;

int main() {
    stack<int> s;  // Create a stack of integers
    int choice, value;

    cout << "--- Stack Implementation using STL ---" << endl;

    do {
        cout << "\nMenu:";
        cout << "\n1. Push Element";
        cout << "\n2. Pop Element";
        cout << "\n3. Display Top Element";
        cout << "\n4. Display Stack Size";
        cout << "\n5. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                s.push(value);
                cout << value << " pushed into stack." << endl;
                break;

            case 2:
                if (!s.empty()) {
                    cout << s.top() << " popped from stack." << endl;
                    s.pop();
                } else {
                    cout << "Stack is empty! Cannot pop." << endl;
                }
                break;

            case 3:
                if (!s.empty())
                    cout << "Top element: " << s.top() << endl;
                else
                    cout << "Stack is empty!" << endl;
                break;

            case 4:
                cout << "Stack size: " << s.size() << endl;
                break;

            case 5:
                cout << "Exiting program..." << endl;
                break;

            default:
                cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 5);

    return 0;
}
