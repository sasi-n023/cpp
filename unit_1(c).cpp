#include <iostream>

// custom namespace
namespace mySpace {
    int x = 50;
    void show() {
        std::cout << "Inside mySpace, x = " << x << std::endl;
    }
}

int main() {
    std::cout << "Using std namespace for cout" << std::endl;

    mySpace::show();   // accessing function inside namespace
    return 0;
}

