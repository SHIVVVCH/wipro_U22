// 10. CPU Scheduling Simulation (FCFS)
// Simulate First Come First Serve scheduling:
// Input: process ID, burst time
// Output: waiting time, turnaround time


// Waiting Time (WT) = Start Time - Arrival Time
// Turnaround Time (TAT) = WT + Burst Time



#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of processes: ";
    cin >> n;

    int pid[n], bt[n], wt[n], tat[n];

    // input
    for (int i = 0; i < n; i++) {
        cout << "Enter Process ID and Burst Time: ";
        cin >> pid[i] >> bt[i];
    }

    // first process
    wt[0] = 0;

    // calculate waiting time
    for (int i = 1; i < n; i++) {
        wt[i] = wt[i - 1] + bt[i - 1];
    }

    // calculate turnaround time
    for (int i = 0; i < n; i++) {
        tat[i] = wt[i] + bt[i];
    }

    // display
    cout << "\nPID\tBT\tWT\tTAT\n";
    for (int i = 0; i < n; i++) {
        cout << pid[i] << "\t" << bt[i] << "\t" 
             << wt[i] << "\t" << tat[i] << endl;
    }

    return 0;
}