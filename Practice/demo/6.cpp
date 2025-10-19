#include<iostream>
using namespace std;

void fun(int base, int exp, int mod)
{
    int result = 1;
    while(exp>0)
    {
        if(exp%2!=0)
        {   
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exp/=2;
    }
    cout<<result<<endl;
}

int main()
{
    fun(5,6,23);
    fun(5,15,23);

    return 0;
}