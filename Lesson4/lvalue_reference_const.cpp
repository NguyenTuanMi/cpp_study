#include <iostream>

int main() {
    int x {5};
    const int& ref {x};

    x = 6;
    std::cout << ref << "\n";
    return 0;
}
