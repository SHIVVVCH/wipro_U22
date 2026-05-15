#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(string str) {
    int left = 0;
    int right = str.length() - 1;

    while (left < right) {
        if (str[left] != str[right]) {
            return false; // Mismatch found
        }
        left++;
        right--;
    }
    return true; // All characters matched
}

int main() {
    string text;
    cout << "Enter a string: ";
    cin >> text;

    if (isPalindrome(text))
        cout << text << " is a palindrome." << endl;
    else
        cout << text << " is not a palindrome." << endl;

    return 0;
}
