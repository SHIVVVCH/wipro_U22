#include <iostream>
using namespace std;

// COMPOSITION: Address
class Address {
    string city;
public:
    Address(string c) {
        city = c;
    }

    void display() {
        cout << "City: " << city << endl;
    }
};

// INHERITANCE: Person → Employee
class Person {
protected:
    string name;
public:
    Person(string n) {
        name = n;
    }

    void showName() {
        cout << "Name: " << name << endl;
    }
};

class Employee : public Person {
    int id;
    Address address;   // Composition

public:
    Employee(string n, int i, string city)
        : Person(n), address(city) {
        id = i;
    }

    void display() {
        showName();
        cout << "ID: " << id << endl;
        address.display();
    }
};

//AGGREGATION: Department has Employees (using array)
class Department {
    string deptName;
    Employee* emp[10];   // array of pointers
    int count;

public:
    Department(string name) {
        deptName = name;
        count = 0;
    }

    void addEmployee(Employee* e) {
        emp[count] = e;
        count++;
    }

    void display() {
        cout << "\nDepartment: " << deptName << endl;

        for (int i = 0; i < count; i++) {
            emp[i]->display();
            cout << "-----" << endl;
        }
    }
};

int main() {
    // Create Employees
    Employee e1("Shiv", 101, "Hyderabad");
    Employee e2("Ravi", 102, "Bangalore");

    // Create Dept
    Department d("IT");

    // Add employees (Aggregation)
    d.addEmployee(&e1);
    d.addEmployee(&e2);

    // Display
    d.display();

    return 0;
}