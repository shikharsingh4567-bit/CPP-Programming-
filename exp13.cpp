// Experiment 13: Function templates
#include <iostream>
#include <string>
using namespace std;

template <typename T>
T findMax(T a, T b) { return (a > b) ? a : b; }

template <typename T>
T findMin(T a, T b) { return (a < b) ? a : b; }

// overload of the template taking three arguments
template <typename T>
T findMax(T a, T b, T c) { return findMax(findMax(a, b), c); }

template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
void displayComparison(T a, T b) {
    cout << "Comparing " << a << " and " << b << ": max = " << findMax(a, b)
         << ", min = " << findMin(a, b) << "\n";
}

int main() {
    cout << "--- int ---\n";
    displayComparison(14, 9);
    cout << "max of 3 (4, 19, 7) = " << findMax(4, 19, 7) << "\n";

    cout << "\n--- double ---\n";
    displayComparison(3.14, 2.71);

    cout << "\n--- char ---\n";
    displayComparison('g', 'k');

    cout << "\n--- string ---\n";
    displayComparison(string("apple"), string("mango"));

    cout << "\n--- swap ---\n";
    int a = 1, b = 2;
    cout << "Before: a=" << a << ", b=" << b << "\n";
    swapValues(a, b);
    cout << "After : a=" << a << ", b=" << b << "\n";

    string s1 = "left", s2 = "right";
    swapValues(s1, s2);
    cout << "Strings swapped: " << s1 << ", " << s2 << "\n";
    return 0;
}
