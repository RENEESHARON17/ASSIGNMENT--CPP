#include <iostream>
using namespace std;

class Shape {
public:
    void draw() {
        cout << "Drawing a shape\n";
    }
};

class Circle : public Shape {
public:
    void draw() {
        cout << "Drawing a circle\n";
    }
};

int main() {
    Circle c;
    c.draw();
}