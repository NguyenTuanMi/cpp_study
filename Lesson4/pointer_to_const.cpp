#include <iostream>

int main() {
    const int x {5};
    const int y {6};
    int z {7};
    const int* pt1 {&x};
    std::cout << "The address of the constant integer variable " << pt1 << "\n";
    // Cannot do this: *pt = 6; 
    pt1 = &y;
    std::cout << "The pointer 1 is updated " << pt1 << "\n";
    int* const pt2 {&z};
    std::cout << "The address of the constant pointer 2 " << pt2 << "\n"; // The address that this pointer holds cannot be changed once initialized. 
    // However, the value it points to can be changed
    *pt2 = 8;
    std::cout << "The pointer 2 points to new value " << *pt2 << "\n";
    std::cout << "The z variable's new value " << z << "\n";
    // Const pointer to const 
    const int* const pt3 {&x};
    std::cout << "The pointer 3 points to new value " << *pt3 << "\n";
    std::cout << "The pointer 3 points to which address " << pt3 << "\n";
    return 0;
}
