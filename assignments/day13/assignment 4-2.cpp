
// Q.2
// Given an array A of N positive numbers. The task is to find the position 
// where equilibrium first occurs in the array. Equilibrium position in an array is a position such that the sum of elements before it is equal to the sum of   elements after it.

// Input Format:
// The first line contains an integer, denoting the size of the array. 
// The second line contains integers denoting the elements 
// of the array.
// Constraints
// 1<= n<=100
// 1<=arr<= 1000, where arr is the ith element of the array.

// Output Format:
// The output line contains integer denoting an equilibrium
// index (if any) or -1 (if no equilibrium indexes exist).

// TESTCASE 1:
// Input:
// 7
// [-7, 1, 5, 2, -4, 3, 0]

// o/p
// 3

// I/p
// 5
// [0 0 0 0 -1]

// o/p
// 4

#include <iostream>
#include <vector>
using namespace std;

// Function to find the first equilibrium position
int findEquilibrium(const vector<int>& arr, int n) {
    int total_sum = 0;
    int left_sum = 0;

    // Calculate total sum of the array
    for (int i = 0; i < n; i++)
        total_sum += arr[i];

    // Traverse the array and find equilibrium index
    for (int i = 0; i < n; i++) {
        // Right sum = total_sum - left_sum - arr[i]
        int right_sum = total_sum - left_sum - arr[i];

        if (left_sum == right_sum)
            return i; // Equilibrium index found

        left_sum += arr[i]; // Update left_sum for next iteration
    }

    return -1; // No equilibrium index
}

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int equilibrium_index = findEquilibrium(arr, n);

    cout << equilibrium_index << endl;

    return 0;
}