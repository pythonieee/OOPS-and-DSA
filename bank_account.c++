#include <iostream>

using namespace std;

class BankAccount {
private:
    string accountNumber;
    double balance;
public:
    BankAccount(string accNum, double initialBalance)
        : accountNumber(accNum), balance(initialBalance) {
            cout << "BankAccount created with account number: " << accountNumber << " and initial balance: " << balance << endl;
        }
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited $" << amount << ". New balance: $" << balance << endl;
        } 
        else {
            cout << "Deposit amount must be positive." << endl;
        }
    }
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrew $" << amount << ". New balance: $" << balance << endl;
        } 
        else if (amount > balance) {
            cout << "Insufficient funds for withdrawal." << endl;
        } 
        else {
            cout << "Withdrawal amount must be positive." << endl;
        }
    }
    void displayDetails() const {
        cout << "Account Number: " << accountNumber << ", Balance: $" << balance << endl;
    }
 ~BankAccount() {
        cout << "BankAccount destroyed with account number: " << accountNumber << endl;
    }

    };

int main() {
    BankAccount account1("12345", 1000.0);
    account1.displayDetails();
    account1.deposit(500.0);
    account1.withdraw(200.0);
    account1.displayDetails();

    return 0;
}