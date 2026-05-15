#include<iostream>
using namespace std;
namespace shiv{
void show(){
    cout<<"\nhello , shivs"<<endl;
      }
}

namespace harsh{
void show(){
        cout<<"\nhello , harsh"<<endl;

    }
}

using  harsh::show;
void display(){
    // using namespace vandana;
    show();
}

int main(){
    // shiv::show();
    // harsh::show();
    show();
    show();
    display();

    return 0;
    

}
