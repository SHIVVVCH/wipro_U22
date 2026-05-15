// 14. Find Middle Without Length
// Find the middle node using slow and fast pointers.

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// find middle
Node* findMiddle(Node* head) {
    Node* slow = head;
    Node* fast = head;

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;          // 1 step
        fast = fast->next->next;    // 2 steps
    }

    return slow;
}

// insert at end
Node* insert(Node* head, int val) {
    Node* newNode = new Node{val, nullptr};

    if (head == nullptr)
        return newNode;

    Node* temp = head;
    while (temp->next != nullptr)
        temp = temp->next;

    temp->next = newNode;
    return head;
}

// display
void display(Node* head) {
    while (head != nullptr) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main() {
    Node* head = nullptr;

    head = insert(head, 1);
    head = insert(head, 2);
    head = insert(head, 3);
    head = insert(head, 4);
    head = insert(head, 5);

    display(head);

    Node* mid = findMiddle(head);

    cout << "Middle Node: " << mid->data << endl;

    return 0;
}