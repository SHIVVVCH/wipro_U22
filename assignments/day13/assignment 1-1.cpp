// Q. WAP 
// 1. to find sum of positions of strings "are" and "i" in the given input as a string.
// 2. if the strings are not found, mark their positions as -1 for each


#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    int pos_are = -1, pos_i = -1;
    
    
    cout << "Enter the input string: ";
    getline(cin, input);
    
    // Find the position of "are"
    pos_are = input.find("are");
    // Find the position of "i"
    pos_i = input.find("i");
    
    // If not found, set positions to -1
    if (pos_are == string::npos) {
        pos_are = -1;
    }
    if (pos_i == string::npos) {
        pos_i = -1;
    }
    
    // Output the sum of the positions
    int sum = pos_are + pos_i;
    cout<<"sum=:"<<pos_are<<"+"<<pos_i<<"\n";
    cout << "Sum = " << sum << endl;

    return 0;
}