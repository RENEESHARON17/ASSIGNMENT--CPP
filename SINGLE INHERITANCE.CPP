#include <iostream>
using namespace std;

class Food {
public:
    void displayFood() {
        cout << "Food is delicious\n";
    }
};

class Pizza : public Food {
public:
    void displayPizza() {
        cout << "Pizza is a type of fast food\n";
    }
};

int main() {
    Pizza p;
    p.displayFood();
    p.displayPizza();
}