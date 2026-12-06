// Experiment 12: Pointers, this pointer, abstract class and method chaining
#include <iostream>
#include <string>
using namespace std;

// ---------- Abstract class with two concrete workers ----------
class Worker {
protected:
    string name;
public:
    explicit Worker(const string &n) : name(n) {}
    virtual double salary() const = 0;     // pure virtual
    virtual void show() const {
        cout << name << " earns Rs." << salary() << "\n";
    }
    virtual ~Worker() {}
};

class FullTime : public Worker {
    double monthly;
public:
    FullTime(const string &n, double m) : Worker(n), monthly(m) {}
    double salary() const override { return monthly; }
};

class PartTime : public Worker {
    int hours;
    double rate;
public:
    PartTime(const string &n, int h, double r) : Worker(n), hours(h), rate(r) {}
    double salary() const override { return hours * rate; }
};

// ---------- this pointer and method chaining ----------
class Order {
    string item;
    int qty;
    double price;
public:
    Order() : item("none"), qty(0), price(0) {}
    Order &setItem(const string &item) { this->item = item; return *this; }
    Order &setQty(int qty)             { this->qty = qty;   return *this; }
    Order &setPrice(double price)      { this->price = price; return *this; }
    void print() const {
        cout << qty << " x " << item << " @ " << price << " = " << qty * price << "\n";
    }
    const Order *address() const { return this; }
};

int main() {
    cout << "=== Pointers ===\n";
    int marks[4] = {70, 82, 91, 65};
    int *p = marks;
    for (int i = 0; i < 4; ++i) cout << "*(p+" << i << ") = " << *(p + i) << "\n";

    int x = 10;
    int *px = &x;
    *px += 5;
    cout << "x after *px += 5 : " << x << "\n";

    cout << "\n=== Abstract class via base pointers ===\n";
    Worker *w[2] = { new FullTime("Neha", 45000), new PartTime("Arjun", 60, 250) };
    for (Worker *ptr : w) ptr->show();
    for (Worker *ptr : w) delete ptr;

    cout << "\n=== this pointer & method chaining ===\n";
    Order o;
    o.setItem("Notebook").setQty(5).setPrice(60).print();
    cout << "Object address == this ? " << (o.address() == &o ? "true" : "false") << "\n";
    return 0;
}
