// 8. Print Binary Numbers from 1 to N
// Use queue to generate binary numbers from 1 to N .
// Example:
// N=5 → 1, 10, 11, 100, 101


#include <iostream>
#include <queue>
using namespace std;

void generateBinary(int n) {
    queue<string> q;

    q.push("1");

    for (int i = 1; i <= n; i++) {
        string curr = q.front();
        q.pop();

        cout << curr << " ";

        // generate next numbers
        q.push(curr + "0");
        q.push(curr + "1");
    }
}

int main() {
    int n;

    cout << "Enter N: ";
    cin >> n;

    generateBinary(n);

    return 0;
}