// 5. Stock Span Problem
// For a given array of stock prices, calculate span of each day using stack.

#include <iostream>
#include <stack>
using namespace std;

void stockSpan(int price[], int n) {
    stack<int> st;
    int span[n];

    span[0] = 1;
    st.push(0);

    for (int i = 1; i < n; i++) {

        while (!st.empty() && price[st.top()] <= price[i]) {
            st.pop();
        }

        if (st.empty())
            span[i] = i + 1;
        else
            span[i] = i - st.top();

        st.push(i);
    }

    cout << "Span: ";
    for (int i = 0; i < n; i++)
        cout << span[i] << " ";
}

int main() {
    int price[] = {100, 80, 60, 70, 60, 75, 85};
    int n = sizeof(price) / sizeof(price[0]);

    cout << "Prices: ";
    for (int i = 0; i < n; i++)
        cout << price[i] << " ";

    cout << endl;

    stockSpan(price, n);

    return 0;
}