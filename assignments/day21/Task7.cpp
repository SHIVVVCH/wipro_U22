// Task 7: Exception Handling Basics Objective: Handle exceptions in a function that
//  divides two numbers. Steps: Write a function that takes
//  two integers and divides them. Use try-catch blocks to handle division by zero.


#include<iostream>
using namespace std;

int divide(int a, int b) {
    if (b == 0) {
        throw "Division by zero error!";
    }
    return a / b;
}

int main() {
    int x = 10, y = 0;

    try {
        int result = divide(x, y);
        cout << "Result: " << result << endl;
    }
    catch(const char* msg) {
        cout << "Exception: " << msg << endl;
    }

    cout << "Program continues..." << endl;
    return 0;
}