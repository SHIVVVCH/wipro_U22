#include <iostream>
using namespace std;

struct node {
    int val;
    node* prev;
    node* next;
};

// Insert at beginning
node* insertBegin(node* head) {
    node* nn = new node();
    cout << "Enter value: ";
    cin >> nn->val;

    nn->prev = nullptr;
    nn->next = head;

    if (head != nullptr)
        head->prev = nn;

    return nn; // new head
}

// Insert at end
node* insertEnd(node* head) {
    node* nn = new node();
    cout << "Enter value: ";
    cin >> nn->val;

    nn->next = nullptr;
    nn->prev = nullptr;

    if (head == nullptr)
        return nn;

    node* temp = head;
    while (temp->next != nullptr)
        temp = temp->next;

    temp->next = nn;
    nn->prev = temp;

    return head;
}

// Insert after a value
node* insertAfter(node* head) {
    int key;
    cout << "Enter value after which to insert: ";
    cin >> key;

    node* temp = head;

    while (temp != nullptr && temp->val != key)
        temp = temp->next;

    if (temp == nullptr) {
        cout << "Value not found\n";
        return head;
    }

    node* nn = new node();
    cout << "Enter new value: ";
    cin >> nn->val;

    nn->next = temp->next;
    nn->prev = temp;

    if (temp->next != nullptr)
        temp->next->prev = nn;

    temp->next = nn;

    return head;
}

// Delete a node
node* deleteNode(node* head) {
    int key;
    cout << "Enter value to delete: ";
    cin >> key;

    node* temp = head;

    while (temp != nullptr && temp->val != key)
        temp = temp->next;

    if (temp == nullptr) {
        cout << "Value not found\n";
        return head;
    }

    // If deleting head
    if (temp == head) {
        head = temp->next;
        if (head != nullptr)
            head->prev = nullptr;
    }
    else {
        temp->prev->next = temp->next;
        if (temp->next != nullptr)
            temp->next->prev = temp->prev;
    }

    delete temp;
    cout << "Node deleted\n";
    return head;
}

// Display forward
void displayForward(node* head) {
    cout << "\nForward: ";
    while (head != nullptr) {
        cout << head->val << " <-> ";
        head = head->next;
    }
    cout << "NULL\n";
}

// Display backward
void displayBackward(node* head) {
    if (head == nullptr) return;

    node* temp = head;
    while (temp->next != nullptr)
        temp = temp->next;

    cout << "\nBackward: ";
    while (temp != nullptr) {
        cout << temp->val << " <-> ";
        temp = temp->prev;
    }
    cout << "NULL\n";
}

int main() {
    node* head = nullptr;
    int choice;

    while (1) {
        cout <<"1.insert Begin";
        cout <<"2.insert End";
        cout <<"3.insert After";
        cout <<"4.delete node";
        cout<<"5.display forward";
        cout <<"6.display backward";
        cout<<"7.exit";
        cout<<"enter choice";
        cin>> choice;
      

        switch (choice) {
            case 1: head = insertBegin(head); break;
            case 2: head = insertEnd(head); break;
            case 3: head = insertAfter(head); break;
            case 4: head = deleteNode(head); break;
            case 5: displayForward(head); break;
            case 6: displayBackward(head); break;
            case 7: return 0;
            default: cout << "Invalid choice\n";
        }
    }
}