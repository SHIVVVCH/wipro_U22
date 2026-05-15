#include <iostream>
using namespace std;

int main() {
    int arr[] = {1,2,3,4,5};
    int n = 5;

    int *start = arr;
    int *end = arr + n - 1;

    while (start < end) {
        swap(*start, *end);
        start++;
        end--;
    }

    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
}vv