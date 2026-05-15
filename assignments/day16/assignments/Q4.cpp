// 4. Infix to Postfix with Evaluation
// Convert an infix expression to postfix and then evaluate it using stack.
// Example:
// (3+5)*2 → 3 5 + 2 * → 16

#include <iostream>
#include <stack>
using namespace std;

// precedence function
int prec(char ch) {
    if (ch == '+' || ch == '-') return 1;
    if (ch == '*' || ch == '/') return 2;
    return 0;
}

// infix to postfix
string infixToPostfix(string s) {
    stack<char> st;
    string result = "";

    for (int i = 0; i < s.length(); i++) {

        char ch = s[i];

        // if operand
        if (isdigit(ch)) {
            result += ch;
            result += ' ';
        }

        // if '('
        else if (ch == '(') {
            st.push(ch);
        }

        // if ')'
        else if (ch == ')') {
            while (!st.empty() && st.top() != '(') {
                result += st.top();
                result += ' ';
                st.pop();
            }
            st.pop(); // remove '('
        }

        // operator
        else {
            while (!st.empty() && prec(st.top()) >= prec(ch)) {
                result += st.top();
                result += ' ';
                st.pop();
            }
            st.push(ch);
        }
    }

    // remaining operators
    while (!st.empty()) {
        result += st.top();
        result += ' ';
        st.pop();
    }

    return result;
}

// evaluate postfix
int evaluatePostfix(string s) {
    stack<int> st;

    for (int i = 0; i < s.length(); i++) {

        char ch = s[i];

        if (isdigit(ch)) {
            st.push(ch - '0');  // convert char to int
        }

        else if (ch == ' ') {
            continue;
        }

        else {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();

            if (ch == '+') st.push(a + b);
            else if (ch == '-') st.push(a - b);
            else if (ch == '*') st.push(a * b);
            else if (ch == '/') st.push(a / b);
        }
    }

    return st.top();
}

int main() {
    string infix;

    cout << "Enter infix expression: ";
    cin >> infix;

    string postfix = infixToPostfix(infix);

    cout << "Postfix: " << postfix << endl;

    int result = evaluatePostfix(postfix);

    cout << "Result: " << result << endl;

    return 0;
}