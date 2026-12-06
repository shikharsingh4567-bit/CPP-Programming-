// Experiment 11: Virtual functions and runtime polymorphism
#include <iostream>
#include <string>
using namespace std;

class Notification {
protected:
    string to;
public:
    explicit Notification(const string &t) : to(t) {}
    virtual void send() const { cout << "Generic notification to " << to << "\n"; }
    void describe() const { cout << "(non-virtual) Notification for " << to << "\n"; }
    virtual ~Notification() { cout << "Notification destroyed\n"; }
};

class Email : public Notification {
public:
    explicit Email(const string &t) : Notification(t) {}
    void send() const override { cout << "Sending EMAIL to " << to << "\n"; }
    void describe() const { cout << "(non-virtual) Email for " << to << "\n"; }
};

class Sms : public Notification {
public:
    explicit Sms(const string &t) : Notification(t) {}
    void send() const override { cout << "Sending SMS to " << to << "\n"; }
};

class PushAlert : public Notification {
public:
    explicit PushAlert(const string &t) : Notification(t) {}
    void send() const override { cout << "Sending PUSH ALERT to " << to << "\n"; }
};

int main() {
    Notification *list[3];
    list[0] = new Email("shikhar@mail.com");
    list[1] = new Sms("+91-9000000000");
    list[2] = new PushAlert("device-77");

    cout << "--- virtual send(): decided at run time ---\n";
    for (int i = 0; i < 3; ++i) list[i]->send();

    cout << "\n--- non-virtual describe(): decided at compile time ---\n";
    list[0]->describe();   // calls the BASE version even though object is Email

    cout << "\n--- cleanup (virtual destructor) ---\n";
    for (int i = 0; i < 3; ++i) delete list[i];
    return 0;
}
