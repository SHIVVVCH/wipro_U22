// // Task 3: Implement Operator Overloading Objective:
//  Overload the + operator to add two Point objects. Steps: Define a Point 
// class with x and y coordinates. Overload the + operator to add two Point objects.

#include<iostream>
using namespace std;

class Point {
    int x, y;

public:
    Point(int x=0, int y=0) {
        this->x = x;
        this->y = y;
    }

    // Overloading + operator
    Point operator+(const Point &p) {
        Point temp;
        temp.x = this->x + p.x;
        temp.y = this->y + p.y;
        return temp;
    }

    void display() {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};

int main() {
    Point p1(2, 3), p2(4, 5);
    Point p3 = p1 + p2;

    cout << "Result of addition: ";
    p3.display();

    return 0;
}