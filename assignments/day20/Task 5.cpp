// Task 5: Abstract Class and Pure Virtual Functions Objective:
//  Define an abstract class with a pure virtual function. Steps: Modify the Shape 
// class to make draw() 
// a pure virtual function. Ensure derived classes implement the draw() function.

#include<iostream>
using namespace std;

// Abstract class
class Shape {
public:
    // Pure virtual function
    virtual void draw() = 0;
};

// Derived class Circle
class Circle : public Shape {
public:
    void draw() {
        cout << "Drawing Circle" << endl;
    }
};

// Derived class Square
class Square : public Shape {
public:
    void draw() {
        cout << "Drawing Square" << endl;
    }
};

int main() {
    Shape *ptr;   // base class pointer

    Circle c;
    Square s;

    ptr = &c;
    ptr->draw();   // Calls Circle's draw()

    ptr = &s;
    ptr->draw();   // Calls Square's draw()

    return 0;
}