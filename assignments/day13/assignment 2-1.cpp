//Q. Print series 0,3,8,15,24,35,48,63,80,99

#include <iostream>
using namespace std;

int main() {
    int current_term = 0; 
    int increment = 3;    
    
   
    for (int i = 0; i < 10; i++) {
        cout << current_term << " "; // Print the current term
        
        // Update the current term by adding the current increment 
        current_term =current_term + increment;
        
        // Increase the increment by 2 for the next term 
        increment = increment +  2;
    }
    
    cout << endl; // Move to the next line after printing all terms
    return 0;
}