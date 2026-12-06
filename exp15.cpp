// Experiment 15: Exception handling with custom exceptions
#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

// ---------- custom exception classes ----------
class InvalidAmount : public exception {
public:
    const char *what() const noexcept override { return "Amount must be greater than zero"; }
};

class InsufficientFunds : public exception {
    string msg;
public:
    InsufficientFunds(double balance, double asked)
        : msg("Insufficient funds: balance " + to_string((int)balance) +
              ", requested " + to_string((int)asked)) {}
    const char *what() const noexcept override { return msg.c_str(); }
};

class BankAccount {
    string holder;
    double balance;
public:
    BankAccount(const string &h, double b) : holder(h), balance(b) {}

    void deposit(double amt) {
        if (amt <= 0) throw InvalidAmount();
        balance += amt;
    }
    void withdraw(double amt) {
        if (amt <= 0) throw InvalidAmount();
        if (amt > balance) throw InsufficientFunds(balance, amt);
        balance -= amt;
    }
    void show() const { cout << holder << "'s balance: Rs." << balance << "\n"; }
};

double safeDivide(double a, double b) {
    if (b == 0) throw runtime_error("Division by zero attempted");
    return a / b;
}

int main() {
    BankAccount acc("Shikhar", 5000);
    acc.show();

    cout << "\n--- Test 1: valid deposit and withdrawal ---\n";
    try {
        acc.deposit(1500);
        acc.withdraw(2000);
        acc.show();
    } catch (const exception &e) {
        cout << "Error: " << e.what() << "\n";
    }

    cout << "\n--- Test 2: withdraw too much ---\n";
    try {
        acc.withdraw(10000);
    } catch (const InsufficientFunds &e) {
        cout << "Caught InsufficientFunds -> " << e.what() << "\n";
    }

    cout << "\n--- Test 3: negative deposit ---\n";
    try {
        acc.deposit(-50);
    } catch (const InvalidAmount &e) {
        cout << "Caught InvalidAmount -> " << e.what() << "\n";
    }

    cout << "\n--- Test 4: divide by zero ---\n";
    try {
        cout << "10 / 4 = " << safeDivide(10, 4) << "\n";
        cout << "10 / 0 = " << safeDivide(10, 0) << "\n";
    } catch (const runtime_error &e) {
        cout << "Caught runtime_error -> " << e.what() << "\n";
    }

    cout << "\n--- Test 5: multiple catch blocks ---\n";
    for (int i = 0; i < 3; ++i) {
        try {
            if (i == 0) acc.withdraw(99999);
            else if (i == 1) acc.deposit(0);
            else throw 404;
        } catch (const InsufficientFunds &) {
            cout << "Handler 1: insufficient funds\n";
        } catch (const InvalidAmount &) {
            cout << "Handler 2: invalid amount\n";
        } catch (...) {
            cout << "Handler 3: unknown exception (catch-all)\n";
        }
    }
    return 0;
}
