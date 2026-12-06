// Experiment 9: Hybrid inheritance, virtual base class and ambiguity resolution
#include <iostream>
#include <string>
using namespace std;

// ---------- Diamond problem solved with virtual inheritance ----------
class Person {
protected:
    string name;
public:
    Person(const string &n) : name(n) { cout << "Person constructor: " << name << "\n"; }
};

class Student : virtual public Person {
protected:
    int rollNo;
public:
    Student(const string &n, int r) : Person(n), rollNo(r) { cout << "Student constructor\n"; }
};

class Employee : virtual public Person {
protected:
    double salary;
public:
    Employee(const string &n, double s) : Person(n), salary(s) { cout << "Employee constructor\n"; }
};

class WorkingStudent : public Student, public Employee {
public:
    // the most derived class initialises the virtual base itself
    WorkingStudent(const string &n, int r, double s)
        : Person(n), Student(n, r), Employee(n, s) {
        cout << "WorkingStudent constructor\n";
    }
    void show() const {
        // only ONE copy of 'name' exists, so no ambiguity here
        cout << "Name: " << name << ", Roll: " << rollNo << ", Stipend: " << salary << "\n";
    }
};

// ---------- Ambiguity when two bases have the same function ----------
class Base1 {
public:
    void show() const { cout << "show() from Base1\n"; }
};
class Base2 {
public:
    void show() const { cout << "show() from Base2\n"; }
};
class Derived : public Base1, public Base2 {
public:
    void showBoth() const {
        Base1::show();   // scope resolution removes the ambiguity
        Base2::show();
    }
};

int main() {
    cout << "=== Hybrid inheritance (virtual base) ===\n";
    WorkingStudent ws("Kabir Sharma", 42, 8000);
    ws.show();

    cout << "\n=== Ambiguity resolution ===\n";
    Derived d;
    // d.show();  // would NOT compile: ambiguous call
    d.Base1::show();
    d.Base2::show();
    d.showBoth();
    return 0;
}
