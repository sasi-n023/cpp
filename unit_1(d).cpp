#include <iostream>
using namespace std;

void display(int a, int b = 10, int c = 20) {
    cout << "a = " << a << ", b = " << b << ", c = " << c << endl;
}

int main() {
    display(5);          // a=5, b=10, c=20 (uses defaults)
    display(5, 15);      // a=5, b=15, c=20 (c is default)
    display(5, 15, 25);  // a=5, b=15, c=25 (no default used)
    return 0;
}
