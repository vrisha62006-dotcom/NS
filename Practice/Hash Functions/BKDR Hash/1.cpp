#include<iostream>
using namespace std;

unsigned int fun(string str)
{
    unsigned int hash = 0;
    int seed = 131;
    for(char c: str)
    {
        hash = hash * seed + c;
    }
    return hash;
}

int main()
{
    cout<<fun("hello")<<endl;
    return 0;
}