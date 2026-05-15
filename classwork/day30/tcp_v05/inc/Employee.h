#pragma once

#include <iostream>
using namespace std;

class Employee
{
private:
    int empId;
    char empName[50];
    char department[50];
    float salary;

public:

    void getEmployee()
    {
        cout<<"\nEnter Employee ID: ";
        cin>>empId;

        cin.ignore();

        cout<<"Enter Employee Name: ";
        cin.getline(empName,50);

        cout<<"Enter Department: ";
        cin.getline(department,50);

        cout<<"Enter Salary: ";
        cin>>salary;
    }

    void displayEmployee()
    {
        cout<<"\n===== Employee Details ====="<<endl;

        cout<<"Employee ID   : "<<empId<<endl;
        cout<<"Employee Name : "<<empName<<endl;
        cout<<"Department    : "<<department<<endl;
        cout<<"Salary        : "<<salary<<endl;
    }
};