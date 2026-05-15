#include <iostream>
using namespace std;

void add(){cout<<"Add\n";}
void sub(){cout<<"Sub\n";}

int main(){
    void (*menu[2])()={add,sub};
    int choice;
    cin>>choice;
    menu[choice]();
}