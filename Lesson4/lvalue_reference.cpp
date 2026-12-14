#include <iostream>

int main() 
{
    int x {5}; // Integer variable
    int y {6}; 
    int& ref {x}; // An lvalue reference to to an int, which we then initialize with lvalue expression x

    // If the value that the lvalue reference refers to is changed, it will be updated on both the value and the reference
    std::cout << x << ref << "\n";
    
    ref = y; // This is assigning the value of y to ref, not re referencing ref to y
    
    std::cout << x << ref << "\n";
    
    return 0;
}
