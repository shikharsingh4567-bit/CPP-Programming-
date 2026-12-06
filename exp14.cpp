// Experiment 14: Class template with specialization for string
#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Calculator {
    T x, y;
public:
    Calculator(T a, T b) : x(a), y(b) {}
    T add() const { return x + y; }
    T subtract() const { return x - y; }
    T multiply() const { return x * y; }
    T divide() const {
        if (y == T()) {
            cout << "Cannot divide by zero! ";
            return T();
        }
        return x / y;
    }
    void showAll() const {
        cout << x << " + " << y << " = " << add() << "\n";
        cout << x << " - " << y << " = " << subtract() << "\n";
        cout << x << " * " << y << " = " << multiply() << "\n";
        cout << x << " / " << y << " = " << divide() << "\n";
    }
};

// full specialization: arithmetic makes no sense for text, so only join is supported
template <>
class Calculator<string> {
    string x, y;
public:
    Calculator(const string &a, const string &b) : x(a), y(b) {}
    string add() const { return x + " " + y; }
    void showAll() const {
        cout << "[string specialization]\n";
        cout << "Joined  : " << add() << "\n";
        cout << "Lengths : " << x.length() << " and " << y.length() << "\n";
        cout << "-, *, / are not supported for strings\n";
    }
};

int main() {
    cout << "=== Calculator<int> ===\n";
    Calculator<int> ci(20, 6);
    ci.showAll();

    cout << "\n=== Calculator<double> ===\n";
    Calculator<double> cd(7.5, 2.5);
    cd.showAll();

    cout << "\n=== Divide by zero check ===\n";
    Calculator<int> cz(10, 0);
    cout << "10 / 0 -> " << cz.divide() << "\n";

    cout << "\n=== Calculator<string> ===\n";
    Calculator<string> cs("Hello", "World");
    cs.showAll();
    return 0;
}
