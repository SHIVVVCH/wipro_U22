#include<iostream>
using namespace std;

int main(){

    float marks1,marks2,marks3,marks4,marks5,total,percentage;

    cout<<"Enter the marks of five subjects";
    cin>>marks1>>marks2>>marks3>>marks4>>marks5;

    total= marks1+marks2+marks3+marks4+marks5;
    percentage=total/5;

    cout<<"total marks obtained:"<<total<<endl;
    cout<<"percenttage:"<<percentage<<"%";
    return 0;
    
}