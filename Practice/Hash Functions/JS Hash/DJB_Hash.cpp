#include<iostream>
using namespace std;

unsigned int fun(string str) 
{
    unsigned int hash = 5381;

    for(char c : str)
    {
        hash = ((hash<<5) + hash) + c;
    }
    return hash;
}

int main()
{
    string input;
    cout<<"Enter input : ";
    cin>>input;

    unsigned int ans = fun(input);
    cout<<"DJB Hash : "<<ans<<endl;

    return 0;
}