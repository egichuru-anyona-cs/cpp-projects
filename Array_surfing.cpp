#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

int surfArray(int array[], int size, int element);

int main()
{
    int numbers[] = {1,2,3,4,5,6,100};
    int size = sizeof(numbers)/sizeof(numbers[0]); //Gives us the number of elements in the array
    int index;
    int myNum;

    cout <<"What number do you wanna surf for? \n";
    cin >> myNum;

    index = surfArray(numbers, size, myNum);

    cout <<"===Result of The Surf===\n";
    
    if (index != -1)
    {
        cout <<myNum<<" Is at index: "<<index;
    }
    else
    {
        cout << myNum<< "Not found in the array \n";
    }
    
    


}

int surfArray(int array[], int size, int element)
{
    for (int i = 0; i < size; i++)
    {
       if (element == array[i])
       {
         return i;
       }
       
    }
      return -1;
}