#include <iostream>
using namespace std;

int main(){
    int arr[]={1,2,3,4,5};
    int n=5;

    for(int i=0;i<n;i++){
        if(arr[i]%2==0) arr[i]=0;
        else arr[i]*=2;
    }

    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
}