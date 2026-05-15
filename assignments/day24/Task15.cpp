/*
Task 15: Using the auto Keyword
Objective: Practice the use of auto to simplify code.
Steps:
- Declare a few variables with auto, initializing them with different types.
- Print the types of the variables using typeid().name().
*/

#include <iostream>
#include <typeinfo>
using namespace std;

int main() {
    auto a = 10;        // int
    auto b = 5.5;       // double
    auto c = "Hello";   // const char*

    cout << "Type of a: " << typeid(a).name() << endl;
    cout << "Type of b: " << typeid(b).name() << endl;
    cout << "Type of c: " << typeid(c).name() << endl;

    return 0;
}