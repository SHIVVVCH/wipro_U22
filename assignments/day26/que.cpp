#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <cstring>
using namespace std;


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

    // Admin view (full data)
    void displayAdmin() {
        cout << "ID: " << id
             << " Name: " << name
             << " Salary: " << salary
             << " Status: " << (status ? "Active" : "Inactive")
             << endl;
    }

    // User view (limited data)
    void displayUser() {
        cout << "ID: " << id
             << " Name: " << name << endl;
    }
};


int getRole() {
    int role;
    cout << "\nSelect Role:\n1. Admin\n2. User/Manager\nChoice: ";
    cin >> role;
    return role;
}


void addRecords(int fd) {
    Employee e;
    cout << "Enter 10 employee records:\n";
    for (int i = 0; i < 10; i++) {
        e.input();
        write(fd, &e, sizeof(e));
    }
}

void displayAll(int fd, int role) {
    Employee e;
    lseek(fd, 0, SEEK_SET);

    while (read(fd, &e, sizeof(e)) > 0) {

        if (role == 1) {
            // Admin sees all
            e.displayAdmin();
        }
        else {
            // User only active employees
            if (e.status == 1)
                e.displayUser();
        }
    }
}

void searchEmp(int fd, int id, int role) {
    Employee e;
    lseek(fd, 0, SEEK_SET);

    while (read(fd, &e, sizeof(e)) > 0) {

        if (e.id == id) {

            if (role == 1) {
                e.displayAdmin();
            }
            else {
                // User → only if active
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

void updateSalary(int fd, int id, float sal) {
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

void hideEmp(int fd, int id) {
    Employee e;
    lseek(fd, 0, SEEK_SET);

    while (read(fd, &e, sizeof(e)) > 0) {
        if (e.id == id) {
            e.status = 0; // mark inactive
            lseek(fd, -sizeof(e), SEEK_CUR);
            write(fd, &e, sizeof(e));
            cout << "Employee marked inactive\n";
            return;
        }
    }
    cout << "Employee not found\n";
}

int main() {

    int role = getRole();

    int fd = open("emp.dat", O_RDWR | O_CREAT, 0666);

    if (fd < 0) {
        cout << "File error\n";
        return 1;
    }

    int choice, id;
    float sal;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1.Add (Admin only)\n";
        cout << "2.Display All\n";
        cout << "3.Search\n";
        cout << "4.Update Salary (Admin only)\n";
        cout << "5.Hide Employee (Admin only)\n";
        cout << "0.Exit\n";
        cin >> choice;

        switch (choice) {

            case 1:
                if (role == 1)
                    addRecords(fd);
                else
                    cout << "Access Denied\n";
                break;

            case 2:
                displayAll(fd, role);
                break;

            case 3:
                cout << "Enter ID: ";
                cin >> id;
                searchEmp(fd, id, role);
                break;

            case 4:
                if (role == 1) {
                    cout << "Enter ID and new salary: ";
                    cin >> id >> sal;
                    updateSalary(fd, id, sal);
                } else {
                    cout << "Access Denied\n";
                }
                break;

            case 5:
                if (role == 1) {
                    cout << "Enter ID: ";
                    cin >> id;
                    hideEmp(fd, id);
                } else {
                    cout << "Access Denied\n";
                }
                break;
        }

    } while (choice != 0);

    close(fd);
    return 0;
}