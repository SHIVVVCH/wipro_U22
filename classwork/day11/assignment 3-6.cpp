#include<iostream>
using namespace std;

int main(){
    int num ,sum=0,digit;


    cout<<"Enter the 5 digit num which you want to sum ";
    cin>>num;

    while(num>0){

        digit = num %10;
        sum += digit;
        num = num/10;

    }
    cout<<"Sum of digit = "<<sum;
    return 0;

}