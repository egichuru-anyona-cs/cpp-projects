//Pointer refers to a variable that stores the memory address of another variable in cpp
//Pointers help in accessing and modifying values of variables without creating unnecessary duplicates
/*Address-of operator (&): Gets the memory address of a variable.

Pointer declaration (*): Declares a variable that holds the address of a specific type (for example, int*).

Dereference operator (*): Accesses or modifies the actual value stored at the address the pointer holds.

Null pointer (nullptr): Represents a pointer that points to no valid object. Always check or avoid dereferencing a nullptr, which causes undefined behavior (commonly a crash/segfault).*/


#include <iostream>
#include <cstdlib>

using namespace std;

int main()
{
    int age = 45;
    int *pAge = &age;

    cout <<"Age in 'age' var: "<<age<<endl;
    cout<<"Memory address of 'pAge' : "<<pAge<<endl;
    cout <<"Value in 'pAge': "<<*pAge<<endl;

    //pointers with arrays:

    string giveAways[5] = {"Tablet", "iPhone", "Car", "Laptop", "PlayStation5"};

    string *pGiveAways = giveAways;

    cout<<"Memory address the pointer points to in an array: "<<pGiveAways<<endl;
    cout<<"Value in the mem address pointed to: "<<*pGiveAways<<endl;

}