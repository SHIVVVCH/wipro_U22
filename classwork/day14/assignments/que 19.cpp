#include <iostream>
using namespace std;

int factRec(int n){
    if(n==0) return 1;
    return n*factRec(n-1);
}

int main(){
    int n=5;

    int fact=1;
    for(int i=1;i<=n;i++) fact*=i;

    cout<<"Iterative: "<<fact<<endl;
    cout<<"Recursive: "<<factRec(n);
}