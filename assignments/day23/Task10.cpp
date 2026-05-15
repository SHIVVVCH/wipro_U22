
// Task 10: Templates with Functions Objective:
//  Write a function template to compare two values. Steps: Define a template 
//  function compare that returns the larger of two values.
//  Instantiate and test the function with int, float, and string types.

#include <iostream>
using namespace std;

// Template function
template <typename T>
T compareValues(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    int a = 10, b = 20;
    float x = 5.5, y = 2.3;
    string s1 = "Apple", s2 = "Banana";

    cout << "Larger int: " << compareValues(a, b) << endl;
    cout << "Larger float: " << compareValues(x, y) << endl;
    cout << "Larger string: " << compareValues(s1, s2) << endl;

    return 0;
}