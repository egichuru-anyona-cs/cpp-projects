#include <iostream>
using namespace std;

int main (){
    float number1;
    float number2;

    cout <<"Gimme one number: "<< endl;
    cin >> number1;


    cout << "Gimme another number: "<< endl;
    cin >> number2;

    float addition = number1 + number2;
    float subtraction = number1 - number2;
    float multiplication = number1 * number2;
    float division = number1/number2;

    cout << "Addition: " <<addition<<endl;
    cout << "subtraction: " <<subtraction<<endl;
    cout << "Multiplication: " <<multiplication<<endl;
    cout << "Division: " <<division<<endl;
    

}