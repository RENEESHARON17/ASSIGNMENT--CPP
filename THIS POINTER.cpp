#include <iostream>
using namespace std;

class Student {
public:
    int roll;

    void setRoll(int roll) {
        this->roll = roll;   
    }

    void show() {
        cout << "Roll: " << roll << endl;
    }
};

int main() {
    Student s;
    s.setRoll(5);
    s.show();
    return 0;
}