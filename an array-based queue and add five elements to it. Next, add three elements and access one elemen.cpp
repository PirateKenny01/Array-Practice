#include <iostream>
using namespace std;

#define MAX_SIZE 10 // Maximum size of the queue

class Queue
{
private:
    int arr[MAX_SIZE];
    int front;
    int rear;
    int itemCount;

public:
    // Constructor
    Queue()
    {
        front = 0;
        rear = -1;
        itemCount = 0;
    }

    // Function to check if the queue is empty
    bool isEmpty()
    {
        return itemCount == 0;
    }

    // Function to check if the queue is full
    bool isFull()
    {
        return itemCount == MAX_SIZE;
    }

    // Function to add an element to the queue
    void enqueue(int item)
    {
        if (isFull())
        {
            cout << "Queue Overflow! Cannot add element." << endl;
            return;
        }
        rear = (rear + 1) % MAX_SIZE;
        arr[rear] = item;
        itemCount++;
    }

    // Function to remove an element from the queue
    void dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue Underflow! Cannot remove element." << endl;
            return;
        }
        front = (front + 1) % MAX_SIZE;
        itemCount--;
    }

    // Function to access an element from the queue
    int peek()
    {
        if (isEmpty())
        {
            cout << "Queue is empty." << endl;
            return -1;
        }
        return arr[front];
    }

    // Function to display the elements of the queue
    void display()
    {
        if (isEmpty())
        {
            cout << "Queue is empty." << endl;
            return;
        }
        cout << "Queue elements:" << endl;
        for (int i = 0; i < itemCount; ++i)
        {
            int index = (front + i) % MAX_SIZE;
            cout << arr[index] << " ";
        }
        cout << endl;
    }
};

int main()
{
    Queue queue;

    // Add five elements to the queue
    for (int i = 1; i <= 5; ++i)
    {
        queue.enqueue(i);
    }

    // Display the queue
    cout << "After adding five elements:" << endl;
    queue.display();

    // Add three more elements to the queue
    for (int i = 6; i <= 8; ++i)
    {
        queue.enqueue(i);
    }

    // Display the queue
    cout << "After adding three more elements:" << endl;
    queue.display();

    // Access one element from the queue
    cout << "Front element of the queue: " << queue.peek() << endl;

    return 0;
}

