#include <iostream>
#include <cstdlib>

using namespace std;

//Today's activity: Passing an array into a function.
//sizeof() function gives us the amt of mem space in bytes allocated to a var, class, elemnt is arr, function, array itself, etc
//char == 1byte
//String == 32bytes
//double == 8bytes
//float == 4bytes
//int == 4bytes

//If I'm not wrong ;)

//Declaring a function: Function prototype
double getAverage(int scores[], int size);//Gives us the average score
int getHighest(int scores[], int size); //Gives us the highest score
int getLowest(int scores[], int size); //Gives us the lowest score
int countPassed(int scores[], int size); //returns how many scores are 70+
void printScores(int scores[], int size); //Prints the scores, returns nothing

int main()
{
    int scores[] = {72, 85, 90, 64, 78, 95};
    int size = sizeof(scores)/sizeof(scores[0]);

   cout<< "Scores: \n";
    printScores(scores, size);

    cout << "Highest: "<< getHighest(scores, size)<<"\n";
    cout << "Lowest: "<<getLowest(scores, size)<<"\n";
    cout << "Number of pass scores: "<<countPassed(scores, size)<<"\n";
    cout <<"Average: "<<getAverage(scores, size)<<"\n";

}

double getAverage(int scores[], int size)
{
    int total = 0;

    for (int i = 0; i < size; i++)
    {
        total += scores[i];
    }

    double average = (double)total/size;

    return average;
}

int countPassed(int scores[], int size)
{
    int passCounter = 0;
    for (int i = 0; i < size; i++)
    {
       if (scores[i] >= 70)
       {
        passCounter++;
       }
       
    } 
    
    return passCounter;
}

void printScores(int scores[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout<<scores[i]<<"\n";
    }
    
}

int getHighest(int scores[], int size)
{
    int highest = scores[0];

    for (int i = 1; i < size; i++)
    {
        if (scores[i]>highest)
        {
            highest = scores[i];
        }
    }

    return highest;
    
}

int getLowest(int scores[], int size)
{
    int lowest = scores[0];
    for (int i = 1; i < size; i++)
    {
      if (scores[i]<lowest)
      {
       lowest = scores[i];
      }
    }

    return lowest;
}

