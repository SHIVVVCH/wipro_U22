/*
function overide
*/
#include <iostream>

using namespace std;

class Animal
{
public:
    virtual void makeSound(){ cout<<"\nAnimal Makes Sound"<<endl;} //virtual function
};

class Dog: public Animal
{
public:
    void makeSound()  override { cout<<"\nWoff"<<endl;} //overriding function
    void move() { cout<<"Walks and jumps"<<endl;}
};

class Cat: public Animal
{
public:
    void makeSound () { cout<<"\nMeow"<<endl;}
    void move() { cout<<"Walks, jumps and climb"<<endl;} 
};

int main()
{
    Dog d;
    //Base class pointer to point to Drived clas obj
    Animal *bcPtr=nullptr;

    Dog *ptr = &d;
    ptr->makeSound();

    bcPtr = &d;
    bcPtr->makeSound();


    return 0;
}