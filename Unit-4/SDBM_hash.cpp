#include<iostream>
using namespace std;

unsigned int fun(string str)
{
    unsigned int hash = 0;
    for(char c: str)
    {
        hash = c + (hash<<6) + (hash<<16) - hash;
    }
    return hash;
}
int main()
{
    string input;
    cout<<"Enter input : ";
    cin>>input;

    unsigned int ans = fun(input);
    cout<<"SDBM Hash : "<<ans<<endl;

    return 0;
}