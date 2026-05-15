// Operators and Control structures 
// Task 1B: Bit operations Implement functions to count number of bits set in an
//  integer, get the specific bit, set a specified bit, toggle a bit.
//  Experiment using different types of control structures for the count operations.

#include <stdio.h>

int countBits(int n) {
    int count = 0;
    while(n) {
        count += n & 1;
        n >>= 1;
    }
    return count;
}

int getBit(int n, int pos) {
    return (n >> pos) & 1;
}

int setBit(int n, int pos) {
    return n | (1 << pos);
}

int toggleBit(int n, int pos) {
    return n ^ (1 << pos);
}

int main() {
    int n = 5;

    printf("Count: %d\n", countBits(n));
    printf("Get bit 2: %d\n", getBit(n,2));
    printf("Set bit 1: %d\n", setBit(n,1));
    printf("Toggle bit 0: %d\n", toggleBit(n,0));
}