#include <iostream>
using namespace std;

class Shape {
public:
    void display() {
        cout << "This is a Shape" << endl;
    }
};

class Circle : public Shape {
public:
    void drawCircle() {
        cout << "Drawing Circle" << endl;
    }
};

class Rectangle : public Shape {
public:
    void drawRectangle() {
        cout << "Drawing Rectangle" << endl;
    }
};

int main() {
    Circle c;
    Rectangle r;

    c.display();
    c.drawCircle();

    r.display();
    r.drawRectangle();
}