#include <iostream>
#include <queue>
#include <stack>
using namespace std;

// Function to reverse the first k elements of a queue
void reverseFirstK(queue<int> &q, int k)
{
    if (k <= 0 || k > q.size())
    {
        cout << "Invalid value of k." << endl;
        return;
    }

    stack<int> s;

    // Push the first k elements of the queue into a stack
    for (int i = 0; i < k; ++i)
    {
        s.push(q.front());
        q.pop();
    }

    // Enqueue the elements from the stack to reverse their order
    while (!s.empty())
    {
        q.push(s.top());
        s.pop();
    }

    // Move the remaining elements in the original order to the end of the queue
    for (int i = 0; i < q.size() - k; ++i)
    {
        q.push(q.front());
        q.pop();
    }
}

// Function to display the elements of a queue
void displayQueue(queue<int> q)
{
    while (!q.empty())
    {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;
}

int main()
{
    queue<int> q;

    // Input queue elements
    int elements[] = {15, 25, 30, 45, 50, 70, 75, 80, 95, 100};
    for (int i = 0; i < sizeof(elements) / sizeof(elements[0]); ++i)
    {
        q.push(elements[i]);
    }

    int k = 4; // Value of k

    cout << "Original queue: ";
    displayQueue(q);

    // Reverse the first k elements of the queue
    reverseFirstK(q, k);

    cout << "Queue after reversing first " << k << " elements: ";
    displayQueue(q);

    return 0;
}

