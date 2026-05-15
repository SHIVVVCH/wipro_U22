// Task 11: STL Vectors Objective: 
// Use STL vector to store integers and manipulate them. Steps:
//  Create a vector<int> and populate it with some numbers. 
// Write functions to find the sum and average of the numbers in the vector.


#include <iostream>
#include <vector>
using namespace std;

// Function to calculate sum
int getSum(const vector<int>& v) {
    int sum = 0;
    for (int num : v) {
        sum += num;
    }
    return sum;
}

// Function to calculate average
double getAverage(const vector<int>& v) {
    return (double)getSum(v) / v.size();
}

int main() {
    vector<int> nums = {10, 20, 30, 40, 50};

    cout << "Sum = " << getSum(nums) << endl;
    cout << "Average = " << getAverage(nums) << endl;

    return 0;
}
