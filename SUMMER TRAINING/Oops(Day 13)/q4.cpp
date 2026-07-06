#include <iostream>
#include <string>
using namespace std;

class BankAccount {
    // Encapsulated / Private Data
    private:
        string accountNumber;
        double balance;

    // Public methods to access private data
    public:
        // Constructor
        BankAccount(string accNum, double initialBalance) {
            accountNumber = accNum;
            balance = initialBalance;
        }

        void deposit(double amount) {
            if (amount > 0) {
                balance += amount;
                cout << "Deposited: " << amount << endl;
            }
        }

        void withdraw(double amount) {
            if (amount > 0 && amount <= balance) {
                balance -= amount;
                cout << "Withdrawn: " << amount << endl;
            } else {
                cout << "Insufficient Balance!" << endl;
            }
        }

        void displayBalance() {
            cout << "Account: " << accountNumber 
                 << " | Balance: " << balance << endl;
        }
};

int main() {
    BankAccount acc("ACC10023", 5000.0);
    
    acc.displayBalance();
    acc.deposit(1500.0);
    acc.withdraw(2000.0);
    acc.displayBalance();

    return 0;
}