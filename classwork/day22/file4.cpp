#include<iostream>
using namespace std;

// nesting f name space

namespace Outer{
    void f1(){
        cout<<"\n[outer inside f1]"<<endl;

    }
    namespace Inner{
        void f1(){
            cout<<"\n [inner inside f1]"<<endl;
        }
    }
}
int main(){
    Outer::Inner::f1();
    Outer::f1();
    return 0;

}
