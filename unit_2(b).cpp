#include <iostream>
using namespace std;

class Box {
private:
    int length;

public:
    Box(int l) {
        length = l;
    }

    // declare friend function
    friend void printLength(Box b);
};

// definition of friend function
void printLength(Box b) {
    cout << "Length of box = " << b.length << endl;
}

int main() {
    Box b1(15);
    printLength(b1);  // friend function can access private member
    return 0;
}

