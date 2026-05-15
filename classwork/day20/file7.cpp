#include<iostream>
using namespace std;

class Animal {
    public:
        virtual ~Animal( ) {}
        virtual void sound() = 0;
        virtual void move() = 0;

};

class Dog : public Animal{
    public:
        void hunt() {cout<<"\nDog can hunt "<<endl;}
        void sound(){cout<<"\n Dog can bark"<<endl;}
        void move(){cout<<"\n dog can run , walk "<<endl;}
};
int main(){

    Dog d;
    d.hunt();
    d.sound();
    d.move();

    cout<<"===================="<<endl;

    Animal *bcPtr=new Dog;
    bcPtr->move();
    bcPtr->sound();

    return 0;

}
