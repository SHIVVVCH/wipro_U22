#include<iostream>

using namespace std;

int main(){

    float basicsalary,hra,da,gross;

    cout<<"Enter the basic salary:";
    cin>>basicsalary;

    hra = 0.40*basicsalary;
    da=0.20* basicsalary;

    gross= basicsalary + hra + da;

    cout<<"Gross sal ="<<gross;
    return 0;

}