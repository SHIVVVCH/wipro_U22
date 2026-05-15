// 15. Clone Linked List with Random Pointer
// Each node has:
// next
// random pointer
// Clone the entire list

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* random;
};

// clone list
Node* cloneList(Node* head) {
    if (head == nullptr) return nullptr;

    Node* temp = head;

    // Step 1: insert copy nodes
    while (temp != nullptr) {
        Node* copy = new Node{temp->data, temp->next, nullptr};
        temp->next = copy;
        temp = copy->next;
    }

    // Step 2: assign random pointers
    temp = head;
    while (temp != nullptr) {
        if (temp->random != nullptr)
            temp->next->random = temp->random->next;
        temp = temp->next->next;
    }

    // Step 3: separate lists
    temp = head;
    Node* newHead = head->next;

    while (temp != nullptr) {
        Node* copy = temp->next;
        temp->next = copy->next;

        if (copy->next != nullptr)
            copy->next = copy->next->next;

        temp = temp->next;
    }

    return newHead;
}

// display (shows random too)
void display(Node* head) {
    while (head != nullptr) {
        cout << "Data: " << head->data;
        if (head->random)
            cout << " Random: " << head->random->data;
        else
            cout << " Random: NULL";
        cout << endl;
        head = head->next;
    }
}

int main() {
    // create sample list
    Node* n1 = new Node{1, nullptr, nullptr};
    Node* n2 = new Node{2, nullptr, nullptr};
    Node* n3 = new Node{3, nullptr, nullptr};

    n1->next = n2;
    n2->next = n3;

    n1->random = n3;
    n2->random = n1;
    n3->random = n2;

    cout << "Original:\n";
    display(n1);

    Node* cloned = cloneList(n1);

    cout << "\nCloned:\n";
    display(cloned);

    return 0;
}
