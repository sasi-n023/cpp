#include <iostream>
using namespace std;

class Student {
    int id;
    string name;

public:
    // Default constructor
    Student() {
        id = 0;
        name = "Unknown";
        cout << "Default constructor called" << endl;
    }

    // Parameterized constructor (1 parameter)
    Student(int x) {
        id = x;
        name = "Unknown";
        cout << "Parameterized constructor (id only) called" << endl;
    }

    // Parameterized constructor (2 parameters)
    Student(int x, string n) {
        id = x;
        name = n;
        cout << "Parameterized constructor (id + name) called" << endl;
    }

    void show() {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
};

int main() {
    Student s1;               // Default constructor
    Student s2(101);          // Constructor with 1 argument
    Student s3(102, "Sai");   // Constructor with 2 arguments

    s1.show();
    s2.show();
    s3.show();

    return 0;
}

