
#include <iostream>
using namespace std;

class Queue
{
    int arr[5];
    int front, rear, count;

public:

    Queue()
    {
        front = 0;
        rear = -1;
        count = 0;
    }

    void enqueue(int value)
    {
        if (count == 5)
        {
            cout << "Queue is full!" << endl;
        }
        else
        {
            rear++;
            arr[rear] = value;
            count++;
        }
    }

    int dequeue()
    {
        if (count == 0)
        {
            cout << "Queue is empty!" << endl;
            return -1;
        }
        else
        {
            int value = arr[front];
            front++;
            count--;
            return value;
        }
    }

    bool isEmpty()
    {
        return count == 0;
    }
};

int main()
{
    Queue q;

    // Enqueue values using loop
    for (int i = 10; i <= 40; i += 10)
    {
        q.enqueue(i);
    }

    // Dequeue until queue is empty
    cout << "Dequeued values are:" << endl;

    while (!q.isEmpty())
    {
        cout << q.dequeue() << endl;
    }

    return 0;
}
