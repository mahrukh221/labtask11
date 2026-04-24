#include <iostream>
#include <exception>
using namespace std;

class InsufficientFundsException : public exception {
public:
    const char* what() const throw() {
        return "Error: Insufficient funds to complete withdrawal!";
    }
};

class BankAccount {
private:
    double balance;

public:
    BankAccount(double b) : balance(b) {}

    void withdraw(double amount) {
        if (amount > balance) {
            throw InsufficientFundsException();
        }
        balance -= amount;
        cout << "Withdrawal successful! New Balance: $" << balance << endl;
    }

    double getBalance() { return balance; }
};

int main() {
    BankAccount myAcc(500);
    double amount;

    cout << "Current Balance: $" << myAcc.getBalance() << endl;
    cout << "Enter withdrawal amount: $";
    cin >> amount;

    try {
        myAcc.withdraw(amount);
    }
    catch (InsufficientFundsException& e) {
        cout << e.what() << endl;
        cout << "Current Balance: $" << myAcc.getBalance() << endl;
    }

    return 0;
}
