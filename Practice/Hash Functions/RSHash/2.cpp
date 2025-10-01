#include<iostream>
using namespace std;

unsigned int fun(string str)
{
    unsigned int hash=0;
    unsigned int a = 63689;
    unsigned int b = 378551;

    for(char ch : str)
    {
        hash = hash * a + ch;
        a *= b;
    }

    return hash;
}

int main()
{
    string input;
    cout<<"Enter input : ";
    getline(cin,input);

    unsigned int ans = fun(input);

    cout<<"RS Hash : "<<ans<<endl;

    return 0;
}