#include <iostream>
#include <cstdlib>
#include <string>

using namespace std;

void bubbleSort(int array[], int size);

int main()
{
    int numbers[] = {100, 50, 80, 70, 20, 10, 30, 40, 90, 60 };
    int size = sizeof(numbers)/sizeof(numbers[0]);

    //Call/Invoke the function
    bubbleSort(numbers, size);

    for (int element : numbers)
    {
        cout << element<<" ";
    }
}

void bubbleSort(int array[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size-i-1; j++)
        {
            if (array[j]>array[j+1])
            {
                int temp = array[j];
                array[j] = array[j+1];
                array[j+1] = temp;
            }
        }
    }

}