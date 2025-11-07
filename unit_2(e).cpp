#include <iostream>
using namespace std;

class Student {
    int id;
    string name;

public:
    // Parameterized constructor
    Student(int x, string n) {
        id = x;
        name = n;
        cout << "Constructor called" << endl;
    }

    // Copy constructor
    Student(const Student &s) {
        id = s.id;
        name = s.name;
        cout << "Copy constructor called" << endl;
    }

    void show() {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
};

int main() {
    Student s1(101, "Sai");   // Normal constructor
    Student s2 = s1;          // Copy constructor called

    s1.show();
    s2.show();

    return 0;
}

