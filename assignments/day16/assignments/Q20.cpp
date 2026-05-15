// 20. Convert DLL to Binary Tree (Level Order)
// Convert a doubly linked list into a binary tree in level order.

#include <iostream>
#include <queue>
using namespace std;

// DLL Node (also used as Tree Node)
struct Node {
    int data;
    Node* prev;  // used as left
    Node* next;  // used as right

    Node(int val) {
        data = val;
        prev = next = NULL;
    }
};

// Function to convert DLL to Binary Tree
Node* convertToBinaryTree(Node* head) {
    if (head == NULL)
        return NULL;

    queue<Node*> q;

    // First node is root
    Node* root = head;
    q.push(root);

    // Move head to next node
    head = head->next;

    while (head) {
        Node* parent = q.front();
        q.pop();

        // Left child
        Node* leftChild = head;
        leftChild->prev = NULL;  // left pointer
        parent->prev = leftChild;
        q.push(leftChild);

        head = head->next;
        if (!head) break;

        // Right child
        Node* rightChild = head;
        rightChild->next = NULL;  // right pointer
        parent->next = rightChild;
        q.push(rightChild);

        head = head->next;
    }

    return root;
}

// Level Order Traversal to verify tree
void levelOrder(Node* root) {
    if (!root) return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* temp = q.front();
        q.pop();

        cout << temp->data << " ";

        if (temp->prev)
            q.push(temp->prev);
        if (temp->next)
            q.push(temp->next);
    }
}

// Helper to insert into DLL
void insert(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (!head) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}

int main() {
    Node* head = NULL;

    // Create DLL: 1 <-> 2 <-> 3 <-> 4 <-> 5 <-> 6
    for (int i = 1; i <= 6; i++)
        insert(head, i);

    Node* root = convertToBinaryTree(head);

    cout << "Level Order Traversal of Tree:\n";
    levelOrder(root);

    return 0;
}