// Q.
// Write a c++ program to print alphabet triangle.
// Input: 5
// Output:

//      A
//     ABA
//    ABCBA
//   ABCDCBA
//  ABCDEDCBA

#include<iostream>
using namespace std;

int main(){

    int n;
    cout<<"enter n";
    cin>>n;

    for(int i=1;i<=n;i++){

        for(int j=1;j<=n-i;j++){
            cout<<" ";

        }
        for(int j= 0;j<i;j++){
            cout<<char('A'+j);



        }
        for (int j=i-2;j>=0;j--){
            cout<<char('A'+j);

        }
        cout<< endl;
    }
    return 0;
}
