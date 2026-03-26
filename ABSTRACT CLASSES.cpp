#include <iostream>
using namespace std;

class Bank {
public:
    virtual void interest() = 0;   // pure virtual function
};

class SBI : public Bank {
public:
    void interest() {
        cout << "SBI Interest Rate: 6%" << endl;
    }
};

class HDFC : public Bank {
public:
    void interest() {
        cout << "HDFC Interest Rate: 7%" << endl;
    }
};

int main() {
    Bank* b;

    SBI s;
    HDFC h;

    b = &s;
    b->interest();

    b = &h;
    b->interest();

    return 0;
}