#include <iostream>
using namespace std;

int main() {
    int arr[] = {1,2,3,7,5};
    int n = 5, target = 12;

    int sum = 0, start = 0;

    for (int end = 0; end < n; end++) {
        sum += arr[end];

        while (sum > target)
            sum -= arr[start++];

        if (sum == target) {
            cout << "Found";
            return 0;
        }
    }
    cout << "Not Found";
}