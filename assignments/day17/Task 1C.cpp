// // Arrays and pointers 
// Task 1C: Using gdb, observe memory layout of string array and integer array. 
// Observe memory layout of single dimensional array and two dimentional array.



#include <stdio.h>

int main() {
    int arr[3] = {1,2,3};
    int matrix[2][2] = {{1,2},{3,4}};

    printf("1D Array:\n");
    for(int i=0;i<3;i++)
        printf("%p\n", &arr[i]);

    printf("2D Array:\n");
    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            printf("%p\n", &matrix[i][j]);
}