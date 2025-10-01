#include<iostream>
using namespace std;

unsigned int fun(string str)
{
    unsigned int hash = 1315423911;

    for(char c : str)
    {
        hash ^= ((hash<<5) + c + (hash>>2));
    }
    return hash;
}

int main()
{
    string input;
    cout<<"Enter input : ";
    cin>>input;

    unsigned int ans = fun(input);
    cout<<"JS Hash : "<<ans<<endl;

    return 0;
}