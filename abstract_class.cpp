#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() = 0;
};

class Cat : public Animal {
public:
    void sound() {
        cout << "Cat meows" << endl;
    }
};

int main() {
    Cat c;
    c.sound();
}