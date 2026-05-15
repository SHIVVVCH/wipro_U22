#include <iostream>
using namespace std;

int fib(int n){
    static int dp[100]={0};
    if(n<=1) return n;
    if(dp[n]!=0) return dp[n];
    return dp[n]=fib(n-1)+fib(n-2);
}

int main(){
    cout<<fib(10);
}