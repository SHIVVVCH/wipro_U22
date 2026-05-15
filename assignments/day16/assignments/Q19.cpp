// 19. Delete All Occurrences of Key
// Delete all nodes with a given value from a doubly linked list.

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

// Create node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->prev = newNode->next = NULL;
    return newNode;
}

// Insert at end (helper)
struct Node* insertEnd(struct Node* head, int data) {
    struct Node* newNode = createNode(data);

    if (head == NULL)
        return newNode;

    struct Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;

    return head;
}

// Delete all occurrences
struct Node* deleteAll(struct Node* head, int key) {
    struct Node* temp = head;

    while (temp != NULL) {
        if (temp->data == key) {
            struct Node* del = temp;

            // Case 1: deleting head
            if (temp->prev == NULL) {
                head = temp->next;
                if (head != NULL)
                    head->prev = NULL;
            }
            // Case 2: middle or last node
            else {
                temp->prev->next = temp->next;
                if (temp->next != NULL)
                    temp->next->prev = temp->prev;
            }

            temp = temp->next; // move BEFORE free
            free(del);
        } else {
            temp = temp->next;
        }
    }

    return head;
}

// Display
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

    head = insertEnd(head, 10);
    head = insertEnd(head, 20);
    head = insertEnd(head, 10);
    head = insertEnd(head, 30);
    head = insertEnd(head, 10);

    printf("Before:\n");
    display(head);

    head = deleteAll(head, 10);

    printf("After deleting 10:\n");
    display(head);

    return 0;
}