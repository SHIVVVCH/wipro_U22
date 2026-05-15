#include<iostream>
#include<exception>

using namespace std;
int main(){
    try
    {   int a= 10;
        int b=2;
        if(b==0)
            throw "hello listen divide by zero error";
        int c= a/b;
    }
    catch(exception *e)
    {
        cout<< "\n exception:"<<e<< '\n';
    }
    return 0;
    
}