#include<iostream>
using namespace std;

void fun(string str)
{
    int a  = 63689;
    int b = 378551;
    unsigned int hash = 0;
    for(char c : str)
    {
        hash = hash * a + c;
        a*=b;
    }
    cout<<hash<<endl;
}

int main()
{
    fun("HELLO");
    return 0;
}