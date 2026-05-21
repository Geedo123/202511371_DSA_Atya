#include <iostream>
using namespace std;

int main() {
    int secretPIN = 9898; 
    int inputPIN;
    double myMoney = 2000.0;
    int choice;
    double amount;

    cout << "--- Simple Banking System ---" << endl;
    cout << "Enter your PIN: ";
    cin >> inputPIN;

    if (inputPIN == secretPIN) {
        do {
            cout << "\n1. Check Account" << endl;
            cout << "2. Deposit Money" << endl;
            cout << "3. Withdraw Money" << endl;
            cout << "4. Exit" << endl;
            cout << "Select your action: ";
            cin >> choice;

            if (choice == 1) {
                cout << "Current Balance: $" << myMoney << endl;
            } 
            else if (choice == 2) {
                cout << "Amount to deposit: ";
                cin >> amount;
                myMoney += amount;
                cout << "Deposit successful!" << endl;
            } 
            else if (choice == 3) {
                cout << "Amount to withdraw: ";
                cin >> amount;
                if (amount <= myMoney) {
                    myMoney -= amount;
                    cout << "Withdrawal successful!" << endl;
                } else {
                    cout << "Error: Insufficient funds." << endl;
                }
            }
            else if (choice == 4) {
                cout << "Exiting system... Goodbye!" << endl;
            }
            else {
                cout << "Invalid choice, please try again." << endl;
            }
            
        } while (choice != 4);
        
    } else {
        cout << "Incorrect PIN. Access denied." << endl;
    }

    return 0;
}