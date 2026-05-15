#include<iostream>
using namespace std;
int add(int , int );
float add(float,float);


int main(){
    cout<<add(10,20)<<endl;
    cout<<add(10.5f,20.5f)<<endl;

    return 0;


}
int add(int v1,int v2){
    cout<<"addition of 2 ints"<<endl;
    return v1+v2;


}

float add(float v1,float v2){
    cout<<"addition of 2 ints"<<endl;
    return v1+v2;
    

}

// this are called compiled time polymorphism 
// also called as static binding
