// Task 1K: 
// Use #pragma pack directive with a structure and observe the data layout in memory using gdb.
#include <stdio.h>

#pragma pack(1)
struct Data {
    char a;
    int b;
};

int main() {
    printf("Size: %lu\n", sizeof(struct Data));
}