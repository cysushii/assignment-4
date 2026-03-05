#include <iostream>
using namespace std;

class Student {
    int id;

public:
    void setId(int id) {
        this->id = id;
    }

    void display() {
        cout << "Student ID: " << this->id << endl;
    }
};

int main() {
    Student s;

    s.setId(101);
    s.display();
}