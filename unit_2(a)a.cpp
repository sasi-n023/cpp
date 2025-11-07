#include <iostream>
using namespace std;

void display(int a) {
    cout << "Integer: " << a << endl;
}

void display(double b) {
    cout << "Double: " << b << endl;
}

void display(int a, int b) {
    cout << "Two integers: " << a << " and " << b << endl;
}

int main() {
    display(10);        // calls int version
    display(3.14);      // calls double version
    display(5, 15);     // calls two-int version
    return 0;
}

