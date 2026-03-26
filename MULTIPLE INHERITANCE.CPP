#include <iostream>
using namespace std;

class Animal {
public:
    void eat() {
        cout << "Animal eats food\n";
    }
};

class PetCare {
public:
    void vaccinate() {
        cout << "Pet is vaccinated\n";
    }
};

class Cat : public Animal, public PetCare {};

int main() {
    Cat c;
    c.eat();
    c.vaccinate();
}