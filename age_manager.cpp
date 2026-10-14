#include <iostream>
using namespace std;

int main(){

    string name;
    int age;

    cout << "How old are you?" <<endl;

   cin >> age;
    
    if (age < 18)
    {
        cout << "You're underage!"<< endl;
    }
    else {
        cout<< "Valid!"<< endl;
    }
    

}

