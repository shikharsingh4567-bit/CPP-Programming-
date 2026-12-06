// Experiment 4: Default and parameterized constructors (staff pay with bonus)
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Staff {
private:
    string name;
    int id;
    double basicPay;

public:
    // default constructor
    Staff() : name("Not Assigned"), id(0), basicPay(0.0) {
        cout << "[default constructor called]\n";
    }

    // parameterized constructor
    Staff(const string &n, int i, double pay) : name(n), id(i), basicPay(pay) {
        cout << "[parameterized constructor called for " << name << "]\n";
    }

    // lower salary slab gets a higher bonus percentage
    double bonus() const {
        if (basicPay >= 50000) return basicPay * 0.05;
        return basicPay * 0.10;
    }

    double totalPay() const { return basicPay + bonus(); }

    void display() const {
        cout << fixed << setprecision(2);
        cout << "ID: " << id << " | Name: " << name
             << " | Basic: " << basicPay
             << " | Bonus: " << bonus()
             << " | Total: " << totalPay() << "\n";
    }
};

int main() {
    cout << "--- Using default constructor ---\n";
    Staff s1;
    s1.display();

    cout << "\n--- Using parameterized constructor ---\n";
    Staff s2("Rohan Mehta", 101, 32000);
    Staff s3("Ananya Iyer", 102, 75000);
    s2.display();
    s3.display();
    return 0;
}
