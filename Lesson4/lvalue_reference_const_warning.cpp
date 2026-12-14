#include <iostream>

// What happens in here? Why the referent is updated to 6 but the lvalue reference sticks to 5? 
// When we try to initiate the lvalue reference with the short variable, since it can only refer to int values, the compiler will create a new identifier of type int from the short variable, 
// then the lvalue reference is referred to this int variable instead of variable bomb. Therefore, changes on the bomb would not affect the ref because of different binded objects. 

int main() {
    short bomb {5};
    const int& ref {bomb};

    bomb = 6;
    std::cout << ref << "\n"; // It will print 5
    return 0;
}
