#include<iostream>
using namespace std;
int main(){
        int taste=1;
        do{
            cout<<"\n i am having a bite of food";
            cout<<"\nhow is the byte tastes (0/1)";
            cin>>taste;
            if(taste == 1)
                cout<<"continue to have the food";

            }while(taste == 1);
            cout<<"\n end of prog"<<endl;

            return 0;
}


