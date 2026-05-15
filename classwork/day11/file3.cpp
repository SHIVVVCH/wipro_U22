#include<iostream>
using namespace std;
int main()
{
    int counter, j;

    cout<<"\nUsing for loop"<<endl;
    counter=10;
    j=2;
    for(;;)
    {
        if((counter < 10)||(j<=10)){
            cout<<"\nCounter = "<<counter<<"\tj="<<j<<endl;
            counter++;
            j+=4;
        }
        else
          break;

    }

    cout<<"\nEnd of the program"<<endl;
    return 0;
}