// Task 1E: Operation with double pointers.
//  Learn to modify the data using a double pointer.


#include <stdio.h>

void modify(int **ptr) {
    **ptr = 100;
}

int main() {
    int x = 10;
    int *p = &x;

    modify(&p);
    printf("%d\n", x);
}