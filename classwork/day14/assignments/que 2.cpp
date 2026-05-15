#include <iostream>
using namespace std;

void reverse(int arr[], int l, int r) {
    while (l < r) swap(arr[l++], arr[r--]);
}

int main() {
    int arr[] = {1,2,3,4,5};
    int n = 5, k = 2;

    k %= n;
    reverse(arr, 0, n-1);
    reverse(arr, 0, k-1);
    reverse(arr, k, n-1);

    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
}