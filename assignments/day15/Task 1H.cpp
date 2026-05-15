// Structs, Unions, Preprocessor directives 
// Task 1H: Use predefined macros in a printf and observe the output.
//  Use these to write a logging macro,
//  which when called logs the function name and line number in the log output.

#include <stdio.h>

#define LOG() printf("Function: %s Line: %d\n", __FUNCTION__, __LINE__)

void test() {
    LOG();
}

int main() {
    LOG();
    test();
}