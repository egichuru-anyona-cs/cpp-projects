#include <iostream>
#include <cstdlib>
#include <string>

using namespace std;

string rot13(string s)
{
    for(char &c : s)
    {
        if(c >= 'a' && c <= 'z')
        {
           c = 'a' + ((c - 'a')+13) % 26;
        }
        else if (c >= 'A' && c <= 'Z') 
        {
            c = 'A' + (c - 'A' + 13) % 26;
        }
    }
    return s;
}

int main()
{
    string strings;
    getline(cin, strings);

    cout <<"Cyphered text: "<<rot13(strings)<<"\n";
}