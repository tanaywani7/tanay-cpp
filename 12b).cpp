#include <iostream>
#include <queue>  // Header file for queue
using namespace std;

int main() {
    queue<int> q;  // Create a queue of integers
    int choice, value;

    cout << "--- Queue Implementation using STL ---" << endl;

    do {
        cout << "\nMenu:";
        cout << "\n1. Enqueue (Insert Element)";
        cout << "\n2. Dequeue (Remove Element)";
        cout << "\n3. Display Front Element";
        cout << "\n4. Display Queue Size";
        cout << "\n5. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                q.push(value);
                cout << value << " added to queue." << endl;
                break;

            case 2:
                if (!q.empty()) {
                    cout << q.front() << " removed from queue." << endl;
                    q.pop();
                } else {
                    cout << "Queue is empty! Cannot dequeue." << endl;
                }
                break;

            case 3:
                if (!q.empty())
                    cout << "Front element: " << q.front() << endl;
                else
                    cout << "Queue is empty!" << endl;
                break;

            case 4:
                cout << "Queue size: " << q.size() << endl;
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
