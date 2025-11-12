#include <iostream>
using namespace std;

// Class Template for Stack
template <class T>
class Stack {
    T stack[100];   // array to store stack elements
    int top;        // index of top element
    int size;       // maximum size of stack

public:
    // Constructor
    Stack(int s) {
        size = s;
        top = -1;
    }

    // Push element onto stack
    void push(T value) {
        if (top == size - 1)
            cout << "Stack Overflow!" << endl;
        else {
            top++;
            stack[top] = value;
            cout << value << " pushed into stack." << endl;
        }
    }

    // Pop element from stack
    void pop() {
        if (top == -1)
            cout << "Stack Underflow!" << endl;
        else {
            cout << stack[top] << " popped from stack." << endl;
            top--;
        }
    }

    // Display stack contents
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
    int size;
    cout << "Enter stack size: ";
    cin >> size;

    // Stack for integers
    Stack<int> intStack(size);
    int choice, value;

    do {
        cout << "\n--- Stack Menu ---\n";
        cout << "1. Push\n2. Pop\n3. Display\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                intStack.push(value);
                break;
            case 2:
                intStack.pop();
                break;
            case 3:
                intStack.display();
                break;
            case 4:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while (choice != 4);

    return 0;
}