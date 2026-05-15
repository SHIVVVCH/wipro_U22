#include <iostream>
#include <algorithm>
using namespace std;

#define MAX 100

int n;

// Function declarations (prototypes)
void readList(int arr[]);
void printList(int arr[]);
void sortList(int arr[]);

int main() {
    int Listarr[MAX];

    readList(Listarr);

    cout << "Original list: ";
    printList(Listarr);

    sortList(Listarr);

    cout << "Sorted list in desc order: ";
    printList(Listarr);

    return 0;
}

// Function definitions

void readList(int arr[]) {
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
}

void printList(int arr[]) {
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void sortList(int arr[]) {
    sort(arr, arr + n, greater<int>());
}