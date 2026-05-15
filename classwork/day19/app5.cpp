#include <iostream>
#include "Array2.h"
using namespace std;

int main() {
    Array obj;   // create object

    obj.input();   // take input

    cout << "Minimum: " << obj.findMin() << endl;
    cout << "Maximum: " << obj.findMax() << endl;
    cout << "Second Largest: " << obj.secondLargest() << endl;

    obj.sortDesc();
    cout << "Sorted (Descending): ";
    obj.display();

    return 0;
}