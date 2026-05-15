#include<iostream>
using namespace std;
class calculator {
    public :
            int add(int v1,int v2){
                return v1+v2;

            }
            float add (float v1, float v2){
                return v1+v2;

            }
};

int main(){
    calculator objcal;
    cout<<objcal.add(10,20)<<endl;
     cout<<objcal.add(10.3f,20.4f)<<endl;
}