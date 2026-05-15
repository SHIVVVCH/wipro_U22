#include <iostream>
using namespace std;

bool asc(int a,int b){return a>b;}

int main(){
    int arr[]={3,1,2};
    int n=3;

    for(int i=0;i<n;i++)
        for(int j=0;j<n-1;j++)
            if(asc(arr[j],arr[j+1]))
                swap(arr[j],arr[j+1]);

    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
}