// Q4. 
// C Program to Remove all Characters in Second String which are present in First String
// i/p
// Bhima shankar is a C programme
// o/p
// Bhima snkr is a C programm


#include <stdio.h>
#include <string.h>

int main() {
    char str[100], result[100];
    int i, j = 0;
    int check[256] = {0}; // ASCII table to mark characters present in first string

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; // remove newline

    
    char first[100];
    printf("Enter the characters to remove: ");
    fgets(first, sizeof(first), stdin);
    first[strcspn(first, "\n")] = '\0'; // remove newline

    
    for (i = 0; first[i] != '\0'; i++) {
        if (first[i] != ' ') // ignore spaces
            check[(int)first[i]] = 1;
    }

   
    for (i = 0; str[i] != '\0'; i++) {
        if (!check[(int)str[i]]) { // if character not present in first string
            result[j++] = str[i];
        }
    }
    result[j] = '\0'; // null-terminate

    printf("Result: %s\n", result);

    return 0;
}