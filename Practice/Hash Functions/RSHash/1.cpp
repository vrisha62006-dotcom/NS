#include<iostream>
using namespace std;

unsigned int fun(string str)
{
    unsigned int a = 63689;
   unsigned int b = 378551;
   unsigned int hash = 0;

    for(char c : str)
    {
        hash = hash * a + c;
        a *= b;
    }
    return hash;
}

int main()
{
    cout<<fun("HELLO");
    return 0;
}