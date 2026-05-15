#include <iostream>
using namespace std;

int main() {
    int a = 5, b = 10;

    int *p = &a, *q = &b;

    *p = *p + *q;
    *q = *p - *q;
    *p = *p - *q;

    cout << a << " " << b;
}