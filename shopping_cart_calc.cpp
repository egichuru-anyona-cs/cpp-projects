#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

double getCartTotal(double prices[], int quantities[], int size); //returns the sum of price * quantity for every item.
int getMostExpensiveIndex(double prices[], int size); //returns the index of the priciest item (not the price itself).
void applyDiscount(double prices[], int size, double percent); //reduces every price by the given percent, modifying the original array.
void printReceipt(string items[], double prices[], int quantities[], int size);//prints one line per item, like Bread x2 @ 55.50 = 111.00.
bool isInCart(string items[], int size, string name); //returns true if the name is in the list, false otherwise.

int main()
{
    string items[] = {"Bread", "Milk", "Eggs", "Rice", "Sugar"};
    double prices[] = {55.50, 60.00, 15.25, 130.00, 95.75};
    int quantities[] = {2, 1, 12, 1, 3}; 

    int size = sizeof(prices)/sizeof(prices[0]);

    cout<<"======Receipt=======\n";
    printReceipt(items, prices, quantities, size);

    cout<<"Sum Total: "<<getCartTotal(prices, quantities, size)<<"\n";\

    cout<< "Most Expensive item's index: "<<getMostExpensiveIndex(prices, size)<<"\n";

    cout<<"Is Milk in the Cart?"<<(isInCart(items, size, "Milk" ) ? " Yes":" No")<<"\n";
    cout<<"Is Tea in the Cart?"<<(isInCart(items, size, "Tea" ) ? " Yes":" No")<<"\n";
    
}

double getCartTotal(double prices[], int quantities[], int size)
{
    double subTotal = 0;
    double sumTotal = 0;

    for (int i = 0; i < size; i++)
    {
        sumTotal += quantities[i] * prices[i];
    }
    return sumTotal;
}

int getMostExpensiveIndex(double prices[], int size)
{
    double bestIndex = prices[0];
   
    for (int i = 1; i < size; i++)
    {
        if (prices[i]>bestIndex)
        {
           bestIndex = i;
        }
        
    }
    return bestIndex;
}

void printReceipt(string items[], double prices[], int quantities[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout<<items[i]<<" X"<<quantities[i]<<" @ "<<prices[i]<<" = "<<prices[i]*quantities[i]<<"\n";
    }
    
}

bool isInCart(string items[], int size, string name)
{
    for (int i = 0; i < size; i++)
    {
        if (name == items[i])
        {
            return true;
        }
    }

    return false;
}

void applyDiscount(double prices[], int size, double percent)
{ 
    cout <<"===After Applying discount===";

    double discount = 0;
    for (int i = 0; i < size; i++)
    {
        discount = (percent * prices[i])/100;
        prices[i] -= discount;

        cout <<prices[i]<<"\n";
    }   
}