#include <iostream>
using namespace std;

class Student {
    int id;
public:
    Student(int x) {
        id = x;
        cout << "Constructor called, id = " << id << endl;
    }

    ~Student() {
        cout << "Destructor called for id = " << id << endl;
    }
};

int main() {
    Student s1(101);
    Student s2(202);
    return 0;
}   // destructors automatically called here

