#include <iostream>
using namespace std;

class Grandfather {
public:
    void showGrandfather() {
        cout << "I am Grandfather" << endl;
    }
};

class Father : public Grandfather {
public:
    void showFather() {
        cout << "I am Father" << endl;
    }
};

class Son : public Father {
public:
    void showSon() {
        cout << "I am Son" << endl;
    }
};

int main() {
    Son s;
    s.showGrandfather();
    s.showFather();
    s.showSon();
}