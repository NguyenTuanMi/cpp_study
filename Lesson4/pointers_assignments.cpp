#include "pointers_assignments.h"
#include <iostream>

void changeAddress(int* y) {
    std::cout << "-------AddressChange-------\n";
    std::cout << "Address of the pointer " << &pt << "\n";
    std::cout << "The current address that the pointer points to " << pt << "\n";
    if (pt) {
        pt = y;
    }
    else {
        std::cout << "[ERROR]: The pointer is null\n";
        return;
    }
    std::cout << "The new address that the pointer points to " << pt << "\n";
}

void changeValue(int val) {
    std::cout << "-------ValueChange-------\n";
    std::cout << "The current value that the pointer points to " << *pt << "\n";
    if (pt) {
        *pt = val;
    }
    else {
        std::cout << "[ERROR]: The pointer is null\n";
        return;
    }
    std::cout << "The new value that the pointer points to " << *pt << "\n";
}

void resetPointer(int* val) {
    std::cout << "-------ResetPointer-------\n";
    if (pt) {
        pt = val;
    }
    else {
        std::cout << "[ERROR]: The pointer is null\n";
        return;
    }
    std::cout << "Address of the pointer " << &pt << "\n";
    std::cout << "The current address that the pointer points to " << pt << "\n";
    std::cout << "The current value that the pointer points to " << *pt << "\n";
}

int main() {
    int x {5};
    int y {6};
    pt = &x;
    std::cout << "Address of pointer " << &pt << "\n";
    changeAddress(&y);
    resetPointer(&x);
    changeValue(y);
    std::cout << "The new value of x " << x << "\n";
    std::cout << "Current address of x " << &x << "\n";
    std::cout << "Current address that the pointer holds " << pt << "\n";
    return 0;
}
