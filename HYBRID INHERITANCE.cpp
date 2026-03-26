#include <iostream>
using namespace std;

class Person {
public:
    string name = "Alex";
};

// Multilevel part
class Employee : public Person {
public:
    int emp_id = 101;
};

// Another branch
class Student {
public:
    int student_id = 202;
};

// Hybrid (multiple inheritance)
class Intern : public Employee, public Student {
public:
    void display() {
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << emp_id << endl;
        cout << "Student ID: " << student_id << endl;
    }
};

int main() {
    Intern i;
    i.display();
    return 0;
}