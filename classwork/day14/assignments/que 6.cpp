#include <iostream>
using namespace std;

int main() {
    int arr[] = {1,2,3,4,5};
    int n = 5;

    for (int *p = arr; p < arr + n; p++)
        cout << *p << " ";
}