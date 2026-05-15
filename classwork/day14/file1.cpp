#include <iostream>
using namespace std;

// Function definition
void greet(const char* name) {
    cout << "Hello, " << name << "!" << endl;
}

int main() {
    void(*fptr)(const char *) = greet;  // function pointer
    fptr("bhima");
    fptr("shankar");

    return 0;
}