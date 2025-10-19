#include<iostream>
using namespace std;

void fun(string str)
{
    unsigned int hash = 1315423911;
    for(char c : str)
    {
        hash ^= (hash<<5)+c+(hash>>2);
    }
    cout<<hash<<endl;
}

int main()
{
    fun("hello");
    return 0;
}