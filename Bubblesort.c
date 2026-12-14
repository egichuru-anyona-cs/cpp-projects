#include <stdio.h>
#include <string.h>

void bubbleSort(int array[], int size);
int main()
{
    int numbers[] = {100, 90, 50, 60, 70, 40, 30, 80, 20, 10};
    int size = sizeof(numbers)/sizeof(numbers[0]);

    printf("===Before Bubble Sort===\n");
    for (int i = 0; i < size; i++)
    {
        
        printf("%d\n", numbers[i]);
    }
    printf("===========================\n");

    printf("===After Bubble Sort===\n");

    bubbleSort(numbers, size);
    for (int i = 0; i < size; i++)
    {
       printf("%d\n", numbers[i]);
    }

    printf("======================\n");
    


}

void bubbleSort(int array [], int size)
{
    for (int i = 0; i < size-1; i++)
    {
        for (int j = 0; j < size-i-1; j++)
        {
            if (array[j] > array[j + 1])
            {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
        
    }
}