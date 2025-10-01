#include<iostream>
using namespace std;

unsigned int fun(string str)
{
    unsigned int hash = 0;
    unsigned int seed = 131;

    for(char c : str)
    {
        hash = hash * seed + c;
    }

    return hash;

}

int main()
{
    string input;
    cout<<"Enter input : ";
    cin>>input;

    unsigned int ans = fun(input);
    cout<<"BKDR Hash : "<<ans<<endl;

    return 0;
}