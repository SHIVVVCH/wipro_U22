// 11. Reverse Linked List in Groups of K
// Reverse nodes in groups of size k .
// Example:
// 1→2→3→4→5 , k=2 → 2→1→4→3→5


#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// reverse in groups of k
Node* reverseK(Node* head, int k) {
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    int count = 0;

    // reverse first k nodes
    while (curr != nullptr && count < k) {
        next = curr->next;     // store next
        curr->next = prev;     // reverse link
        prev = curr;           // move prev
        curr = next;           // move curr
        count++;
    }

    // recursive call for remaining list
    if (next != nullptr) {
        head->next = reverseK(next, k);
    }

    return prev;   // new head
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

    cout << "Original: ";
    display(head);

    int k = 2;
    head = reverseK(head, k);

    cout << "Reversed in groups: ";
    display(head);

    return 0;
}