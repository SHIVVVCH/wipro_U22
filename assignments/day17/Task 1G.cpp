// Task 1G:
//  Define function pointer and use a function pointer Define a function operation()
//   which should take a function pointer and 2 more arguments. Define add, subtrack,
//  multiply and divide as functions. Pass one of these functions to operation() with other two arguments and check correct function gets called.
#include <stdio.h>

int add(int a,int b){ return a+b; }
int sub(int a,int b){ return a-b; }
int mul(int a,int b){ return a*b; }
int divi(int a,int b){ return a/b; }

int operation(int (*func)(int,int), int x, int y) {
    return func(x,y);
}

int main() {
    printf("%d\n", operation(add,5,3));
}