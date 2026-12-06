// Experiment 10: Function overloading and operator overloading
#include <iostream>
#include <string>
using namespace std;

// ---------- Function overloading ----------
class Calculator {
public:
    int add(int a, int b) const { return a + b; }
    int add(int a, int b, int c) const { return a + b + c; }
    double add(double a, double b) const { return a + b; }
    string add(const string &a, const string &b) const { return a + b; }
};

// ---------- Operator overloading: Length in metres and centimetres ----------
class Length {
private:
    int m, cm;
    void normalise() {
        int total = m * 100 + cm;
        m = total / 100;
        cm = total % 100;
    }
public:
    Length(int meters = 0, int centi = 0) : m(meters), cm(centi) { normalise(); }

    Length operator+(const Length &o) const { return Length(m + o.m, cm + o.cm); }
    Length operator-(const Length &o) const { return Length(m - o.m, cm - o.cm); }
    bool operator==(const Length &o) const { return m == o.m && cm == o.cm; }

    friend ostream &operator<<(ostream &out, const Length &l) {
        out << l.m << " m " << l.cm << " cm";
        return out;
    }
};

int main() {
    Calculator c;
    cout << "=== Function overloading ===\n";
    cout << "add(4, 5)           = " << c.add(4, 5) << "\n";
    cout << "add(1, 2, 3)        = " << c.add(1, 2, 3) << "\n";
    cout << "add(2.5, 3.75)      = " << c.add(2.5, 3.75) << "\n";
    cout << "add(\"Op\", \"en\")     = " << c.add(string("Op"), string("en")) << "\n";

    cout << "\n=== Operator overloading ===\n";
    Length a(3, 75), b(1, 50), c2(3, 75);
    cout << "a = " << a << "\nb = " << b << "\n";
    cout << "a + b = " << a + b << "\n";
    cout << "a - b = " << a - b << "\n";
    cout << "a == b ? " << (a == b ? "Yes" : "No") << "\n";
    cout << "a == c2 ? " << (a == c2 ? "Yes" : "No") << "\n";
    return 0;
}
