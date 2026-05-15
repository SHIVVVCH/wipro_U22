// exit controled loop 
/* do {
    looping sts

}*/
#include<iostream>

using namespace std;

int main()
{
    int tab= 2, it;

    tab = 2;
    it=1;  // it=11;for exit control

    do{

        cout<<tab<<"x"<<it<<"="<<(tab*it)<<endl;
        it++;
    }while(it <= 10);
    cout<<endl;
    return 0;
}




