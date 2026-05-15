#include<iostream>
using namespace std;

int main(){

    int n;
    int fact=1;

    cout<<"Enter the num";
    cin>>n;

    for(int i=1;i<=n;i++){

        fact=fact*i;
    }

    cout<<"factorial:"<<fact<<endl;

    return 0;
}