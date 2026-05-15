// ## 1. Second Largest Without Sorting

// Write a program to find the **second largest element** in an array without sorting it.
// Handle duplicates properly.

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[100];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int largest = arr[0];
    int second = -1; // assume -1 means not found

    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        }
        else if (arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }

    if (second == -1)
        cout << "No second largest element";
    else
        cout << "Second largest: " << second;

    return 0;
}