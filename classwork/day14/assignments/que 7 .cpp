#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 5, 20, 8};
    int n = 4;

    int *p = arr;
    int max = *p;

    for (int i = 1; i < n; i++) {
        if (*(p+i) > max)
            max = *(p+i);
    }

    cout << "Max: " << max;
}