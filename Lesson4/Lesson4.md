## Lvalue reference

Some basic properties:
- All references must be initialized. 
- If the value that the lvalue reference refers to is changed, it will be updated on both the value and the reference.
- lvalue reference is different from pointers. 
- Non-const lvalue references can only be bound to a modifiable value. 
- Once initialized, a reference in C++ cannot be reseated, meaning it cannot be changed to reference another object. 

A lvalue reference to const can be binded to a modifiable lvalue. You cannot change the value that the reference binded to through the reference, but you can change it on the lvalue itself. 

### Difference between lvalue reference to non-const (eg: std::string& s) and lvalue reference to const (eg: const std::string& s)

- Lvalue reference can only be binded to modifiable lvalues.
- Lvalue reference to const can be binded to modifiable lvalues, non-modifiable lvalues, and rvalues. This makes them a much more flexible type of reference. 

### Passby lvalue reference

In modern C++, it is generally preferred to use lvalue reference as function parameters instead of using lvalue itself to avoid inefficient copies of lvalues. 

An example is:
```bash
    void doSomething(std::string& y) #instead of passing std::string y
    {
    }
```

It is generally a standard to use a passby lvalue reference to const because the input is not limited to just modifiable values, but can be non-modifiable values or rvalues also.

An example is:
```bash
    void doSomething(const std::string& y) #instead of passing std::string y
    {
    }
```

### When to use pass by reference and pass by value?

- Pass by value when you deal with standard types, such as int, strings, char, because they are cheap to copy.
- Pass by reference when you deal with classes (which are very expensive to copy). 

## Pointers

A pointer is an object that holds the memory address (usually of other variables).

### Some important operators

- The address-of operator (&): placed infront of a variable to return the address of that variable. (eg: int x {5} then &x is the address).
- The dereference opeartor (*): returns the value at a given memory address as an lvalue. (&x then *(&x)).

### Pointers and Assignments

Assignments can be used with pointers in the following ways:

- Change the memory address that the pointer holds (by assigning a new address to the pointer). 
- Change the value being pointed at (by assigning the deferenced pointer to a new value).

### Pointers working with const

Normal pointers cannot be point at const value. Therefore, the creators devise something called pointers to const, which is a (non-const) pointers that can point at a const value. Cannot change the value that the pointer to const points to, but can change what it points to. Vice versa, there is const pointer, when you cannot change the address it points to, but can change the value stored at that address. 

### Best practice

- Favor references over pointers unless the pointers' specific capabilities are needed. 

### Operator ->

We use -> to select a member from a pointer to an object. For example, `this` is a pointer, and `this->some_members` is equivalent to `(*this).some_members`. This is very important to remember. 




