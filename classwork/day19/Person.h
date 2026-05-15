//#pragma once
//Person Class
// decalration of the class


#ifndef PERSON_H
#define PERSON_H

#include <iostream>
using namespace std;

class Person
{
private:
    string name;
    int age;
public:
    Person(){
        cout<<"\nConstr got invoked\n";
        name = "xyz";
        age = 0;
    }

    Person( const string n, const int a){

        cout<<"\nParameterized constr got invoked  ";
        name = n;
        age = a;

    }
    Person(const Person &obj){
        cout<<"\nCOpy constr got invoked \n";
        name = "MRr/miss."+obj.name;
        age = obj.age;

    }
    ~Person(){
        cout<<"\n Destr got called\n";
    }
public:
    void setName(const string);
    void setAge(int);
    string getName();
    int getAge();
    void setPerson();
    void dispPerson();
};


#endif
