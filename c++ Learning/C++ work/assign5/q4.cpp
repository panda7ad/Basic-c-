#include <iostream>
using namespace std;

class BankManager; // Forward declaration

class BankAccount {
private:
    int accountNumber;
    double balance;

public:
    BankAccount(int accNo, double bal) {
        accountNumber = accNo;
        balance = bal;
    }

    void displayBalance() {
        cout << "Account Number: " << accountNumber << ", Balance: " << balance << endl;
    }

    friend class BankManager;
};

class BankManager {
public:
    void deposit(BankAccount &acc, double amount) {
        acc.balance += amount;
    }

    void withdraw(BankAccount &acc, double amount) {
        if (amount <= acc.balance)
            acc.balance -= amount;
        else
            cout << "Insufficient balance.\n";
    }
};

int main() {
    BankAccount acc(1001, 5000.0);
    BankManager manager;

    acc.displayBalance();
    manager.deposit(acc, 1500.0);
    manager.withdraw(acc, 3000.0);
    acc.displayBalance();

    return 0;
}
