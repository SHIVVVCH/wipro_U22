

#include <iostream>
#include <fcntl.h>
#include <unistd.h>
#include <cstring>
using namespace std;

// -------- SAFE INPUT --------
void inputInt(int &x) {
    while (!(cin >> x)) {
        cout << "Invalid input! Enter a number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
}

void inputFloat(float &x) {
    while (!(cin >> x)) {
        cout << "Invalid input! Enter a valid number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
}

// ---------------- EMP CLASS ----------------
class Emp {
public:
    int id;
    char name[50];
    float salary;
    float bonus;
    int rating;
    int level;
    char address[100];
    char phone[15];
    int activeStatus;

    void input(int i) {
        id = i;

        cin.ignore();

        cout << "Enter Name: ";
        cin.getline(name, 50);

        cout << "Enter Salary: ";
        inputFloat(salary);

        cout << "Enter Bonus: ";
        inputFloat(bonus);

        cout << "Enter Rating: ";
        inputInt(rating);

        cout << "Enter Level: ";
        inputInt(level);

        cin.ignore();

        cout << "Enter Address: ";
        cin.getline(address, 100);

        cout << "Enter Phone: ";
        cin.getline(phone, 15);

        activeStatus = 1;
    }

    void displayAdmin() {
        cout << "\nID:" << id << " Name:" << name
             << " Salary:" << salary
             << " Bonus:" << bonus
             << " Rating:" << rating
             << " Level:" << level
             << " Address:" << address
             << " Phone:" << phone
             << " Status:" << (activeStatus ? "Active" : "Inactive");
    }

    void displayManager() {
        cout << "\nID:" << id << " Name:" << name
             << " Bonus:" << bonus
             << " Rating:" << rating;
    }
};

// ---------------- USERS CLASS ----------------
class Users {
private:
    struct LoginData {
        int userid;
        int password;
    } login;

    int role; // 1 Admin, 2 Manager

public:
    void loginUser() {
        cout << "Enter UserID: ";
        inputInt(login.userid);

        cout << "Enter Password: ";
        inputInt(login.password);

        if (login.userid == 0 && login.password == 0)
            role = 1;
        else
            role = 2;
    }

    int getRole() {
        return role;
    }

    int getUserId() {
        return login.userid;
    }
};

// ---------------- MANAGER ----------------
class Manager : public Emp {
public:

    void displayAll(int fd) {
        Emp e;
        lseek(fd, 0, SEEK_SET);

        while (read(fd, &e, sizeof(e)) > 0) {
            if (e.activeStatus == 1)
                e.displayManager();
        }
    }

    void search(int fd, int id) {
        Emp e;
        lseek(fd, 0, SEEK_SET);

        while (read(fd, &e, sizeof(e)) > 0) {
            if (e.id == id && e.activeStatus == 1) {
                e.displayManager();
                return;
            }
        }
        cout << "\nEmployee not found";
    }

    void updateOwn(int fd, int id) {
        Emp e;
        lseek(fd, 0, SEEK_SET);

        while (read(fd, &e, sizeof(e)) > 0) {
            if (e.id == id) {
                cin.ignore();

                cout << "Enter new Address: ";
                cin.getline(e.address, 100);

                cout << "Enter new Phone: ";
                cin.getline(e.phone, 15);

                lseek(fd, -sizeof(e), SEEK_CUR);
                write(fd, &e, sizeof(e));

                cout << "\nUpdated";
                return;
            }
        }
    }
};

// ---------------- ADMIN ----------------
class Admin : public Emp {
public:

    void add(int fd) {
        Emp e;
        int n;

        cout << "How many employees to add: ";
        inputInt(n);

        int size = lseek(fd, 0, SEEK_END);
        int lastId = size / sizeof(Emp);

        for (int i = 1; i <= n; i++) {
            cout << "\n--- Employee " << lastId + i << " ---\n";
            e.input(lastId + i);
            write(fd, &e, sizeof(e));
        }
    }

    void displayAll(int fd) {
        Emp e;
        lseek(fd, 0, SEEK_SET);

        while (read(fd, &e, sizeof(e)) > 0) {
            e.displayAdmin();
        }
    }

    void search(int fd, int id) {
        Emp e;
        lseek(fd, 0, SEEK_SET);

        while (read(fd, &e, sizeof(e)) > 0) {
            if (e.id == id) {
                e.displayAdmin();
                return;
            }
        }
        cout << "\nNot found";
    }

    void updateSalary(int fd, int id) {
        Emp e;
        lseek(fd, 0, SEEK_SET);

        while (read(fd, &e, sizeof(e)) > 0) {
            if (e.id == id) {
                cout << "Enter new Salary: ";
                inputFloat(e.salary);

                lseek(fd, -sizeof(e), SEEK_CUR);
                write(fd, &e, sizeof(e));

                cout << "\nSalary updated";
                return;
            }
        }
    }

    void deactivate(int fd, int id) {
        Emp e;
        lseek(fd, 0, SEEK_SET);

        while (read(fd, &e, sizeof(e)) > 0) {
            if (e.id == id) {
                e.activeStatus = 0;

                lseek(fd, -sizeof(e), SEEK_CUR);
                write(fd, &e, sizeof(e));

                cout << "\nEmployee set inactive";
                return;
            }
        }
    }
};

// ---------------- MAIN ----------------
int main() {

    int fd = open("emp.dat", O_RDWR | O_CREAT, 0666);

    if (fd < 0) {
        cout << "File error";
        return 0;
    }

    Users u;
    u.loginUser();

    int choice, id;

    if (u.getRole() == 1) {
        Admin a;

        do {
            cout << "\n1.Add\n2.Display All\n3.Search\n4.Update Salary\n5.Deactivate\n0.Exit\n";
            inputInt(choice);

            switch (choice) {
                case 1: a.add(fd); break;
                case 2: a.displayAll(fd); break;
                case 3: cout << "Enter ID: "; inputInt(id); a.search(fd, id); break;
                case 4: cout << "Enter ID: "; inputInt(id); a.updateSalary(fd, id); break;
                case 5: cout << "Enter ID: "; inputInt(id); a.deactivate(fd, id); break;
            }

        } while (choice != 0);
    }
    else {
        Manager m;

        do {
            cout << "\n1.Display All\n2.Search\n3.Update Own\n0.Exit\n";
            inputInt(choice);

            switch (choice) {
                case 1: m.displayAll(fd); break;
                case 2: cout << "Enter ID: "; inputInt(id); m.search(fd, id); break;
                case 3: cout << "Enter Your ID: "; inputInt(id); m.updateOwn(fd, id); break;
            }

        } while (choice != 0);
    }

    close(fd);
    return 0;
}