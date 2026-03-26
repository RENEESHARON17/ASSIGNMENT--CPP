#include <iostream>
using namespace std;

class Instrument {
public:
    virtual void play() {
        cout << "Instrument is playing\n";
    }
};

class Guitar : public Instrument {
public:
    void play() {
        cout << "Guitar is playing music\n";
    }
};

int main() {
    Instrument* i;
    Guitar g;

    i = &g;
    i->play();
}