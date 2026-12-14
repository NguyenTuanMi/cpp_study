#include <iostream>

void printAddress(int x) {
    std::cout << "Address of a new variable that holds the value of " << x << " is " << &x << "\n";
    std::cout << "Value stored at " << &x << " is " << *(&x) << "\n";
} 

int main()
{
    int x {5};
    printAddress(x);
    int* point {&x};
    std::cout << "The value that the pointer points to is " << *point << "\n";
    return 0;
}
