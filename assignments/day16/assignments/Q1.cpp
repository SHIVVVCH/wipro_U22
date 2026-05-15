// 1. Balanced Expression with Custom Rules
// Write a C program to check whether an expression is balanced.
// Extend the logic to:
// Support {} , [] , ()
// Ignore characters inside quotes ( " " or ' ' )




#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isMatching(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

bool isBalanced(string str) {
    stack<char> st;
    bool inSingleQuote = false;
    bool inDoubleQuote = false;

    for (int i = 0; i < str.length(); i++) {
        char ch = str[i];

        // Handle quotes
        if (ch == '\'' && !inDoubleQuote) {
            inSingleQuote = !inSingleQuote;
            continue;
        }
        if (ch == '"' && !inSingleQuote) {
            inDoubleQuote = !inDoubleQuote;
            continue;
        }

        // Ignore characters inside quotes
        if (inSingleQuote || inDoubleQuote)
            continue;

        // Opening brackets
        if (ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);
        }
        // Closing brackets
        else if (ch == ')' || ch == '}' || ch == ']') {
            if (st.empty() || !isMatching(st.top(), ch))
                return false;
            st.pop();
        }
    }

    return st.empty();
}

int main() {
    string expr;

    cout << "Enter expression: ";
    getline(cin, expr);

    if (isBalanced(expr))
        cout << "Balanced Expression\n";
    else
        cout << "Not Balanced\n";

    return 0;
}