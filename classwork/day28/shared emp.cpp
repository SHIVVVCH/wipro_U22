/*
Task:
Read and Write Employee Record using Shared Memory

Concepts:
- shmget()
- shmat()
- shmdt()
- shmctl()
*/

#include <iostream>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <cstring>

#define PERMS 0666

using namespace std;

// -------- Employee Structure --------
struct Employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    // -------- Generate Key --------
    key_t key = ftok(".", 2026);

    // -------- Create Shared Memory --------
    int shmid = shmget(key, sizeof(Employee), PERMS | IPC_CREAT);

    if(shmid < 0)
    {
        perror("shmget");
        return 1;
    }

    cout << "\nShared Memory ID: " << shmid << endl;

    // -------- Attach Shared Memory --------
    Employee *emp = (Employee *)shmat(shmid, (void *)0, 0);

    if(emp == (void *)-1)
    {
        perror("shmat");
        return 1;
    }

    // -------- Write Data --------
    cout << "\nEnter Employee ID: ";
    cin >> emp->id;

    cin.ignore();

    cout << "Enter Employee Name: ";
    cin.getline(emp->name, 50);

    cout << "Enter Employee Salary: ";
    cin >> emp->salary;

    // -------- Read Data --------
    cout << "\nReading Employee Data from Shared Memory\n";

    cout << "Employee ID: " << emp->id << endl;
    cout << "Employee Name: " << emp->name << endl;
    cout << "Employee Salary: " << emp->salary << endl;

    // -------- Detach Shared Memory --------
    shmdt(emp);

    // -------- Remove Shared Memory --------
    shmctl(shmid, IPC_RMID, NULL);

    return 0;
}