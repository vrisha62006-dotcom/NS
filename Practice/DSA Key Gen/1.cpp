#include<iostream>
using namespace std;

int modpower(int base, int exp, int mod)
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
    return result;
}

int main()
{
    int p,q,g,x;
    p = 23, q = 11, g = 4, x= 6;
    int y = modpower(g,x,p);
    cout<<"Private Key : "<<x<<endl;
    cout<<"Public Key : "<<y<<endl;
    return 0;
}