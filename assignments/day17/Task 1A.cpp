// // Data types 
// Task 1A: Observe layout of data in memory using gdb Define variables of differnt 
// types initialized with predefined data. The variables should be local variables,
//  global variables, static variables, constants. Put a break point in gdb on main 
//  function and observe the memory layout of the variables in memory. Understand 
//  stack and heap memory areas.

#include <stdio.h>
#include <stdlib.h>

int globalVar = 100;          // Data segment
static int staticVar = 200;   // Data segment

int main() {
    int localVar = 10;        // Stack
    const int constVar = 50;  // Stack (read-only conceptually)

    int *heapVar = (int*)malloc(sizeof(int)); // Heap
    *heapVar = 300;

    printf("Local: %p\n", &localVar);
    printf("Global: %p\n", &globalVar);
    printf("Static: %p\n", &staticVar);
    printf("Const: %p\n", &constVar);
    printf("Heap: %p\n", heapVar);

    getchar();
    return 0;
}


// Steps for gdb
// // gcc -g file.c
// gdb ./a.out
// break main
// run
// print &localVar
// print &globalVar