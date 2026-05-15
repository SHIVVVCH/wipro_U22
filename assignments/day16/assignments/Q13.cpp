// 13. Merge Two Sorted Linked Lists
// Merge two sorted linked lists into one sorted list.



#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// merge function
Node* merge(Node* l1, Node* l2) {

    // if one list empty
    if (l1 == nullptr) return l2;
    if (l2 == nullptr) return l1;

    Node* result = nullptr;

    // choose smaller node
    if (l1->data < l2->data) {
        result = l1;
        result->next = merge(l1->next, l2);
    } else {
        result = l2;
        result->next = merge(l1, l2->next);
    }

    return result;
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
    Node* l1 = nullptr;
    Node* l2 = nullptr;

    // list 1
    l1 = insert(l1, 1);
    l1 = insert(l1, 3);
    l1 = insert(l1, 5);

    // list 2
    l2 = insert(l2, 2);
    l2 = insert(l2, 4);
    l2 = insert(l2, 6);

    cout << "List 1: ";
    display(l1);

    cout << "List 2: ";
    display(l2);

    Node* merged = merge(l1, l2);

    cout << "Merged List: ";
    display(merged);

    return 0;
}