// 7. Priority Queue using Linked List
// Implement a priority queue where:
// Higher priority elements are dequeued first
// Maintain sorted insertion

#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    int priority;
    Node* next;
};

// insert node based on priority
Node* insert(Node* head, int data, int priority) {

    Node* newNode = new Node;
    newNode->data = data;
    newNode->priority = priority;
    newNode->next = nullptr;

    // if list empty OR higher priority than head
    if (head == nullptr || priority > head->priority) {
        newNode->next = head;
        return newNode;
    }

    Node* temp = head;

    // find correct position
    while (temp->next != nullptr && temp->next->priority >= priority) {
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next = newNode;

    return head;
}

// delete highest priority
Node* deleteNode(Node* head) {
    if (head == nullptr) {
        cout << "Queue Underflow\n";
        return nullptr;
    }

    cout << "Deleted: " << head->data << endl;
    Node* temp = head;
    head = head->next;
    delete temp;

    return head;
}

// display
void display(Node* head) {
    cout << "Queue: ";
    while (head != nullptr) {
        cout << "(" << head->data << ", P=" << head->priority << ") ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = nullptr;

    head = insert(head, 10, 2);
    head = insert(head, 20, 5);
    head = insert(head, 30, 1);
    head = insert(head, 40, 4);

    display(head);

    head = deleteNode(head);
    display(head);

    return 0;
}
