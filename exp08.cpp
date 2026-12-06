// Experiment 8: Multiple and hierarchical inheritance
#include <iostream>
#include <string>
using namespace std;

// ---------- Multiple inheritance: ContactInfo + PayInfo -> Faculty ----------
class ContactInfo {
protected:
    string phone, email;
public:
    ContactInfo(const string &p, const string &e) : phone(p), email(e) {}
    void showContact() const { cout << "Phone: " << phone << ", Email: " << email << "\n"; }
};

class PayInfo {
protected:
    double basic, allowance;
public:
    PayInfo(double b, double a) : basic(b), allowance(a) {}
    double gross() const { return basic + allowance; }
};

class Faculty : public ContactInfo, public PayInfo {
private:
    string name;
public:
    Faculty(const string &n, const string &p, const string &e, double b, double a)
        : ContactInfo(p, e), PayInfo(b, a), name(n) {}
    void show() const {
        cout << "Faculty: " << name << "\n";
        showContact();
        cout << "Gross salary: " << gross() << "\n";
    }
};

// ---------- Hierarchical inheritance: Shape -> Triangle, Square ----------
class Shape {
public:
    virtual double area() const = 0;   // pure virtual => abstract class
    virtual void display() const = 0;
    virtual ~Shape() {}
};

class Triangle : public Shape {
    double base, height;
public:
    Triangle(double b, double h) : base(b), height(h) {}
    double area() const override { return 0.5 * base * height; }
    void display() const override {
        cout << "Triangle (b=" << base << ", h=" << height << ") area = " << area() << "\n";
    }
};

class Square : public Shape {
    double side;
public:
    explicit Square(double s) : side(s) {}
    double area() const override { return side * side; }
    void display() const override {
        cout << "Square (side=" << side << ") area = " << area() << "\n";
    }
};

int main() {
    cout << "=== Multiple Inheritance ===\n";
    Faculty f("Dr. Meera Kulkarni", "9876543210", "meera@college.edu", 60000, 15000);
    f.show();

    cout << "\n=== Hierarchical Inheritance ===\n";
    Triangle t(6, 4);
    Square s(5);
    Shape *list[] = { &t, &s };
    for (Shape *p : list) p->display();
    return 0;
}
