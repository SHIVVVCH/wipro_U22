#ifndef ARRAY_H
#define ARRAY_H

class Array {
private:
    int arr[100];
    int n;

public:
    void input();
    int findMin();
    int findMax();
    int secondLargest();
    void sortDesc();
    void display();
};

#endif