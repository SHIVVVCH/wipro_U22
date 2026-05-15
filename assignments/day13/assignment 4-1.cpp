// Q1.
// Problem Statement:
// Given an unsorted array a of size N of non-negative integers, 
// find a continuous sub-array which adds to a given number sum.

// Input Format:
// The first line contains an integer, denoting the size of the array. 
// The second line contains integers denoting the elements 
// of the array.
// The last line contains an integer, denoting the sum. 

// Constraints
// 1<= n<=100
// 1<=arr<= 1000, where arr is the ith element of the array.
// 1<= n<=100000

// Output Format:
// The output line contains integers denoting the indexes.

// TESTCASE 1:
// Input:
// 7
// [1, 4, 0, 0, 3, 10, 5]

// sum = 7
// Output: 
// Sum found between indexes 1 and 4

// TESTCASE 2:
// Input:
// 2
// [1, 4]
// sum = 0
// Output: 
// No subarray found

#include <iostream>
#include <vector>
using namespace std;

// Function to find the subarray with given sum
void findSubarray(const vector<int>& arr, int n, int target_sum) {
    int current_sum = arr[0];
    int start = 0;

    for (int end = 1; end <= n; end++) {
        // Shrink the window as long as current_sum > target_sum
        while (current_sum > target_sum && start < end - 1) {
            current_sum -= arr[start];
            start++;
        }

        // Check if current_sum equals target_sum
        if (current_sum == target_sum) {
            cout << "Sum found between indexes " << start << " and " << end - 1 << endl;
            return;
        }

        // Add the next element to current_sum
        if (end < n) {
            current_sum += arr[end];
        }
    }

    cout << "No subarray found" << endl;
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

    int target_sum;
    cout << "Enter the target sum: ";
    cin >> target_sum;

    findSubarray(arr, n, target_sum);

    return 0;
}