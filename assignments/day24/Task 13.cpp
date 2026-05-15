/*
Task 13: Lambda Expressions
Objective: Write a lambda expression to sort a vector<string>.
Steps:
- Create a vector<string> with some unsorted names.
- Use std::sort with a lambda to sort the names in descending order.
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<string> names = {"John", "Alice", "Bob", "David"};

    // Sort in descending order
    sort(names.begin(), names.end(), [](string a, string b) {
        return a > b;
    });

    for (string name : names) {
        cout << name << " ";
    }

    return 0;
}