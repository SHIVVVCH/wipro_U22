// Write the logic to for incrementing Squared Number-Star Pattern.
// Input Format      : Take N as input of type integer.
// Output Format     : Print incrementing Squared Number-Star Pattern.

#include<iostream>
using namespace std;

int main(){
   
    int n;

    cout<<"enter the integer";
    cin>>n;
    int num=1;


    for(int i=0;i<n;i++){

        for(int j=0;j<n;j++){
            
            if(j<n-1){
                cout<<num++<<"*";
            }else{
                cout<<num++;

            }
        }cout<<endl;

    }
    
    return 0;
}