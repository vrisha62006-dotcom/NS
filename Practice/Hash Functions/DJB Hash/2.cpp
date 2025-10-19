#include<iostream>
using namespace std;

void fun(string str)
{
    unsigned int hash = 5381;
    for(char c : str)
    {
        hash = ((hash<<5)+hash) + c;
    }
    cout<<"DJB Hash : "<<hash<<endl;
}

int main()
{
    fun("hello");
    return 0;
}