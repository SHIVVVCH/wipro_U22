#include<iostream>

using namespace std;

int main(){
    int *ptr1;// wild pointer
    int *ptr2 = nullptr;//null pointer

    int arr[3]={10,20,30};

    void *ptr3 = nullptr;// generric pointer

    double arr1[3] = {1,1,2,2,3,3};
    double *dptr = nullptr;
    ptr2 = arr;
    ptr2++;
    dptr = arr1;
    dptr++;

 }