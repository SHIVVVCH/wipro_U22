// 17. LRU Cache Implementation
// Use doubly linked list + hash map to implement LRU Cache:
// Capacity-based eviction
// O(1) operations


#include <iostream>
#include <unordered_map>
using namespace std;

class Node {
public:
    int key, value;
    Node *prev, *next;

    Node(int k, int v) {
        key = k;
        value = v;
        prev = next = NULL;
    }
};

class LRUCache {
private:
    int capacity;
    unordered_map<int, Node*> cache;

    Node *head, *tail;

    void addToFront(Node* node) {
        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
    }

    void removeNode(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

public:
    LRUCache(int cap) {
        capacity = cap;

        head = new Node(0, 0); // dummy head
        tail = new Node(0, 0); // dummy tail

        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (cache.find(key) == cache.end())
            return -1;

        Node* node = cache[key];
        removeNode(node);
        addToFront(node);

        return node->value;
    }

    void put(int key, int value) {
        if (cache.find(key) != cache.end()) {
            Node* node = cache[key];
            node->value = value;
            removeNode(node);
            addToFront(node);
        } else {
            if (cache.size() == capacity) {
                Node* lru = tail->prev;
                removeNode(lru);
                cache.erase(lru->key);
                delete lru;
            }

            Node* newNode = new Node(key, value);
            cache[key] = newNode;
            addToFront(newNode);
        }
    }

    void display() {
        Node* temp = head->next;
        while (temp != tail) {
            cout << "(" << temp->key << "," << temp->value << ") ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    LRUCache cache(3);

    cache.put(1, 10);
    cache.put(2, 20);
    cache.put(3, 30);
    cache.display();

    cache.get(1); // makes 1 MRU
    cache.display();

    cache.put(4, 40); // evicts key 2
    cache.display();

    return 0;
}
