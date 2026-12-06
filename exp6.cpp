// Experiment 6: Static members, friend function and friend class
#include <iostream>
using namespace std;

class Account {
private:
    int accNo;
    double balance;
    static int totalAccounts;
    static double bankFunds;

    friend void compareBalance(const Account &a, const Account &b);  // friend function
    friend class Auditor;                                             // friend class

public:
    Account(int no, double bal) : accNo(no), balance(bal) {
        ++totalAccounts;
        bankFunds += bal;
    }

    void deposit(double amt) {
        balance += amt;
        bankFunds += amt;
    }

    static void bankReport() {
        cout << "Accounts: " << totalAccounts << " | Total funds: " << bankFunds << "\n";
    }
};

int Account::totalAccounts = 0;
double Account::bankFunds = 0;

// non-member function that can still touch private data
void compareBalance(const Account &a, const Account &b) {
    cout << "Account " << a.accNo << " (" << a.balance << ") vs Account "
         << b.accNo << " (" << b.balance << ") -> ";
    if (a.balance > b.balance)       cout << a.accNo << " has more money\n";
    else if (b.balance > a.balance)  cout << b.accNo << " has more money\n";
    else                             cout << "both are equal\n";
}

// every member function of Auditor can read Account's private data
class Auditor {
public:
    void audit(const Account &a) const {
        cout << "[Audit] Acc " << a.accNo << " balance = " << a.balance
             << (a.balance < 1000 ? "  -> LOW BALANCE" : "  -> OK") << "\n";
    }
};

int main() {
    Account a1(1001, 2500), a2(1002, 800);
    Account::bankReport();

    a2.deposit(300);
    cout << "\nAfter depositing 300 into 1002:\n";
    Account::bankReport();

    cout << "\n";
    compareBalance(a1, a2);

    Auditor aud;
    cout << "\n";
    aud.audit(a1);
    aud.audit(a2);
    return 0;
}
