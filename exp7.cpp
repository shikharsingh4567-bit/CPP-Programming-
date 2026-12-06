// Experiment 7: Single and multilevel inheritance
#include <iostream>
#include <string>
using namespace std;

// ---------- Single inheritance: Person -> Student ----------
class Person {
protected:
    string name;
    int age;
public:
    Person(const string &n, int a) : name(n), age(a) {}
    void showPerson() const { cout << "Name: " << name << ", Age: " << age << "\n"; }
};

class Student : public Person {
private:
    int rollNo;
    string branch;
public:
    Student(const string &n, int a, int r, const string &b)
        : Person(n, a), rollNo(r), branch(b) {}
    void showStudent() const {
        showPerson();
        cout << "Roll No: " << rollNo << ", Branch: " << branch << "\n";
    }
};

// ---------- Multilevel inheritance: Device -> Phone -> SmartPhone ----------
class Device {
protected:
    string brand;
    double price;
public:
    Device(const string &b, double p) : brand(b), price(p) {}
    void showDevice() const { cout << "Brand: " << brand << ", Price: " << price << "\n"; }
};

class Phone : public Device {
protected:
    int batteryMah;
public:
    Phone(const string &b, double p, int bat) : Device(b, p), batteryMah(bat) {}
    void showPhone() const {
        showDevice();
        cout << "Battery: " << batteryMah << " mAh\n";
    }
};

class SmartPhone : public Phone {
private:
    string os;
    int ramGB;
public:
    SmartPhone(const string &b, double p, int bat, const string &o, int r)
        : Phone(b, p, bat), os(o), ramGB(r) {}
    void showSmartPhone() const {
        showPhone();
        cout << "OS: " << os << ", RAM: " << ramGB << " GB\n";
    }
};

int main() {
    cout << "=== Single Inheritance ===\n";
    Student s("Shikhar Singh", 18, 21, "CSE");
    s.showStudent();

    cout << "\n=== Multilevel Inheritance ===\n";
    SmartPhone sp("Nothing", 24999, 5000, "Android", 8);
    sp.showSmartPhone();
    return 0;
}
