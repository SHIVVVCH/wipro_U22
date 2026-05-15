/*
Employee Record System (2 Class Design)

Class 1: Employee → data + file operations
Class 2: User     → role + access control

Features:
- POSIX file operations
- Admin/User roles
- Sensitive data only for Admin
- Inactive employees hidden from User
*/

#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <cstring>
using namespace std;

// ---------------- EMPLOYEE CLASS ----------------
class Employee {
public:
    int id;
    char name[50];
    float salary;
    int status; // 1 = active, 0 = inactive

    void input() {
        cout << "Enter ID Name Salary: ";
        cin >> id >> name >> salary;
        status = 1;
    }

    void displayAdmin() {
        cout << "ID: " << id
             << " Name: " << name
             << " Salary: " << salary
             << " Status: " << (status ? "Active" : "Inactive")
             << endl;
    }

    void displayUser() {
        cout << "ID: " << id
             << " Name: " << name << endl;
    }
};

// ---------------- USER CLASS ----------------
class User {
    int role; // 1 = Admin, 2 = User

public:
    void login() {
        cout << "Select Role:\n1.Admin\n2.User\nChoice: ";
        cin >> role;
    }

    bool isAdmin() {
        return role == 1;
    }

    // -------- ADD --------
    void addRecords(int fd) {
        if (!isAdmin()) {
            cout << "Access Denied\n";
            return;
        }

        Employee e;
        cout << "Enter 5 employees:\n";
        for (int i = 0; i < 5; i++) {
            e.input();
            write(fd, &e, sizeof(e));
        }
    }

    // -------- DISPLAY ALL --------
    void displayAll(int fd) {
        Employee e;
        lseek(fd, 0, SEEK_SET);

        while (read(fd, &e, sizeof(e)) > 0) {
            if (isAdmin()) {
                e.displayAdmin();
            } else {
                if (e.status == 1)
                    e.displayUser();
            }
        }
    }

    // -------- SEARCH --------
    void search(int fd, int id) {
        Employee e;
        lseek(fd, 0, SEEK_SET);

        while (read(fd, &e, sizeof(e)) > 0) {
            if (e.id == id) {
                if (isAdmin()) {
                    e.displayAdmin();
                } else {
                    if (e.status == 1)
                        e.displayUser();
                    else
                        cout << "Employee not found\n";
                }
                return;
            }
        }
        cout << "Employee not found\n";
    }

    // -------- UPDATE SALARY --------
    void updateSalary(int fd, int id, float sal) {
        if (!isAdmin()) {
            cout << "Access Denied\n";
            return;
        }

        Employee e;
        lseek(fd, 0, SEEK_SET);

        while (read(fd, &e, sizeof(e)) > 0) {
            if (e.id == id) {
                e.salary = sal;
                lseek(fd, -sizeof(e), SEEK_CUR);
                write(fd, &e, sizeof(e));
                cout << "Salary updated\n";
                return;
            }
        }
        cout << "Employee not found\n";
    }

    // -------- HIDE EMPLOYEE --------
    void hideEmployee(int fd, int id) {
        if (!isAdmin()) {
            cout << "Access Denied\n";
            return;
        }

        Employee e;
        lseek(fd, 0, SEEK_SET);

        while (read(fd, &e, sizeof(e)) > 0) {
            if (e.id == id) {
                e.status = 0;
                lseek(fd, -sizeof(e), SEEK_CUR);
                write(fd, &e, sizeof(e));
                cout << "Employee marked inactive\n";
                return;
            }
        }
        cout << "Employee not found\n";
    }
};

// ---------------- MAIN ----------------
int main() {

    int fd = open("emp1.dat", O_RDWR | O_CREAT, 0666);

    if (fd < 0) {
        cout << "File error\n";
        return 1;
    }

    User u;
    u.login();

    int choice, id;
    float sal;

    do {
        cout << "\n1.Add\n2.Display All\n3.Search\n4.Update Salary\n5.Hide Employee\n0.Exit\n";
        cin >> choice;

        switch (choice) {
            case 1:
                u.addRecords(fd);
                break;

            case 2:
                u.displayAll(fd);
                break;

            case 3:
                cout << "Enter ID: ";
                cin >> id;
                u.search(fd, id);
                break;

            case 4:
                cout << "Enter ID and new salary: ";
                cin >> id >> sal;
                u.updateSalary(fd, id, sal);
                break;

            case 5:
                cout << "Enter ID: ";
                cin >> id;
                u.hideEmployee(fd, id);
                break;
        }

    } while (choice != 0);

    close(fd);
    return 0;
}