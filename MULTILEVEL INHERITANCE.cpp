#include <iostream>
using namespace std;

class Student {
public:
    int roll = 10;
};

class Marks : public Student {
public:
    int marks = 90;
};

class Result : public Marks {
public:
    void display() {
        cout << "Roll: " << roll << " Marks: " << marks << endl;
    }
};

int main() {
    Result r;
    r.display();
    return 0;
}