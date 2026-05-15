#include<iostream>
using namespace std;

namespace MyNameSpace{

    int val = 100;
    void display(){
        cout<<"inside mynamepasce"<<endl;


    }
}

int main(){
    cout<<" value :"<<MyNameSpace::val<<endl;
    MyNameSpace:: display();
    return 0;
}

