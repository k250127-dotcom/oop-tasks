#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string accountNumber;
    double balance;

public:
    BankAccount(string accNum, double initialBalance) {
        accountNumber = accNum;
        balance = initialBalance;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: $" << amount << endl;
        } else {
            cout << "Insufficient balance or invalid amount!" << endl;
        }
    }

    double getBalance() {
        return balance;
    }

    string getAccountNumber() {
        return accountNumber;
    }

    void displayInfo() {
        cout << "Account: " << accountNumber << ", Balance: $" << balance << endl;
    }
};

int main() {
    BankAccount account("123456", 1000.0);
    
    account.displayInfo();
    account.deposit(500.0);
    account.withdraw(200.0);
    account.withdraw(2000.0); 
    account.displayInfo();
    
    return 0;
}