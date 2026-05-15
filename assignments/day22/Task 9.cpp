// Task 9: Smart Pointers Objective: 
// Illustrate the use of std::unique_ptr. Steps: Create a std::unique_ptr 
// to a new Car object. Use the unique_ptr to access Car member functions.

#include<iostream>
#include<memory>
using namespace std;

class Car {
public:
    void show() {
        cout << "Car is running" << endl;
    }
};

int main() {
    unique_ptr<Car> ptr = make_unique<Car>();

    ptr->show();   // Accessing member function

    return 0;
}