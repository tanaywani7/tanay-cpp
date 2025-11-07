#include <iostream>
using namespace std;

// Class template for Stack
template <class T>
class Stack {
    T stack[10];      // Fixed-size stack
    int top;          // Index of top element

public:
    Stack() { top = -1; }   // Constructor initializes stack as empty

    void push(T value) {
        if (top == 9)
            cout << "Stack Overflow! Cannot push " << value << endl;
        else {
            stack[++top] = value;
            cout << value << " pushed into stack." << endl;
        }
    }

    void pop() {
        if (top == -1)
            cout << "Stack Underflow! No elements to pop." << endl;
        else {
            cout << stack[top--] << " popped from stack." << endl;
        }
    }

    void display() {
        if (top == -1)
            cout << "Stack is empty." << endl;
        else {
            cout << "Stack elements: ";
            for (int i = top; i >= 0; i--)
                cout << stack[i] << " ";
            cout << endl;
        }
    }
};

// Main function
int main() {
    cout << "--- Stack Implementation using Class Template ---" << endl;

    Stack<int> intStack;
    cout << "\nInteger Stack Operations:\n";
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    intStack.display();
    intStack.pop();
    intStack.display();

    Stack<float> floatStack;
    cout << "\nFloat Stack Operations:\n";
    floatStack.push(1.1);
    floatStack.push(2.2);
    floatStack.display();
    floatStack.pop();
    floatStack.display();

    return 0;
}
