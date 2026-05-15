// Task 8: Namespaces Introduction Objective: 
// Demonstrate the use of namespaces. Steps: Define two namespaces with the same 
// function name but different implementations.
//  Call both functions in the main() demonstrating the use of namespaces.


#include<iostream>
using namespace std;

namespace First {
    void display() {
        cout << "Inside First Namespace" << endl;
    }
}

namespace Second {
    void display() {
        cout << "Inside Second Namespace" << endl;
    }
}

int main() {
    First::display();
    Second::display();
    return 0;
}