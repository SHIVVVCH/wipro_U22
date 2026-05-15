#include <iostream>
using namespace std;

int main() {
    double celsius, fahrenheit;
    int choice;

    cout << "1. Celsius to Fahrenheit\n";
    cout << "2. Fahrenheit to Celsius\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1) {
        cout << "Enter temperature in Celsius: ";
        cin >> celsius;
        fahrenheit = (celsius * 9/5) + 32;
        cout << "Fahrenheit: " << fahrenheit << endl;
    } 
    else if (choice == 2) {
        cout << "Enter temperature in Fahrenheit: ";
        cin >> fahrenheit;
        celsius = (fahrenheit - 32) * 5/9;
        cout << "Celsius: " << celsius << endl;
    } 
    else {
        cout << "Invalid choice\n";
    }

    return 0;
}