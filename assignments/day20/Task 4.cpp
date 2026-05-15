// Task 4: Virtual Functions Usage Objective: 
// Demonstrate polymorphism with virtual functions. Steps: Create a base class Shape 
// with a virtual function draw(). Derive Circle and Square classes and override 
// draw().
#include<iostream>
using namespace std;

class Shape {
public:
    virtual void draw() {
        cout << "Drawing Shape" << endl;
    }
};

class Circle : public Shape {
public:
    void draw() {
        cout << "Drawing Circle" << endl;
    }
};

class Square : public Shape {
public:
    void draw() {
        cout << "Drawing Square" << endl;
    }
};

int main() {
    Shape *ptr;

    Circle c;
    Square s;

    ptr = &c;
    ptr->draw();   // Calls Circle's draw()

    ptr = &s;
    ptr->draw();   // Calls Square's draw()

    return 0;
}