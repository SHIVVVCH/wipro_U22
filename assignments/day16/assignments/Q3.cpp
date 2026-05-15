// 3. Next Greater Element
// Given an array, find the next greater element for each element using stack.
// Example:
// [4, 5, 2, 10] → [5, 10, 10, -1]

#include <iostream>
#include <stack>
using namespace std;

void nextGreater(int arr[], int n) {
    stack<int> st;
    int result[n];

    // traverse from right
    for (int i = n - 1; i >= 0; i--) {

        // remove smaller elements
        while (!st.empty() && st.top() <= arr[i]) {
            st.pop();
        }

        // if stack empty → no greater element
        if (st.empty())
            result[i] = -1;
        else
            result[i] = st.top();

        // push current element
        st.push(arr[i]);
    }

    // print result
    cout << "Next Greater Elements:\n";
    for (int i = 0; i < n; i++) {
        cout << result[i] << " ";
    }
}

int main() {
    int arr[] = {4, 5, 2, 10};
    int n = 4;

    nextGreater(arr, n);

    return 0;
}