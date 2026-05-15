// 18. Insert in Sorted Doubly Linked List
// Insert a node while maintaining sorted order.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

// Create new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->prev = newNode->next = NULL;
    return newNode;
}

// Insert in sorted order
struct Node* insertSorted(struct Node* head, int data) {
    struct Node* newNode = createNode(data);

    // Case 1: Empty list
    if (head == NULL)
        return newNode;

    // Case 2: Insert at beginning
    if (data <= head->data) {
        newNode->next = head;
        head->prev = newNode;
        return newNode;
    }

    struct Node* temp = head;

    // Traverse to find position
    while (temp->next != NULL && temp->next->data < data) {
        temp = temp->next;
    }

    // Insert in middle or end
    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != NULL)
        temp->next->prev = newNode;

    temp->next = newNode;

    return head;
}

// Display forward
void display(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Driver
int main() {
    struct Node* head = NULL;

    head = insertSorted(head, 10);
    head = insertSorted(head, 5);
    head = insertSorted(head, 20);
    head = insertSorted(head, 15);

    display(head);
    return 0;
}