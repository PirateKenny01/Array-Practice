#include <iostream>

using namespace std;

class Stack {
private:
    static const int MAX_SIZE = 3; // Maximum size of the stack
    int arr[MAX_SIZE]; // Array to store elements of the stack
    int topIndex; // Index of the top element

public:
    // Constructor
    Stack()
    {
        topIndex = -1; // Initialize topIndex to -1 (empty stack)
    }

    // Push operation: Adds an element to the top of the stack
    void push(int value)
    {
        if (topIndex == MAX_SIZE - 1)
        {
            cout << "Stack Overflow! Cannot push element." << endl;
            return;
        }
        arr[++topIndex] = value;
        cout << "Pushed " << value << " to the stack." << endl;
    }

    // Pop operation: Removes the top element from the stack
    void pop()
    {
        if (topIndex == -1)
        {
            cout << "Stack Underflow! Cannot pop element." << endl;
            return;
        }
        cout << "Popped " << arr[topIndex--] << " from the stack." << endl;
    }

    // Top operation: Returns the top element of the stack
    int top()
    {
        if (topIndex == -1)
        {
            cout << "Stack is empty." << endl;
            return -1;
        }
        return arr[topIndex];
    }

    // Size operation: Returns the number of elements in the stack
    int size()
    {
        return topIndex + 1;
    }

    // Empty operation: Checks if the stack is empty
    bool empty()
    {
        return topIndex == -1;
    }
};

int main()
{
    Stack stack;
    char choice;
    int value;

    do
        {
        cout << "Select operation:" << endl;
        cout << "a) push" << endl;
        cout << "b) pop" << endl;
        cout << "c) top" << endl;
        cout << "d) size" << endl;
        cout << "e) empty" << endl;
        cout << "f) Quit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 'a':
                cout << "Enter value to push: ";
                cin >> value;
                stack.push(value);
                break;
            case 'b':
                stack.pop();
                break;
            case 'c':
                cout << "Top element: " << stack.top() << endl;
                break;
            case 'd':
                cout << "Size of stack: " << stack.size() << endl;
                break;
            case 'e':
                cout << "Stack is " << (stack.empty() ? "empty" : "not empty") << endl;
                break;
            case 'f':
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while (choice != 'f');

    return 0;
}

