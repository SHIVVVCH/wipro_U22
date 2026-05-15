#include<iostream>
using namespace std;

 
int main(){
    int weight;
    cin >> weight;

    if(weight < 0){
        cout << "invalid input";

    }else if(weight==0){
        cout <<  "time estimated : 0 minutes";
    }else if (weight <= 2000){

        cout <<  "time estimated : 25 minutes";

    }else if (weight <= 4000){

        cout <<  "time estimated : 35 minutes";

    }
    else if (weight <=7000){

        cout <<  "time estimated : 45 minutes";

    }
    else{
        cout << "overloaded";
    }
    return 0;
}