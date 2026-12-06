// Experiment 5: Copy constructor, destructor and static member
#include <iostream>
#include <cstring>
using namespace std;

class Book {
private:
    char *title;          // dynamically allocated, so a deep copy is needed
    double price;
    static int count;     // number of Book objects alive right now

public:
    Book(const char *t, double p) : price(p) {
        title = new char[strlen(t) + 1];
        strcpy(title, t);
        ++count;
        cout << "Created   : " << title << " (alive = " << count << ")\n";
    }

    // copy constructor: allocate fresh memory instead of sharing the pointer
    Book(const Book &other) : price(other.price) {
        title = new char[strlen(other.title) + 1];
        strcpy(title, other.title);
        ++count;
        cout << "Copied    : " << title << " (alive = " << count << ")\n";
    }

    ~Book() {
        --count;
        cout << "Destroyed : " << title << " (alive = " << count << ")\n";
        delete[] title;
    }

    void setTitle(const char *t) {
        delete[] title;
        title = new char[strlen(t) + 1];
        strcpy(title, t);
    }

    void show() const { cout << "  \"" << title << "\" - Rs." << price << "\n"; }

    static int getCount() { return count; }
};

int Book::count = 0;

int main() {
    Book original("Let Us C++", 450);
    {
        cout << "\n-- entering inner block --\n";
        Book duplicate = original;            // copy constructor
        duplicate.setTitle("Let Us C++ (copy)");
        original.show();                       // unchanged => deep copy works
        duplicate.show();
        cout << "Books in block: " << Book::getCount() << "\n";
        cout << "-- leaving inner block --\n";
    }
    cout << "\nBooks after block: " << Book::getCount() << "\n\n";
    return 0;
}
