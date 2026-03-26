#include <iostream>
using namespace std;

class Shape {
public:
    int side = 4;
};

class Circle : public Shape {
public:
    void area() {
        cout << "Circle radius: " << side << endl;
    }
};

class Square : public Shape {
public:
    void area() {
        cout << "Square area: " << side * side << endl;
    }
};

int main() {
    Circle c;
    Square s;
    c.area();
    s.area();
    return 0;
}