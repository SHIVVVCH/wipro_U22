// 12. Detect and Remove Loop
// Detect a loop using Floyd’s Cycle Detection and remove it.


#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// detect loop
bool detectLoop(Node* head) {
    Node *slow = head, *fast = head;

    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast)
            return true;
    }
    return false;
}

// remove loop
void removeLoop(Node* head) {
    Node *slow = head, *fast = head;

    // detect loop first
    bool loop = false;
    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            loop = true;
            break;
        }
    }

    if (!loop) return;

    // move slow to head
    slow = head;

    // find starting point of loop
    while (slow->next != fast->next) {
        slow = slow->next;
        fast = fast->next;
    }

    // break loop
    fast->next = nullptr;
}

// display list
void display(Node* head) {
    while (head != nullptr) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main() {
    Node* head = new Node{1, nullptr};
    head->next = new Node{2, nullptr};
    head->next->next = new Node{3, nullptr};
    head->next->next->next = new Node{4, nullptr};
    head->next->next->next->next = new Node{5, nullptr};

    // create loop (5 → 3)
    head->next->next->next->next->next = head->next->next;

    if (detectLoop(head))
        cout << "Loop detected\n";

    removeLoop(head);

    if (!detectLoop(head))
        cout << "Loop removed\n";

    display(head);

    return 0;
}