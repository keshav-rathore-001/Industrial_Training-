#include <iostream>
#include <string>
using namespace std;

class BankAccount {
    private:
        string name;
        float balance;
        
    public:
        // Constructor
        BankAccount(string n, float b) {
            name = n;
            balance = b;
        }
        
        // Deposit function
        void deposit(float amount) {
            if (amount > 0) {
                balance += amount;
                cout << "Deposited: " << amount << endl;
            } else {
                cout << "Invalid amount!" << endl;
            }
        }
        
        // Withdraw function
        void withdraw(float amount) {
            if (amount > balance) {
                cout << "Insufficient balance!" << endl;
            } else if (amount <= 0) {
                cout << "Invalid amount!" << endl;
            } else {
                balance -= amount;
                cout << "Withdrawn: " << amount << endl;
            }
        }
        
        // Display balance
        void display() {
            cout << "\n--- Account Details ---" << endl;
            cout << "Name    : " << name << endl;
            cout << "Balance : " << balance << endl;
        }
};

int main() {
    BankAccount acc("Rahul", 1000);
    
    acc.display();
    
    acc.deposit(500);
    acc.withdraw(200);
    acc.withdraw(2000);
    
    acc.display();
    
    return 0;
}