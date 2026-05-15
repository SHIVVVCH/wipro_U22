// 9. Queue using Two Stacks
// Implement queue operations ( enqueue , dequeue ) using two stacks.


#include <iostream>
#include <stack>
using namespace std;

class Queue {
    stack<int> s1, s2;

public:

    // enqueue
    void enqueue(int x) {
        s1.push(x);
        cout << x << " inserted\n";
    }

    // dequeue
    void dequeue() {
        if (s1.empty() && s2.empty()) {
            cout << "Queue Underflow\n";
            return;
        }

        // move elements if needed
        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }

        cout << s2.top() << " deleted\n";
        s2.pop();
    }

    // display front element
    void front() {
        if (s1.empty() && s2.empty()) {
            cout << "Queue is empty\n";
            return;
        }

        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }

        cout << "Front: " << s2.top() << endl;
    }
};

int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.front();

    q.dequeue();
    q.front();

    q.enqueue(40);

    q.dequeue();
    q.dequeue();
    q.dequeue();

    return 0;
}