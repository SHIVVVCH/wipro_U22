#include <iostream>
using namespace std;

int main() {
    int choice;
    int balance = 100000, amount;

    do {
        cout << "\n--- ATM Menu ---\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Balance: " << balance << endl;
                break;
            case 2:
                cout << "Enter deposit amount: ";
                cin >> amount;
                balance += amount;
                break;
            case 3:
                cout << "Enter withdrawal amount: ";
                cin >> amount;
                if (amount <= balance)
                    balance -= amount;
                else
                    cout << "Insufficient balance\n";
                break;
            case 4:
                cout << "Thank you!\n";
                break;
            default:
                cout << "Invalid choice\n";
        }
    } while (choice != 4);

    return 0;
}