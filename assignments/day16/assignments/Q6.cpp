// 6. Circular Queue Implementation
// Implement a circular queue using array:
// Detect overflow & underflow
// Support wrap-around

#include <iostream>
using namespace std;

#define SIZE 5

class CircularQueue {
    int arr[SIZE];
    int front, rear;

public:
    CircularQueue() {
        front = -1;
        rear = -1;
    }

    // check overflow
    bool isFull() {
        return ( (rear + 1) % SIZE == front );
    }

    // check underflow
    bool isEmpty() {
        return (front == -1);
    }

    // enqueue
    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue Overflow\n";
            return;
        }

        if (isEmpty()) {
            front = rear = 0;
        }
        else {
            rear = (rear + 1) % SIZE;  // wrap-around
        }

        arr[rear] = value;
        cout << value << " inserted\n";
    }

    // dequeue
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow\n";
            return;
        }

        cout << arr[front] << " deleted\n";

        if (front == rear) {
            front = rear = -1;
        }
        else {
            front = (front + 1) % SIZE;  // wrap-around
        }
    }

    // display
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty\n";
            return;
        }

        cout << "Queue: ";

        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % SIZE;
        }
        cout << endl;
    }
};

int main() {
    CircularQueue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);   // full now

    q.display();

    q.dequeue();
    q.dequeue();

    q.display();

    q.enqueue(60);   // wrap-around
    q.enqueue(70);

    q.display();

    return 0;
}