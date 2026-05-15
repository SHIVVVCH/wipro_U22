#include <iostream>
using namespace std;

void square(int &x){x=x*x;}

int main(){
    int arr[]={1,2,3};
    int n=3;

    for(int i=0;i<n;i++)
        square(arr[i]);

    for(int i=0;i<n;i++)
        cout<<arr[i]<<" ";
}