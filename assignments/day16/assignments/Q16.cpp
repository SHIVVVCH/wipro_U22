// 16. Reverse Doubly Linked List
// Reverse a doubly linked list by modifying links.

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

// reverse doubly linked list
Node* reverseDLL(Node* head) {
    Node* temp = nullptr;
    Node* curr = head;

    while (curr != nullptr) {
        // swap prev and next
        temp = curr->prev;
        curr->prev = curr->next;
        curr->next = temp;

        // move to next node (which is prev now)
        curr = curr->prev;
    }

    // fix new head
    if (temp != nullptr)
        head = temp->prev;

    return head;
}

// insert at end
Node* insert(Node* head, int val) {
    Node* newNode = new Node{val, nullptr, nullptr};

    if (head == nullptr)
        return newNode;

    Node* temp = head;
    while (temp->next != nullptr)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;

    return head;
}

// display forward
void display(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ⇄ ";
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

    cout << "Original: ";
    display(head);

    head = reverseDLL(head);

    cout << "Reversed: ";
    display(head);

    return 0;
}