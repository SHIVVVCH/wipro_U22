// Functions 
// Task 1F: Observe the location of stack Make two level function calls,
//  with passing of parameters. Observe the address of the stack frames, 
//  where the local variables are stored and how the SP and 
// BP registers are manipulated and how the return address is stored on the stack.

#include <stdio.h>

void func2(int b) {
    int y = b;
    printf("func2: %p\n", &y);
}

void func1(int a) {
    int x = a;
    printf("func1: %p\n", &x);
    func2(x);
}

int main() {
    func1(10);
}