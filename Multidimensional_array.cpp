#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

int main()
{
    //2d array
    string foods[][3] = 
    {
        {"Pizza","Hamburger","Hotdogs"},
        {"Kale", "Brocolli", "Mushrooms"},
        {"Soda", "Water", "Juice"}
    };

    //To iterate over the multidimensional array using nested loops

    int rows = sizeof(foods)/sizeof(foods[0]);
    int columns = sizeof(foods[0])/sizeof(foods[0][0]);

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
           cout<< foods[i][j]<<" ";
        }
        cout << "\n";
    }
    
}