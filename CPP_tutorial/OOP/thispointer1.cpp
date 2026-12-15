#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string owner;
    int balance;

public:
    BankAccount(string owner, int balance) {
        this->owner = owner;
        this->balance = balance;
    }

    void deposit(int balance) {
        this->balance += balance;
    }

    void withdraw(int balance) {
        if (balance <= this->balance) {
            this->balance -= balance;  
        } else {
            cout << "Amount: " << balance <<"! => Insufficient funds for " << owner << "\n";
        }
    }

    void show() const {
        cout << owner << ": $" << balance << "\n";
    }
};

int main() {
    BankAccount acc1("Nabil", 100);
    BankAccount acc2("Orya", 250);

    acc1.deposit(50);
    acc2.withdraw(70);
    
    acc1.show();
    acc2.show();
    acc1.withdraw(500);

    return 0;
}