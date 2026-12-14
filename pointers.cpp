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