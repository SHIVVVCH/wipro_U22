// // Task 1Z:
//  Implement a Basic Class Objective: Create a Car class with basic attributes. Steps: Define a Car class with private members: 
// make, model, and year. Write public member functions to set and get these values.

// Task 2: Utilize Constructors and Destructors Objective: Understand the use of 
// constructors and destructors. Steps: Add a constructor to the Car class
//  to initialize all attributes. 
// Implement a destructor that prints a message when an object is destroyed.


#include <iostream>
using namespace std;

class Car {
private:
    string make, model;
    int year;

public:
    // Constructor
    Car(string m, string mo, int y) {
        make = m;
        model = mo;
        year = y;
        cout << "Constructor called\n";
    }

    // Destructor
    ~Car() {
        cout << "Destructor called\n";
    }

    void setData(string m, string mo, int y) {
        make = m;
        model = mo;
        year = y;
    }

    void getData() {
        cout << make << " " << model << " " << year << endl;
    }
};

int main() {
    Car c("Toyota", "Camry", 2022);
    c.getData();
}